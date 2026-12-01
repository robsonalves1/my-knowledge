# Learning SQL

**Source:** Book, *Learning SQL* by Alan Beaulieu (O'Reilly)
**Date:** 2026-11-19
**Status:** reading

## Summary

A beginner-friendly introduction to SQL that builds up from simple queries to more advanced topics. The book teaches SQL through a sample database and many short exercises, so each concept is practiced right after it is explained. It covers the core language used across most relational databases, and notes where vendors differ.

## Key points

<!-- - **SELECT, FROM, WHERE:** the basic shape of a query. Choose columns, pick the table, filter the rows.
- **Filtering:** conditions can be combined with AND, OR, and NOT, and compared using ranges, lists (IN), and pattern matching (LIKE). NULL needs special handling because it is not equal to anything, not even another NULL.
- **Joins:** combine rows from several tables using related columns. Inner joins keep only matching rows, while outer joins also keep rows without a match.
- **Sets:** UNION, INTERSECT, and EXCEPT combine the results of separate queries, as long as the columns line up.
- **Grouping and aggregates:** GROUP BY with functions like COUNT, SUM, and AVG summarizes data. WHERE filters rows before grouping, and HAVING filters the groups afterward.
- **Subqueries:** a query inside another query. Useful for filtering with results computed on the fly.
- **Conditional logic:** CASE expressions let a query return different values depending on the data.
- **Data modeling basics:** tables, primary and foreign keys, and constraints keep data consistent.
- **Transactions:** a group of statements that succeed or fail together, protecting data from half-finished changes.
- **Indexes:** speed up lookups on frequently searched columns, at the cost of slower writes and more storage.
- **Views:** saved queries that behave like tables, handy for hiding complexity or limiting what users can see.
- **Metadata:** databases describe themselves, so you can query information about tables and columns. -->

## Examples

<!-- Queries I wrote myself to practice the ideas above (the table names are made up for the example):

```sql
-- Filtering and sorting
SELECT name, price
FROM products
WHERE price > 20 AND category = 'books'
ORDER BY price DESC;

-- Join: orders with the customer who made them
SELECT c.name, o.order_date, o.total
FROM customers c
INNER JOIN orders o ON o.customer_id = c.id;

-- Grouping: total spent per customer, only those above 500
SELECT customer_id, SUM(total) AS total_spent
FROM orders
GROUP BY customer_id
HAVING SUM(total) > 500;

-- CASE: label orders by size
SELECT id,
       CASE
         WHEN total >= 1000 THEN 'large'
         WHEN total >= 100  THEN 'medium'
         ELSE 'small'
       END AS order_size
FROM orders;
``` -->

## My takeaways

<!-- - Practice every chapter's concepts on a real database, not just by reading.
- Remember the order of thinking: FROM and JOIN first, then WHERE, then GROUP BY, then HAVING, then SELECT.
- Be careful with NULL in comparisons and aggregates. -->

## Questions / next steps

<!-- - When is a subquery better than a join, and the other way around?
- Learn how to read a query plan to understand why a query is slow.
- Set up a local database (SQLite or PostgreSQL) and load the book's sample data.
- Move on to window functions and common table expressions (CTEs) after finishing the book. -->