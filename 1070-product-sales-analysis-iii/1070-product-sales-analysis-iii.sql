# Write your MySQL query statement below
WITH product_sales AS (
    SELECT product_id, 
    year as first_year,
    quantity , 
    price ,
    RANK() OVER ( PARTITION BY product_id ORDER BY year ASC) as rnk
    FROM Sales 
)
SELECT product_id,first_year, 
       quantity, price
FROM product_sales 
WHERE  rnk=1;