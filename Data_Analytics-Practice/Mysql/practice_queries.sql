-- =====================================
-- MYSQL PRACTICE
-- Data Analytics Portfolio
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

-- =====================================
-- Topic 2: Sorting and Limiting
-- =====================================

-- Q1. Display all employees in ascending order of salary.
SELECT *
FROM employees
ORDER BY salary ASC;

-- Q2. Display all employees in descending order of salary.
SELECT *
FROM employees
ORDER BY salary DESC;

-- Q3. Display products from highest to lowest price.
SELECT *
FROM products
ORDER BY price DESC;

-- Q4. Display customers in alphabetical order of their names.
SELECT *
FROM customers
ORDER BY customer_name ASC;

-- Q5. Display the 5 most expensive products.
SELECT *
FROM products
ORDER BY price DESC
LIMIT 5;

-- Q6. Display the 3 employees receiving the highest salaries.
SELECT *
FROM employees
ORDER BY salary DESC
LIMIT 3;

-- Q7. Display the 5 most recent orders.
SELECT *
FROM orders
ORDER BY order_date DESC
LIMIT 5;

-- Q8. Display the 3 oldest registered customers.
SELECT *
FROM customers
ORDER BY signup_date ASC
LIMIT 3;

-- =====================================
-- Topic 3: Aggregate Functions
-- =====================================

-- Q1. Count the total number of customers.
SELECT COUNT(*) AS total_customers
FROM customers;

-- Q2. Count the total number of employees.
SELECT COUNT(*) AS total_employees
FROM employees;

-- Q3. Find the total salary paid to all employees.
SELECT SUM(salary) AS total_salary
FROM employees;

-- Q4. Find the average salary of employees.
SELECT AVG(salary) AS average_salary
FROM employees;

-- Q5. Find the highest salary among employees.
SELECT MAX(salary) AS highest_salary
FROM employees;

-- Q6. Find the lowest salary among employees.
SELECT MIN(salary) AS lowest_salary
FROM employees;

-- Q7. Find the total number of products.
SELECT COUNT(*) AS total_products
FROM products;

-- Q8. Find the total stock available across all products.
SELECT SUM(stock) AS total_stock
FROM products;

-- =====================================
-- Topic 4: GROUP BY and HAVING
-- =====================================

-- Q1. Count the number of customers in each city.
SELECT city, COUNT(*) AS total_customers
FROM customers
GROUP BY city;

-- Q2. Find the average salary in each department.
SELECT dept_id, AVG(salary) AS average_salary
FROM employees
GROUP BY dept_id;

-- Q3. Find the total salary paid by each department.
SELECT dept_id, SUM(salary) AS total_salary
FROM employees
GROUP BY dept_id;

-- Q4. Count the number of employees in each department.
SELECT dept_id, COUNT(*) AS total_employees
FROM employees
GROUP BY dept_id;

-- Q5. Find departments having more than 5 employees.
SELECT dept_id, COUNT(*) AS total_employees
FROM employees
GROUP BY dept_id
HAVING COUNT(*) > 5;

-- Q6. Find product categories having an average price greater than 1000.
SELECT category, AVG(price) AS average_price
FROM products
GROUP BY category
HAVING AVG(price) > 1000;

-- Q7. Find customers who have placed more than 3 orders.
SELECT customer_id, COUNT(order_id) AS total_orders
FROM orders
GROUP BY customer_id
HAVING COUNT(order_id) > 3;

-- Q8. Find product categories having total stock greater than 100.
SELECT category, SUM(stock) AS total_stock
FROM products
GROUP BY category
HAVING SUM(stock) > 100;


-- =====================================
-- Topic 5: Joins
-- =====================================

-- Q1. Display customer names and their order IDs.
SELECT c.customer_name, o.order_id
FROM customers AS c
INNER JOIN orders AS o
ON c.customer_id = o.customer_id;


-- Q2. Display all customers and their order details,
-- including customers who have not placed orders.
SELECT c.customer_name, o.order_id, o.order_date
FROM customers AS c
LEFT JOIN orders AS o
ON c.customer_id = o.customer_id;


-- Q3. Display all orders and customer names,
-- including orders without matching customer details.
SELECT o.order_id, c.customer_name
FROM customers AS c
RIGHT JOIN orders AS o
ON c.customer_id = o.customer_id;


-- Q4. Display employee first name, last name and department name.
SELECT e.first_name, e.last_name, d.dept_name
FROM employees AS e
INNER JOIN departments AS d
ON e.dept_id = d.dept_id;


