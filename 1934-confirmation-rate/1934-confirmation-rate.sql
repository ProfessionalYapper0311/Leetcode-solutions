# Write your MySQL query statement below
select
    s.user_id, IFNULL(ROUND(SUM(action = 'confirmed')/COUNT(*), 2), 0.00) AS confirmation_rate
from 
    Signups s left join Confirmations c
on
    s.user_id = c.user_id
group by 
    s.user_id


#SUM(action = 'confirmed')/COUNT(*) -> for each user_id, total no. of confirmed / total no of actions gives the cnfrmation rate
#round it by 3 places
#ifnull for 0 case -> ifnull(case1, 0.00)