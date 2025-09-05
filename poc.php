<?php 

$nums = [1, 2, 3, 4, 5];
$sum = 0;

foreach ($nums as $n) {
    $sum = add_numbers($sum, $n);
}

echo "Soma dos números: $sum\n";
