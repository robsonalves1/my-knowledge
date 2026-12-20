# Array-Based Stack in C

A minimal implementation of a **stack** (LIFO – *Last In, First Out*) data structure in C, backed by a fixed-size array. The stack stores `int` values and exposes a small, function-based API.

## Table of Contents

- [Overview](#overview)
- [How It Works](#how-it-works)
- [Data Structure](#data-structure)
- [API Reference](#api-reference)
- [Complexity](#complexity)
- [Building and Running](#building-and-running)
- [Usage Example](#usage-example)
- [Design Notes and Known Limitations](#design-notes-and-known-limitations)
- [Suggested Improvements](#suggested-improvements)

## Overview

| Property           | Value                                   |
| ------------------ | --------------------------------------- |
| Language           | C (C99 or newer, for `<stdbool.h>`)     |
| Element type       | `int`                                   |
| Backing storage    | Static array inside the struct          |
| Maximum size       | `MAX` (`1000` slots, see notes below)   |
| Dependencies       | Standard library only                   |

Headers used:

- `<stdio.h>` – `printf`, `perror`
- `<stdlib.h>` – `malloc`, `free`, `exit`
- `<stdbool.h>` – `bool`, `true`, `false`

## How It Works

The stack grows from index `0` upward. The field `top` always holds the index of the **next free slot**, which is also the **number of elements currently stored**.

```
index:    0     1     2     3     4   ...  MAX-1
        +-----+-----+-----+-----+-----+-----+-----+
element | 10  | 20  | 30  |     |     | ... |     |
        +-----+-----+-----+-----+-----+-----+-----+
                              ^
                             top = 3
```

- **push**: write at `element[top]`, then `top++`.
- **pop**: `top--`, then read `element[top]`.
- **peek**: read `element[top - 1]` without changing `top`.

## Data Structure

```c
#define MAX 1000

typedef struct {
    int element[MAX];  // Storage for the stack elements
    int top;           // Index of the next free slot (== current size)
} stack;
```

The stack is allocated on the heap via `stack_create()` and always handled through a `stack *` pointer.

## API Reference

### `stack *stack_create(void)`

Allocates and initializes an empty stack.

- **Returns:** pointer to the new stack.
- **On failure:** if `malloc` fails, prints the error with `perror` and terminates the program with `exit(1)`.
- **Postcondition:** `top == 0`.

### `bool stack_is_empty(stack *s)`

Checks whether the stack has no elements.

- **Returns:** `true` if `s->top == 0`, otherwise `false`.

### `bool stack_is_full(stack *s)`

Checks whether the stack has reached its capacity.

- **Returns:** `true` if `s->top == MAX - 1`, otherwise `false`.
- **Note:** see [Off-by-one capacity](#1-off-by-one-capacity).

### `void stack_push(stack *s, int elem)`

Inserts `elem` on top of the stack.

- **If the stack is full:** prints `Stack is full.` and returns without modifying the stack.

### `int stack_pop(stack *s)`

Removes and returns the element on top of the stack.

- **Returns:** the removed element.
- **If the stack is empty:** prints `Stack is empty.` and returns `-1`.
- **Note:** see [Ambiguous error value](#3-ambiguous-error-value).

### `int stack_peek(stack *s)`

Returns the element on top of the stack **without removing it**.

- **Returns:** the top element.
- **If the stack is empty:** prints `Stack is empty.` and returns `-1`.

### `int stack_size(stack *s)`

- **Returns:** the number of elements currently stored (`s->top`).

### `void stack_destroy(stack *s)`

Releases the memory allocated by `stack_create()`.

- **Note:** the pointer in the caller is **not** set to `NULL`. See [stack_destroy](#4-stack_destroy-does-not-null-the-callers-pointer).

## Complexity

| Operation        | Time   | Space |
| ---------------- | ------ | ----- |
| `stack_create`   | O(1)   | O(MAX) |
| `stack_is_empty` | O(1)   | O(1)  |
| `stack_is_full`  | O(1)   | O(1)  |
| `stack_push`     | O(1)   | O(1)  |
| `stack_pop`      | O(1)   | O(1)  |
| `stack_peek`     | O(1)   | O(1)  |
| `stack_size`     | O(1)   | O(1)  |
| `stack_destroy`  | O(1)   | O(1)  |

## Building and Running

Save the code as `stack.c` and compile with GCC (or Clang):

```bash
gcc -std=c99 -Wall -Wextra -Wpedantic -g -o stack stack.c
./stack
```

> The provided `main()` is empty (`return 0;`), so running the binary produces no output. Use the example below to exercise the API.

To catch memory errors during development:

```bash
gcc -std=c99 -Wall -Wextra -g -fsanitize=address,undefined -o stack stack.c
valgrind --leak-check=full ./stack   # alternative, without the sanitizers
```

## Usage Example

Replace the empty `main()` with:

```c
int main(void) {
    stack *s = stack_create();

    stack_push(s, 10);
    stack_push(s, 20);
    stack_push(s, 30);

    printf("Size: %d\n", stack_size(s));   // Size: 3
    printf("Top:  %d\n", stack_peek(s));   // Top:  30

    while (!stack_is_empty(s)) {
        printf("Popped: %d\n", stack_pop(s));
    }
    // Popped: 30
    // Popped: 20
    // Popped: 10

    stack_pop(s);                          // prints "Stack is empty."

    stack_destroy(s);
    s = NULL;                              // do this in the caller
    return 0;
}
```

## Design Notes and Known Limitations

The points below describe the **current behavior** of the code. None of them prevent normal use, but they are worth knowing before reusing this in a larger project.

### 1. Off-by-one capacity

`stack_is_full()` compares `top` with `MAX - 1`, so the stack reports "full" after **999** elements, not 1000. One slot of the array is never used. If the intent is to use the whole array, the condition should be:

```c
return s->top == MAX;
```

### 2. Uninitialized storage

`malloc` does not zero memory, so `element[]` contains garbage until written. This is harmless, because only positions below `top` are ever read, but `calloc` can be used if zeroed memory is desired.

### 3. Ambiguous error value

`stack_pop()` and `stack_peek()` return `-1` when the stack is empty. Since `-1` is also a valid `int` value that a user may push, the caller **cannot distinguish** an error from a legitimate `-1`. Always check `stack_is_empty()` **before** calling them.

### 4. `stack_destroy` does not NULL the caller's pointer

```c
void stack_destroy(stack *s) {
    free(s);
    s = NULL;   // only changes the local copy
}
```

The pointer is passed **by value**, so `s = NULL` only affects the function's local copy. After the call, the caller's pointer is a **dangling pointer**. Set it to `NULL` manually, or change the signature to `void stack_destroy(stack **s)`.

### 5. I/O inside the data structure

`push`, `pop` and `peek` print messages with `printf` on failure. This couples the data structure to `stdout` and makes it harder to reuse in libraries, GUIs or tests. Returning a status code is generally preferred.

### 6. No NULL checks on `s`

None of the functions validate that `s` is non-NULL. Passing `NULL` results in undefined behavior (typically a segmentation fault).

### 7. Not thread-safe

There is no synchronization. Concurrent access from multiple threads requires external locking.

### 8. `main` signature

`int main()` in C declares a function with an unspecified parameter list. Prefer `int main(void)`.

## Suggested Improvements

A more robust API could look like this:

```c
#include <stdbool.h>

bool stack_push(stack *s, int elem);        // false if full
bool stack_pop(stack *s, int *out);         // false if empty, value via out
bool stack_peek(const stack *s, int *out);  // false if empty
void stack_destroy(stack **s);              // frees and sets *s = NULL
```
<!-- 
Other ideas:

- Use `const stack *` for read-only functions (`is_empty`, `is_full`, `peek`, `size`).
- Use `size_t` for `top` and the size instead of `int`.
- Split the code into `stack.h` / `stack.c` with include guards to make it a reusable module.
- Replace the fixed array with a dynamically growing buffer (`realloc`) to remove the `MAX` limit.
- Add unit tests (e.g., with `assert.h`, Unity or Check).

## License

Add the license of your choice (e.g., MIT) here. -->