# Write your MySQL query statement below

-- SELECT 
-- p.firstName,
-- p.lastName,
-- a.city,
-- a.state
-- FROM person as p
-- LEFT JOIN Address as a
-- ON p.personId = a.personId;

Select p.firstName , p.lastName , a.city , a.state
from Person as p
LEFT JOIN Address as a
ON p.personId = a.personId;