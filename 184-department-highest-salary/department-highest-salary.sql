# Write your MySQL query statement below
WITH RankedEmployees AS (
    SELECT 
    e.departmentId,
    e.name AS Employee,
    e.salary AS Salary,
    DENSE_RANK() OVER(
        PARTITION BY e.departmentId
        ORDER BY e.salary DESC
    )AS salary_rank
    FROM Employee e
)
SELECT
    d.name AS Department,
    r.Employee,
    r.Salary
FROM
    RankedEmployees r
JOIN
    Department d
    ON r.departmentId = d.id
WHERE
    r.salary_rank = 1;