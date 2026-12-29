# Write your MySQL query statement below
SELECT 
    a1.machine_id, ROUND(AVG(a2.timestamp - a1.timestamp), 3) AS processing_time
FROM 
    Activity a1 INNER JOIN Activity a2
ON 
    a1.process_id = a2.process_id AND a1.machine_id = a2.machine_id
    AND a1.activity_type = 'start' AND a2.activity_type = 'end'
    #a1.process_id = a2.process_id AND a1.machine_id = a2.machine_id AND a1.timestamp < a2.timestamp --equal time causes error
GROUP BY 
    machine_id

#so the main thing here is that, self inner join alongside the condition that process id is equal, machine id is equal and then a1 time is less than a2 time, cause end - start, at the end also don't forget the group by
#tip - always write what's directly after select, after group by 