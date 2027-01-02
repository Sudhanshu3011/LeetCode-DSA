# Write your MySQL query statement below
WITH first_login AS(
SELECT player_id , event_date,
       RANK() OVER ( PARTITION BY player_id ORDER BY event_date ASC) AS rnk
FROM Activity 
)
SELECT 
    ROUND(
        COUNT(a.player_id) / COUNT(f.player_id), 
    2) AS fraction
FROM first_login f
LEFT JOIN Activity a
    ON f.player_id = a.player_id 
    AND DATEDIFF(a.event_date, f.event_date) = 1
WHERE f.rnk = 1;