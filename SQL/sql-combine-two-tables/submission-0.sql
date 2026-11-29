-- Write your query below
select p.first_name as first_name, p.last_name as last_name, a.city as city,a.state
as state
from person p left join address a
on p.person_id=a.person_id;