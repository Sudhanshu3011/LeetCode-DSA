WITH first_order AS (
    SELECT 
        customer_id,
        CASE 
            WHEN order_date = customer_pref_delivery_date THEN 1
            ELSE 0
        END AS immediate,
        RANK() OVER (PARTITION BY customer_id ORDER BY order_date ASC) AS order_rnk
    FROM Delivery
)
SELECT 
    ROUND(AVG(immediate) * 100, 2) AS immediate_percentage
FROM first_order
WHERE order_rnk = 1;
