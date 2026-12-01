# Collatz Conjecture: Project Design Document

### Dontae Butler

Computer Engineering BS, University of California - Santa Cruz

## Abstract

This design document covers a popular unproved conjecture in mathematics, which explains that applying a simple function to any positive number will eventually converge to 1. Specifically, I will discuss different functions but I find the collatz conjecture problem most interesting!

## function 1: `int next_collatz_number(int n);`

For this function, I am just taking the next number in the sequence and returning it. For instance, if `2`, the next number '`1`' should be returned. I will write this function by checking weather the number is even or odd using an if statement. If the statement is even, I will divide by 2. Else I will return 3 * n + 1.

## function 2: `int count_collatz_steps(int n);`

This function is responsible for repeated computing the next Collatz number, until I reach a value of 1. It should return 0 if the input is 1. I takes 0 steps every time I converge. I can write this function recursively where the function calls it self until it reaches 1. I can use an if statement that compares itself directly as long as the condition that `n > 1` is true.

## function 3: `int maximum(int *nums, int len);`

For this function, the focus is to write a function that takes an array of integers and the length, then returns the maximum element of that array. To write this function I will begin by initializing int max as the first element in the array `nums[0]`. Then I will use a for loop that checks the element in array is less than the length of the array, if that condition is true, it will be followed by an if statement that checks weather the current number being checked is greater than max. If it is greater than, that value will be stored in max, else the function will just return the current max.

## function 4: `int sum_positive(int *nums, int len);`

For this function, we will take an array of integers and its length, similarly to the previous function however this time, we want to return the sum of all the elements in the array. I will do this by creating for loop that stores every value that is not `\0`, and when the condition is true, it will add the new value to the current total and then once the condition is false, return that total.

## function 5: `int count_negative(int * nums, int size);`

For this function, it's responsibility us to count all of the total number of negative elements in the array. In order to write this function, I will iterate through the array similarly to the previous functions however I will only store the values that are `< 0` (less that zero).

## the calculator program
