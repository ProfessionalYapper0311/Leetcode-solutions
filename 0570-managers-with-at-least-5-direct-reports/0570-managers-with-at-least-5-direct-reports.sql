# Write your MySQL query statement below
#notes - single table = inner join or self join
#atleast 5 direct reports in manager ID 
#we want the table such the id and managerID are same
#group by mangerID first
#then use having condition to apply the (atleast 5)

SELECT
    e1.name
FROM 
    Employee e1 INNER JOIN Employee e2 #single table so self join
ON
    e1.id = e2.managerID # id(table1) || id(table2)
GROUP BY
    e2.managerId
HAVING 
    COUNT(e2.managerId) >= 5 #atleast 5 

/* on condition id = managerID, then select from here
| id  | name | department | managerId | id  | name  | department | managerId |
| --- | ---- | ---------- | --------- | --- | ----- | ---------- | --------- |
| 101 | John | A          | null      | 102 | Dan   | A          | 101       |
| 101 | John | A          | null      | 103 | James | A          | 101       |
| 101 | John | A          | null      | 104 | Amy   | A          | 101       |
| 101 | John | A          | null      | 105 | Anne  | A          | 101       |
| 101 | John | A          | null      | 106 | Ron   | B          | 101       |
*/