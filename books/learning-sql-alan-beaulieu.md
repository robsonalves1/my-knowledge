# Learning SQL

**Source:** Book, *Learning SQL* by Alan Beaulieu (O'Reilly)
<!-- **Date:** 2026-11-19
**Status:** reading -->

## Summary

A introduction to SQL that builds up from simple queries to more advanced topics. The book teaches SQL through a sample database and many short exercises, so each concept is practiced right after it is explained. It covers the core language used across most relational databases, and notes where vendors differ.

## Notes

 
Chapter 7
--- 

### &rarr; Conversion of strings into dates

- MySQL server will attempt to convert string into date 

1. ex.: 
    ``` sql
    UPDATE rental
    SET return_date = '2019-09-17 15:30:00'
    WHERE rental_id = 9999;
    ```

2. MySQL is quite lenient about separators used between components
    ```
    '2019-09-17 15:30:00'
    '2019/09/17 15:30:00'
    '2019,09,17,15,30,00'
    '20190917153000'
    ```

### &rarr; `DATE_ADD()`

- `DATE_ADD()` adds an interval to any date.
- The first argument is the starting date.
- The second argument consists of the `INTERVAL` keyword, a quantity, and the interval type.

1. ex.:
    ``` sql
    SELECT DATE_ADD(CURRENT_DATE(), INTERVAL 5 DAY)
    ```

    Common Interval Types
    | Interval name | Description                                  |
    |---------------|----------------------------------------------|
    | second        | Number of seconds                            |
    | minute        | Number of minutes                            |
    | hour          | Number of hours                              |
    | day           | Number of days                               |
    | month         | Number of months                             |
    | year          | Number of years                              |
    | minute_second | Number of minutes and seconds, separated by ":" |
    | hour_second   | Number of hours, minutes, and seconds, separated by “:” |
    | year_month    | Number of years and months, separated by “-” |


### &rarr; `DATEDIFF()`
- Take two date values and determine the numbers of intervals between two dates
- Switching the the second argument to first return a negative number

1. ex.:
    ``` sql
    SELECT DATEDIFF('2019-09-03', '2019-06-21'); -> 74
    ```

### &rarr; `EXTRACT()`
-  You can extract from the selected element

1. ex.:
    ``` sql
    SELECT EXTRACT(YEAR FROM '2019-09-17 15:30:00');
    ```
   ```text
                    │
                    │
                    └────────▶ can be DAY, MONTH, YEAR, HOUR, MINUTE, SECOND
   ```


<!--
## My takeaways

 - Practice every chapter's concepts on a real database, not just by reading.
- Remember the order of thinking: FROM and JOIN first, then WHERE, then GROUP BY, then HAVING, then SELECT.
- Be careful with NULL in comparisons and aggregates. 

## Questions / next steps

- When is a subquery better than a join, and the other way around?
- Learn how to read a query plan to understand why a query is slow.
- Set up a local database (SQLite or PostgreSQL) and load the book's sample data.
- Move on to window functions and common table expressions (CTEs) after finishing the book. 

-->