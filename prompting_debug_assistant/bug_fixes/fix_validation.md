# Fix Validation

## Bug 1 – bug1_fixed.py
- **Input**: [10, 20, 30, 40, 50], window=3  
- **Expected Output**: [20.0, 30.0, 40.0]  
- **Actual Output**: [20.0, 30.0, 40.0] ✅  

- **Input**: [10, 20, 30, 40, 50], window=5  
- **Expected Output**: [30.0]  
- **Actual Output**: [30.0] ✅  

- **Input**: [10, 20, 30], window=1  
- **Expected Output**: [10.0, 20.0, 30.0]  
- **Actual Output**: [10.0, 20.0, 30.0] ✅  

- **Input**: [10, 20], window=3  
- **Expected Output**: []  
- **Actual Output**: [] ✅  

**Fix Applied**: `range(len(values) - window + 1)`  
**Runs Correctly**: Yes  
**Tests Passed**: 4/4  
**Manual Tweaks**: None.  

## Bug 2 – bug2_fixed.js
- **Input**: [5, 100, 20, 9, 30]  
- **Expected Output**: 20  
- **Actual Output**: 20 ✅  

- **Input**: [1, 2, 10, 100]  
- **Expected Output**: 6  
- **Actual Output**: 6 ✅  

- **Input**: [-5, -10, 3]  
- **Expected Output**: -5  
- **Actual Output**: -5 ✅  

- **Input**: [7]  
- **Expected Output**: 7  
- **Actual Output**: 7 ✅  

**Fix Applied**: `sort((a, b) => a - b)`  
**Runs Correctly**: Yes  
**Tests Passed**: 4/4  
**Manual Tweaks**: None.  

## Bug 3 – bug3_fixed.c
- **Input**: "embedded audio"  
- **Expected Output**: 7  
- **Actual Output**: 7 ✅  

- **Input**: "rhythm"  
- **Expected Output**: 0  
- **Actual Output**: 0 ✅  

- **Input**: "AEIOU aeiou"  
- **Expected Output**: 5  
- **Actual Output**: 5 ✅  

- **Input**: ""  
- **Expected Output**: 0  
- **Actual Output**: 0 ✅  

**Fix Applied**: Added the missing `;` and `)`  
**Runs Correctly**: Yes  
**Tests Passed**: 4/4  
**Manual Tweaks**: None.  

## Bug 4 – bug4_fixed.py
- **Input**: grades=[90, 85, 100]  
- **Expected Output**: 91.7  
- **Actual Output**: 91.7 ✅  

- **Input**: grades=[]  
- **Expected Output**: 0.0  
- **Actual Output**: 0.0 ✅  

- **Input**: grades=[70, 95]  
- **Expected Output**: 82.5  
- **Actual Output**: 82.5 ✅  

- **Input**: grades=[0, 0]  
- **Expected Output**: 0.0  
- **Actual Output**: 0.0 ✅  

**Fix Applied**: Returns `0.0` when the grade list is empty  
**Runs Correctly**: Yes  
**Tests Passed**: 4/4  
**Manual Tweaks**: None.  

## Bug 5 – bug5_fixed.cpp
- **Input**: {12, 80, 95, 40, 77, 30, 99, 10}, limit=50  
- **Expected Output**: 50  
- **Actual Output**: 50 ✅  

- **Input**: {80, 10, 20}, limit=50  
- **Expected Output**: 33.3333  
- **Actual Output**: 33.3333 ✅  

- **Input**: {50, 50}, limit=50  
- **Expected Output**: 0  
- **Actual Output**: 0 ✅  

- **Input**: {60, 70}, limit=50  
- **Expected Output**: 100  
- **Actual Output**: 100 ✅  

- **Input**: {}, limit=50  
- **Expected Output**: 0  
- **Actual Output**: 0 ✅  

**Fix Applied**: `static_cast<double>(above) / total * 100`  
**Runs Correctly**: Yes  
**Tests Passed**: 5/5  
**Manual Tweaks**: Yes. With an empty list, the suggested fix alone divides 0.0 by 0 and returns `nan`. A check was added to return `0.0` when `total` is 0.  

## Bug 6 – bug6_fixed.js
- **Input**: 100  
- **Expected Output**: A  
- **Actual Output**: A ✅  

- **Input**: 90  
- **Expected Output**: A  
- **Actual Output**: A ✅  

- **Input**: 89  
- **Expected Output**: B  
- **Actual Output**: B ✅  

- **Input**: 80  
- **Expected Output**: B  
- **Actual Output**: B ✅  

- **Input**: 70  
- **Expected Output**: C  
- **Actual Output**: C ✅  

- **Input**: 60  
- **Expected Output**: D  
- **Actual Output**: D ✅  

- **Input**: 59  
- **Expected Output**: F  
- **Actual Output**: F ✅  

- **Input**: 0  
- **Expected Output**: F  
- **Actual Output**: F ✅  

**Fix Applied**: Conditions are checked from the highest limit to the lowest  
**Runs Correctly**: Yes  
**Tests Passed**: 8/8  
**Manual Tweaks**: None.  
