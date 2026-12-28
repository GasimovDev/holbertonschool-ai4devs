# Bug Descriptions

## Bug 1 – bug1.py
**Language**: Python  
**Intended Behavior**: Return the average of every group of `window` consecutive values in a list.  
**Issue Type**: Off-by-one error.  
**Expected Output**: `[20.0, 30.0, 40.0]` for a window of 3, and `[30.0]` for a window of 5.  
**Actual Output**: `[20.0, 30.0]` and `[]`.  
**Notes**: The last group is always skipped. When `window == len(values)`, the result is empty.  

## Bug 2 – bug2.js
**Language**: JavaScript  
**Intended Behavior**: Return the median of a list of response times.  
**Issue Type**: Misuse of a library function (`Array.prototype.sort`).  
**Expected Output**: `Median: 20`  
**Actual Output**: `Median: 30`  
**Notes**: Without a compare function, `sort()` compares the numbers as strings, so `100` comes before `20`. Some inputs still give the right answer by chance.  

## Bug 3 – bug3.c
**Language**: C  
**Intended Behavior**: Count the lowercase vowels in a string.  
**Issue Type**: Syntax errors.  
**Expected Output**: `Vowels: 7`  
**Actual Output**: The program does not compile.  
**Notes**: A semicolon is missing after `int count = 0`, and the `if` condition is missing its closing parenthesis. The first mistake also causes a misleading error about `i` being undeclared.  

## Bug 4 – bug4.py
**Language**: Python  
**Intended Behavior**: Print the average grade of each student, including students who have no grades yet.  
**Issue Type**: Runtime exception (`ZeroDivisionError`).  
**Expected Output**: One line for each of the three students, with a clear value such as `0.0` for a student without grades.  
**Actual Output**: Prints `Aysel: 91.7`, then crashes on the second student.  
**Notes**: `len(grades)` is 0 when the list is empty. The students after the crash are never printed.  

## Bug 5 – bug5.cpp
**Language**: C++  
**Intended Behavior**: Return the percentage of samples that are above a limit.  
**Issue Type**: Misuse of data types (integer division).  
**Expected Output**: `Samples above 50: 50%`  
**Actual Output**: `Samples above 50: 0%`  
**Notes**: `above / total` divides two integers, so the decimal part is lost before the result is stored in a `double`.  

## Bug 6 – bug6.js
**Language**: JavaScript  
**Intended Behavior**: Convert a score from 0 to 100 into a letter grade (A, B, C, D or F).  
**Issue Type**: Logical error (wrong order of conditions).  
**Expected Output**: `95 -> A`, `82 -> B`, `71 -> C`, `64 -> D`, `40 -> F`  
**Actual Output**: `95 -> D`, `82 -> D`, `71 -> D`, `64 -> D`, `40 -> F`  
**Notes**: The lowest limit is checked first, so every score of 60 or more matches it and the other branches never run.  
