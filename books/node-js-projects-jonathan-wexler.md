# Node.js Projects

**Source:** Book, *Node.js Projects*, 1st Edition  by Jonathan Wexler (O'Reilly)
<!-- **Date:** 2026-12-21
**Status:** reading -->

## Summary

A hands-on guide to building backend applications with Node.js through a series of self-contained projects, including content aggregators, password managers, web scrapers and an AI-powered learning assistant. Rather than stopping at simple web servers, the book aims to get readers thinking like engineers, with attention to architecture, clean code, security and iterative design. It covers asynchronous programming and API design using tools such as Fastify, MongoDB, Redis, JWT and Google's Gemini API.

## Notes

### Chapter 1
--- 

### &rarr; Scalability with clustering <!-- page 10 --> 
- Node can handle large workloads with clustering

1. Analogy:
    > Clustering is like opening multiple checkout counters in a busy supermarket. Each counter (Node instance) serves customers (requests) independently.
    > The manager (load balancer) directs each customer to the next available counter.

### Chapter 2
--- 

### &rarr; writeFileSync(path, data)
- Creates a file synchronously, if it not yet exist, and saves the data to that file.

    ``` JavaScript
    import {writeFileSync} from 'fs';

    writeFileSync("./test.txt", "Hello, World!");
    ```

### &rarr; writeFileSync(path, data)
- Append data to a file synchronously, if it not yet exist.

    ``` JavaScript
    import {writeFileSync} from 'fs';

    writeFileSync("./test.txt", "Hello, World!");
    ```

### Chapter 3
--- 

### &rarr; Server-side rendering using Embedded JavaScript(ESJ)

- It's possible to render content with .ejs files
- `<%= %>` You can print content
- `<% %>`  You can execute JavaScript code
- ex.:

    ``` html
    <div>
        <%const day = new Date().getDay() %>
        <% const daysObj = days[day] %>
        <h2><%= daysObj.toUpperCase() %></h2>
    </div>
    ```

### Extra Chapters
--- 

- the following code example:
    ``` javascript
    const { name, number, email} = this;
    ```

- is similar to this:
    ``` javascript
    const name = this.name;
    const number = this.number;
    const email = this.email;
    ```