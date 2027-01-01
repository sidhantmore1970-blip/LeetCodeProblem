/* Write your T-SQL query statement below */
select Eu.unique_id , E.name from Employees as E left join EmployeeUNI as Eu on E.id = Eu.id