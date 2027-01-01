/* Write your T-SQL query statement below */
select P.product_name ,s.year , s.price
from Sales as s join Product as P on s.product_id = P.product_id