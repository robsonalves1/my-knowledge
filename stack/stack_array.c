#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define MAX 1000

typedef struct {
    int element[MAX];
    int top;
} stack;

stack *stack_create() {
    stack *s = malloc(sizeof(stack));
    if (!s) {
        perror(NULL);
        exit(1);
    }

    s->top = 0;
    return s;
}

bool stack_is_empty(stack *s) {
    if (s->top == 0) {
        return true;
    } else {
        return false;
    }
}

bool stack_is_full(stack *s) {
    if (s->top == MAX - 1) {
        return true;
    } else {
        return false;
    }
}

void stack_push(stack *s, int elem) {
    if (stack_is_full(s) == true) {
        printf("Stack is full. \n");
        return;
    }

    s->element[s->top] = elem;
    s->top++;
}

int stack_pop(stack *s) {
    if (stack_is_empty(s) == true) {
        printf("Stack is empty. \n");
        return -1;
    }

    s->top--;
    return s->element[s->top];
}

int stack_peek(stack *s) {
    if (stack_is_empty(s) == true) {
        printf("Stack is empty. \n");
        return -1;
    }

    return s->element[s->top - 1];
}

int stack_size(stack *s) {
    return s->top;
}

void stack_destroy(stack *s) {
    free(s);
    s = NULL;
}

int main() {
    return 0;
}






