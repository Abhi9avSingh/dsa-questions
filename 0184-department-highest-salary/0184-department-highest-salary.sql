# Write your MySQL query statement below
select d.name as department , e.name as employee , e.salary as salary 
from employee e 
join department d 
on e.departmentid = d.id 
join ( select departmentid ,max(salary )as salary 
from employee
group by departmentid)
 m 
on e.departmentid = m.departmentid
and e.salary = m.salary
 ;