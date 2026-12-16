# Write your MySQL query statement below

SELECT max(salary) as SecondHighestSalary
FROM (

    SELECT salary,
    DENSE_RANK() OVER(ORDER BY salary desc) as rnk
    from Employee
) as second

WHERE rnk = 2;