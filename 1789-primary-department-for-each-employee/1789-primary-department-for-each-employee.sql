# Write your MySQL query statement below
SELECT e.employee_id , e.department_id
FROM Employee e
WHERE e.primary_flag='Y'

UNION 

SELECT m.employee_id, m.department_id
FROM Employee m
GROUP BY m.employee_id
HAVING COUNT(*) =1;