-- Q5. Display all employees and their department names,
-- including employees without a department.
SELECT e.first_name, e.last_name, d.dept_name
FROM employees AS e
LEFT JOIN departments AS d
ON e.dept_id = d.dept_id;


-- Q6. Display all departments and employee names,
-- including departments without employees.
SELECT d.dept_name, e.first_name, e.last_name
FROM employees AS e
RIGHT JOIN departments AS d
ON e.dept_id = d.dept_id;


-- Q7. Display order ID, order date, customer name and status.
SELECT o.order_id, o.order_date, c.customer_name, o.status
FROM orders AS o
INNER JOIN customers AS c
ON o.customer_id = c.customer_id;


-- Q8. Display product name, category, quantity and discount.
SELECT p.product_name, p.category, oi.quantity, oi.discount
FROM products AS p
INNER JOIN order_items AS oi
ON p.product_id = oi.product_id;


-- Q9. Display project name, budget and department name.
SELECT dp.project_name, dp.budget, d.dept_name
FROM dept_projects AS dp
INNER JOIN departments AS d
ON dp.dept_id = d.dept_id;


-- Q10. Display order ID, customer name, employee ID and status.
SELECT o.order_id, c.customer_name, o.emp_id, o.status
FROM orders AS o
INNER JOIN customers AS c
ON o.customer_id = c.customer_id;


-- Q11. Display customer name, order ID, product name and quantity.
SELECT c.customer_name, o.order_id, p.product_name, oi.quantity
FROM customers AS c
JOIN orders AS o
ON c.customer_id = o.customer_id
JOIN order_items AS oi
ON o.order_id = oi.order_id
JOIN products AS p
ON oi.product_id = p.product_id;


-- Q12. Display employee full name, department name and location.
SELECT CONCAT(e.first_name, ' ', e.last_name) AS employee_name,
       d.dept_name, d.location
FROM employees AS e
JOIN departments AS d
ON e.dept_id = d.dept_id;


-- Q13. Find the total number of orders placed by each customer.
SELECT c.customer_id, c.customer_name,
       COUNT(o.order_id) AS total_orders
FROM customers AS c
JOIN orders AS o
ON c.customer_id = o.customer_id
GROUP BY c.customer_id, c.customer_name;


-- Q14. Display department name and total number of employees.
SELECT d.dept_name, COUNT(e.emp_id) AS total_employees
FROM departments AS d
JOIN employees AS e
ON d.dept_id = e.dept_id
GROUP BY d.dept_id, d.dept_name;


-- Q15. Find the total quantity sold for each product category.
SELECT p.category, SUM(oi.quantity) AS total_quantity
FROM products AS p
JOIN order_items AS oi
ON p.product_id = oi.product_id
GROUP BY p.category;


-- Q16. Display customer name, product name and order date
-- for orders having Delivered status.
SELECT c.customer_name, p.product_name, o.order_date
FROM customers AS c
JOIN orders AS o
ON c.customer_id = o.customer_id
JOIN order_items AS oi
ON o.order_id = oi.order_id
JOIN products AS p
ON p.product_id = oi.product_id
WHERE o.status = 'Delivered';


-- Q17. Find total revenue generated by each product,
-- considering the discount percentage.
SELECT p.product_name,
       SUM(p.price * oi.quantity * (1 - oi.discount / 100))
       AS total_revenue
FROM products AS p
JOIN order_items AS oi
ON p.product_id = oi.product_id
GROUP BY p.product_id, p.product_name;


-- Q18. Find employees who have processed more than 5 orders.
SELECT e.first_name, e.last_name,
       COUNT(o.order_id) AS total_orders
FROM employees AS e
JOIN orders AS o
ON e.emp_id = o.emp_id
GROUP BY e.emp_id, e.first_name, e.last_name
HAVING total_orders > 5;


-- Q19. Find the total sales amount generated by each customer,
-- considering the discount percentage.
SELECT c.customer_name,
       SUM(p.price * oi.quantity * (1 - oi.discount / 100))
       AS total_sales
FROM customers AS c
JOIN orders AS o
ON o.customer_id = c.customer_id
JOIN order_items AS oi
ON o.order_id = oi.order_id
JOIN products AS p
ON p.product_id = oi.product_id
GROUP BY c.customer_id, c.customer_name;


-- Q20. Find departments where average employee salary
-- is greater than 50000.
SELECT d.dept_name, AVG(e.salary) AS average_salary
FROM departments AS d
JOIN employees AS e
ON d.dept_id = e.dept_id
GROUP BY d.dept_id, d.dept_name
HAVING average_salary > 50000;



-- Topic 6: CASE Statements


-- Topic 7: Real-World Business Analysis
