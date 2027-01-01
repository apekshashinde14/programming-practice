-- =====================================
-- MYSQL PRACTICE
-- Data Analytics Portfolio
-- =====================================

-- Topic 1: SELECT and Filtering
-- =====================================
-- Topic 1: SELECT and Filtering
-- =====================================

-- Q1. Display all customer records.
SELECT * FROM customers;

-- Q2. Display customer names and email addresses.
SELECT customer_name, email
FROM customers;

-- Q3. Find customers from Nashik.
SELECT *
FROM customers
WHERE city = 'Nashik';

-- Q4. Find employees whose salary is greater than 50000.
SELECT *
FROM employees
WHERE salary > 50000;

-- Q5. Find products with prices between 500 and 2000.
SELECT *
FROM products
WHERE price BETWEEN 500 AND 2000;

-- Q6. Find customers from Nashik or Pune.
SELECT *
FROM customers
WHERE city IN ('Nashik', 'Pune');

-- Q7. Find products belonging to the Electronics category.
SELECT *
FROM products
WHERE category = 'Electronics';

-- Q8. Find customers whose names start with 'A'.
SELECT *
FROM customers
WHERE customer_name LIKE 'A%';

-- Q9. Find employees whose salary is between 30000 and 60000.
SELECT *
FROM employees
WHERE salary BETWEEN 30000 AND 60000;

-- Q10. Find orders having Pending or Shipped status.
SELECT *
FROM orders
WHERE status IN ('Pending', 'Shipped');

-- Topic 2: Sorting and Limiting


-- Topic 3: Aggregate Functions


-- Topic 4: GROUP BY and HAVING


-- Topic 5: Joins


-- Topic 6: CASE Statements


-- Topic 7: Real-World Business Analysis
