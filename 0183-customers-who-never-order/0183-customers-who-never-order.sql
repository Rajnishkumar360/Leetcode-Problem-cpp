# Write your MySQL query statement below
SELECT name AS Customers
FROM Customers
WHERE id NOT IN(
    SELECT DISTINCT customerId
    FROM Orders
    WHERE customerId IS NOT NULL
);