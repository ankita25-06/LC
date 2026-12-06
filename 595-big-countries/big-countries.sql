# Write your MySQL query statement below
SELECT w.area, w.population,w.name
FROM World w
WHERE w.area >= 3000000 OR w.population >= 25000000;