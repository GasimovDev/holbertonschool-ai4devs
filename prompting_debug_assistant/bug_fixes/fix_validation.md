# Fix Validation

Each fixed function was called with the inputs below, and the result was compared with the expected output. The complete program was also run.

## Bug 1 – bug1_fixed.py
**Fix Applied**: `range(len(values) - window + 1)`  

### Test 1
- **Input**: `[10, 20, 30, 40, 50], window=3`
- **Expected Output**: `[20.0, 30.0, 40.0]`
- **Actual Output**: `[20.0, 30.0, 40.0]` ✅

### Test 2
- **Input**: `[10, 20, 30, 40, 50], window=5`
- **Expected Output**: `[30.0]`
- **Actual Output**: `[30.0]` ✅

### Test 3
- **Input**: `[10, 20, 30], window=1`
- **Expected Output**: `[10.0, 20.0, 30.0]`
- **Actual Output**: `[10.0, 20.0, 30.0]` ✅

### Test 4
- **Input**: `[10, 20], window=3`
- **Expected Output**: `[]`
- **Actual Output**: `[]` ✅

**Program Output**:

```text
Readings: [10, 20, 30, 40, 50]
Moving average (3): [20.0, 30.0, 40.0]
Moving average (5): [30.0]
```

**Manual Tweaks**: None.  
**Result**: The code runs correctly and all 4 tests pass.  

## Bug 2 – bug2_fixed.js
**Fix Applied**: `sort((a, b) => a - b)`  

### Test 1
- **Input**: `[5, 100, 20, 9, 30]`
- **Expected Output**: `20`
- **Actual Output**: `20` ✅

### Test 2
- **Input**: `[1, 2, 10, 100]`
- **Expected Output**: `6`
- **Actual Output**: `6` ✅

### Test 3
- **Input**: `[-5, -10, 3]`
- **Expected Output**: `-5`
- **Actual Output**: `-5` ✅

### Test 4
- **Input**: `[7]`
- **Expected Output**: `7`
- **Actual Output**: `7` ✅

**Program Output**:

```text
Response times: [ 5, 100, 20, 9, 30 ]
Median: 20
```

**Manual Tweaks**: None.  
**Result**: The code runs correctly and all 4 tests pass.  

## Bug 3 – bug3_fixed.c
**Fix Applied**: added the missing `;` and `)`  

### Test 1
- **Input**: `"embedded audio"`
- **Expected Output**: `7`
- **Actual Output**: `7` ✅

### Test 2
- **Input**: `"rhythm"`
- **Expected Output**: `0`
- **Actual Output**: `0` ✅

### Test 3
- **Input**: `"AEIOU aeiou"`
- **Expected Output**: `5`
- **Actual Output**: `5` ✅

### Test 4
- **Input**: `""`
- **Expected Output**: `0`
- **Actual Output**: `0` ✅

**Program Output**:

```text
Vowels: 7
```

**Manual Tweaks**: None.  
**Result**: The code runs correctly and all 4 tests pass.  

## Bug 4 – bug4_fixed.py
**Fix Applied**: returns `0.0` when the grade list is empty  

### Test 1
- **Input**: `grades=[90, 85, 100]`
- **Expected Output**: `91.7`
- **Actual Output**: `91.7` ✅

### Test 2
- **Input**: `grades=[]`
- **Expected Output**: `0.0`
- **Actual Output**: `0.0` ✅

### Test 3
- **Input**: `grades=[70, 95]`
- **Expected Output**: `82.5`
- **Actual Output**: `82.5` ✅

### Test 4
- **Input**: `grades=[0, 0]`
- **Expected Output**: `0.0`
- **Actual Output**: `0.0` ✅

**Program Output**:

```text
Aysel: 91.7
Murad: 0.0
Leyla: 82.5
```

**Manual Tweaks**: None.  
**Result**: The code runs correctly and all 4 tests pass.  

## Bug 5 – bug5_fixed.cpp
**Fix Applied**: `static_cast<double>(above) / total * 100`  

### Test 1
- **Input**: `{12, 80, 95, 40, 77, 30, 99, 10}, limit=50`
- **Expected Output**: `50`
- **Actual Output**: `50` ✅

### Test 2
- **Input**: `{80, 10, 20}, limit=50`
- **Expected Output**: `33.3333`
- **Actual Output**: `33.3333` ✅

### Test 3
- **Input**: `{50, 50}, limit=50`
- **Expected Output**: `0`
- **Actual Output**: `0` ✅

### Test 4
- **Input**: `{60, 70}, limit=50`
- **Expected Output**: `100`
- **Actual Output**: `100` ✅

### Test 5
- **Input**: `{}, limit=50`
- **Expected Output**: `0`
- **Actual Output**: `0` ✅

**Program Output**:

```text
Samples above 50: 50%
```

**Manual Tweaks**: Yes. With an empty list, the suggested fix alone divides 0.0 by 0 and returns `nan`. A check was added to return `0.0` when `total` is 0.  
**Result**: The code runs correctly and all 5 tests pass.  

## Bug 6 – bug6_fixed.js
**Fix Applied**: conditions are checked from the highest limit to the lowest  

### Test 1
- **Input**: `100`
- **Expected Output**: `A`
- **Actual Output**: `A` ✅

### Test 2
- **Input**: `90`
- **Expected Output**: `A`
- **Actual Output**: `A` ✅

### Test 3
- **Input**: `89`
- **Expected Output**: `B`
- **Actual Output**: `B` ✅

### Test 4
- **Input**: `80`
- **Expected Output**: `B`
- **Actual Output**: `B` ✅

### Test 5
- **Input**: `70`
- **Expected Output**: `C`
- **Actual Output**: `C` ✅

### Test 6
- **Input**: `60`
- **Expected Output**: `D`
- **Actual Output**: `D` ✅

### Test 7
- **Input**: `59`
- **Expected Output**: `F`
- **Actual Output**: `F` ✅

### Test 8
- **Input**: `0`
- **Expected Output**: `F`
- **Actual Output**: `F` ✅

**Program Output**:

```text
95 -> A
82 -> B
71 -> C
64 -> D
40 -> F
```

**Manual Tweaks**: None.  
**Result**: The code runs correctly and all 8 tests pass.  

## Summary
All 6 fixed files run without errors, and all 29 tests pass. Only Bug 5 needed a change beyond the AI suggestion.
