# Write your MySQL query statement below
select v.customer_id, count(v.customer_id) as count_no_trans
from Visits v left join Transactions t
on v.visit_id = t.visit_id
where t.transaction_id is NULL
group by 
customer_id

/*select customer id and it's count
left join since all record from left table req n visit id
where no transaction id and group by customers*/
