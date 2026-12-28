# Bug Descriptions

## Bug 1 – bug1.py
**Intended Behavior**: `moving_average(values, window)` takes a list of numbers and a window size. It should return a list with the average of every group of `window` consecutive values, from the first group to the last one. For `[10, 20, 30, 40, 50]` and a window of 3, it should return `[20.0, 30.0, 40.0]`.  
**Issue Type**: Off-by-one error.  
**Notes**: The loop stops one step too early, so the last group is missing. The function returns an empty list when `window == len(values)`.  

## Bug 2 – bug2.js
**Intended Behavior**: `median(numbers)` takes an array of numbers and should return the middle value in numeric order. If the array has an even number of items, it should return the average of the two middle values. For `[5, 100, 20, 9, 30]`, it should return `20`.  
**Issue Type**: Misuse of a library function.  
**Notes**: `sort()` without a compare function sorts numbers as strings, so `100` comes before `20`. The function returns `30`.  

## Bug 3 – bug3.c
**Intended Behavior**: `count_vowels(str)` takes a string and should return how many lowercase vowels (a, e, i, o, u) it contains. The program should compile and print `Vowels: 7` for `"embedded audio"`.  
**Issue Type**: Syntax error.  
**Notes**: The program does not compile. A semicolon is missing after `int count = 0`, and the `if` condition is missing its closing parenthesis.  

## Bug 4 – bug4.py
**Intended Behavior**: `print_report(students)` takes a list of students and should print one line per student with the name and the average grade, rounded to one decimal. A student with no grades should be shown as `0.0`, and the report should continue to the end of the list.  
**Issue Type**: Runtime exception.  
**Notes**: The program fails with `ZeroDivisionError` when a student's grade list is empty, because `len(grades)` is 0. The students after that one are never printed.  

## Bug 5 – bug5.cpp
**Intended Behavior**: `percent_above(samples, limit)` takes a list of integers and a limit. It should return the percentage of samples that are greater than the limit, as a decimal number. For the 8 given samples and a limit of 50, it should return `50`, because 4 of them are above it.  
**Issue Type**: Misuse of data types.  
**Notes**: `above / total` is an integer division, so the result is cut to 0 before it is multiplied by 100. The function returns `0`.  

## Bug 6 – bug6.js
**Intended Behavior**: `letterGrade(score)` takes a score from 0 to 100 and should return a letter: `A` for 90 or more, `B` for 80 to 89, `C` for 70 to 79, `D` for 60 to 69, and `F` below 60.  
**Issue Type**: Logical error.  
**Notes**: The conditions are checked from the lowest limit to the highest, so every score of 60 or more returns `D`. The `A`, `B` and `C` branches never run.  
