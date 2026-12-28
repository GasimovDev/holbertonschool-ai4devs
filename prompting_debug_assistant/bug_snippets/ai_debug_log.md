# AI Debug Log

**Prompt used for each snippet**: "This code throws an error / doesn't behave as expected. Can you identify and explain the issue and how to fix it?"

The code of the snippet was included with the prompt, together with its error message or its wrong output.

## Bug 1 – bug1.py
**Error or Output Given**: `Moving average (3): [20.0, 30.0]` and `Moving average (5): []`  
**AI Diagnosis**: This is an off-by-one error. A list of `n` values has `n - window + 1` groups of consecutive values, but `range(len(values) - window)` only produces `n - window` start positions. The last group is always skipped, and the result is empty when `window == len(values)`.  
**Suggested Fix**: Change the loop to `for start in range(len(values) - window + 1):`.  
**Alternative Fixes Tested**: `for start in range(len(values)):`. It did not work: it adds incomplete groups at the end and returns `[20.0, 30.0, 40.0, 30.0, 16.67]` (last value rounded).  
**Result**: The suggested fix works as expected. It returns `[20.0, 30.0, 40.0]` for a window of 3 and `[30.0]` for a window of 5.  

## Bug 2 – bug2.js
**Error or Output Given**: `Median: 30` instead of `Median: 20`  
**AI Diagnosis**: `sort()` without a compare function converts the numbers to strings and sorts them as text. The array becomes `[100, 20, 30, 5, 9]`, so the item in the middle is 30 and not the real median.  
**Suggested Fix**: Sort by numeric value with `[...numbers].sort((a, b) => a - b)`.  
**Alternative Fixes Tested**: `Float64Array.from(numbers).sort()`. It also works, because typed arrays sort by numeric value by default.  
**Result**: Both fixes work and print `Median: 20`. The compare function was chosen because it is the more common way and keeps a normal array.  

## Bug 3 – bug3.c
**Error or Output Given**:

```text
bug3.c:12:9: error: expected ',' or ';' before 'int'
bug3.c:14:14: error: 'i' undeclared (first use in this function)
bug3.c:17:51: error: expected ')' before '{' token
bug3.c:21:9: error: expected expression before '}' token
```

**AI Diagnosis**: There are two syntax errors. The semicolon is missing after `int count = 0`, and the `if` condition is missing its closing parenthesis. The error about `i` being undeclared is only a consequence of the missing semicolon, because the compiler could not read the line `int i;`.  
**Suggested Fix**: Write `int count = 0;` and close the condition with `str[i] == 'u')`.  
**Alternative Fixes Tested**: Adding only the semicolon. It did not work: the error about `i` disappeared, but the program still did not compile because of the missing parenthesis.  
**Result**: With both corrections, the program compiles without warnings and prints `Vowels: 7`.  

## Bug 4 – bug4.py
**Error or Output Given**:

```text
Aysel: 91.7
Traceback (most recent call last):
  File "bug4.py", line 18, in <module>
  File "bug4.py", line 14, in print_report
  File "bug4.py", line 8, in average_grade
    return sum(grades) / len(grades)
ZeroDivisionError: division by zero
```

**AI Diagnosis**: The second student has an empty list of grades, so `len(grades)` is 0 and the division raises `ZeroDivisionError`. The exception is not handled, so the program stops and the last student is never printed.  
**Suggested Fix**: Check for an empty list before dividing: `if not grades: return 0.0`.  
**Alternative Fixes Tested**: 1) Catching the exception with `try` / `except ZeroDivisionError` and returning `0.0`. It works. 2) Dividing by `max(len(grades), 1)`. It works too, but the intention is harder to read.  
**Result**: All three fixes print `Aysel: 91.7`, `Murad: 0.0` and `Leyla: 82.5`. The empty list check was chosen because it is the clearest.  

## Bug 5 – bug5.cpp
**Error or Output Given**: `Samples above 50: 0%` instead of `Samples above 50: 50%`  
**AI Diagnosis**: `above` and `total` are both `int`, so `above / total` is an integer division. `4 / 8` gives 0, and `0 * 100` is still 0. Storing the result in a `double` does not help, because the decimal part is already lost.  
**Suggested Fix**: Convert one value before dividing: `static_cast<double>(above) / total * 100`.  
**Alternative Fixes Tested**: 1) `100.0 * above / total`. It works, because `100.0` makes the whole calculation use `double`. 2) `above * 100 / total`. It prints 50% for the given data, but it is still an integer division: with 1 of 3 samples above the limit it prints 33% instead of 33.3333%.  
**Result**: The suggested fix works as expected and prints `50%`. The second alternative was rejected because it loses the decimals.  

## Bug 6 – bug6.js
**Error or Output Given**: `95 -> D`, `82 -> D`, `71 -> D`, `64 -> D`, `40 -> F`  
**AI Diagnosis**: This is a logical error in the order of the conditions. An `if / else if` chain stops at the first condition that is true. `score >= 60` is checked first, so every score of 60 or more returns `D` and the other branches never run.  
**Suggested Fix**: Check the highest limit first: `>= 90`, then `>= 80`, `>= 70` and `>= 60`.  
**Alternative Fixes Tested**: Keeping the order and adding upper limits, such as `score >= 60 && score < 70`. It works, but the conditions are longer and easier to get wrong.  
**Result**: Both fixes return `A`, `B`, `C`, `D` and `F` for the five scores. Changing the order was chosen because it is simpler.  
