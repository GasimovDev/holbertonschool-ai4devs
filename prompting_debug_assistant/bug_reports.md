# Bug Reports

## Bug Report – bug1.py
- **File Name**: `bug1.py` (fixed version: `bug1_fixed.py`)  
- **Summary**: Off-by-one error in a moving average. The average of the last group of values was missing.  
- **Root Cause**: The loop used `range(len(values) - window)`, but a list has `len(values) - window + 1` groups of consecutive values.  
- **Resolution**:  
  - **AI Suggestion**: Add 1 to the end of the range.  
  - **Manual Edits**: None.  
- **Lesson Learned**: Test the limits of a loop, such as a window with the same size as the list. That case returned an empty list and made the bug easy to see.  

```python
# Before
for start in range(len(values) - window):

# After
for start in range(len(values) - window + 1):
```

## Bug Report – bug2.js
- **File Name**: `bug2.js` (fixed version: `bug2_fixed.js`)  
- **Summary**: Wrong median. The function returned 30 instead of 20 for `[5, 100, 20, 9, 30]`.  
- **Root Cause**: `sort()` without a compare function sorts numbers as strings, so `100` was placed before `20`.  
- **Resolution**:  
  - **AI Suggestion**: Pass a compare function that sorts by numeric value.  
  - **Manual Edits**: None.  
- **Lesson Learned**: Check the default behavior of library functions. This bug can stay hidden, because some inputs give the right answer by chance.  

```javascript
// Before
const sorted = [...numbers].sort();

// After
const sorted = [...numbers].sort((a, b) => a - b);
```

## Bug Report – bug3.c
- **File Name**: `bug3.c` (fixed version: `bug3_fixed.c`)  
- **Summary**: The vowel counter did not compile because of two syntax errors.  
- **Root Cause**: The semicolon was missing after `int count = 0`, and the `if` condition was missing its closing parenthesis.  
- **Resolution**:  
  - **AI Suggestion**: Add the missing `;` and the missing `)`.  
  - **Manual Edits**: None.  
- **Lesson Learned**: Fix the first compiler error first, then compile again. The error about `i` being undeclared was only a consequence of the missing semicolon.  

```c
/* Before */
int count = 0
    str[i] == 'o' || str[i] == 'u'

/* After */
int count = 0;
    str[i] == 'o' || str[i] == 'u')
```

## Bug Report – bug4.py
- **File Name**: `bug4.py` (fixed version: `bug4_fixed.py`)  
- **Summary**: The grade report crashed with `ZeroDivisionError` when a student had no grades.  
- **Root Cause**: The average was divided by `len(grades)`, which is 0 for an empty list.  
- **Resolution**:  
  - **AI Suggestion**: Return `0.0` when the list is empty, before dividing.  
  - **Manual Edits**: None.  
- **Lesson Learned**: Empty input is a normal case and needs to be handled. One incomplete record should not stop the whole report.  

```python
# Before
return sum(grades) / len(grades)

# After
if not grades:
    return 0.0
return sum(grades) / len(grades)
```

## Bug Report – bug5.cpp
- **File Name**: `bug5.cpp` (fixed version: `bug5_fixed.cpp`)  
- **Summary**: The percentage of samples above a limit was 0% instead of 50%.  
- **Root Cause**: `above` and `total` are both `int`, so `above / total` was an integer division. The decimal part was lost before the result was stored in a `double`.  
- **Resolution**:  
  - **AI Suggestion**: Convert `above` to `double` before the division.  
  - **Manual Edits**: Added a check that returns `0.0` when `total` is 0. Testing showed that the first suggestion returned `nan` for an empty list.  
- **Lesson Learned**: The type of the operands decides the type of a division, not the type of the variable that stores it. An AI fix can solve the reported bug and still miss an edge case, so it has to be tested.  

```cpp
// Before
double percent = above / total * 100;

// After
if (total == 0)      // manual edit
    return 0.0;

double percent = static_cast<double>(above) / total * 100;  // AI suggestion
```

## Bug Report – bug6.js
- **File Name**: `bug6.js` (fixed version: `bug6_fixed.js`)  
- **Summary**: Every score of 60 or more received the grade D.  
- **Root Cause**: The conditions were checked from the lowest limit to the highest. `score >= 60` was true for all passing scores, so the other branches never ran.  
- **Resolution**:  
  - **AI Suggestion**: Check the conditions from the highest limit to the lowest.  
  - **Manual Edits**: None.  
- **Lesson Learned**: The order matters in an `if / else if` chain, so the strictest condition goes first. Testing the limits (59, 60, 89, 90) confirms that each branch can be reached.  

```javascript
// Before
if (score >= 60) {
  return 'D';
} else if (score >= 70) {
  return 'C';
} else if (score >= 80) {
  return 'B';
} else if (score >= 90) {
  return 'A';
}

// After
if (score >= 90) {
  return 'A';
} else if (score >= 80) {
  return 'B';
} else if (score >= 70) {
  return 'C';
} else if (score >= 60) {
  return 'D';
}
```
