-- Write your query below
with rahultable as(
    select user_id,sum(distance) as travelled_distance
    from rides group by user_id
)
select a.name as name,
case when b.travelled_distance is null then 0 else b.travelled_distance  end
as travelled_distance from users a left join rahultable b
on a.id=b.user_id
order by travelled_distance desc, name asc;