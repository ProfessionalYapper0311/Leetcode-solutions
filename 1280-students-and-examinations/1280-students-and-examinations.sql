# Write your MySQL query statement below
SELECT
    s.student_id, s.student_name, sub.subject_name, COUNT(e.subject_name) as attended_exams
FROM
    Students s CROSS JOIN Subjects sub LEFT JOIN Examinations e
ON
    s.student_id = e.student_id AND sub.subject_name = e.subject_name
GROUP BY
    s.student_id, s.student_name, sub.subject_name
ORDER BY
    s.student_id, sub.subject_name
#join the table based on this condition
#cross join cause all content required from students and subject table
#left join the result to examination then for the on cond.
#group by, for count use examination table