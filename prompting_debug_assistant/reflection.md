# Reflection on AI-Assisted Debugging

## Introduction
In this project, I used an AI assistant to debug six short programs in Python, JavaScript, C and C++. They covered syntax, logic, runtime, off-by-one and data type errors. For each one, the AI explained the problem and suggested a fix, and the fixes were tested with 29 test cases. The goal was to see how much an AI can be trusted in a real debugging process.

## AI Strengths
The easiest bugs were those with a clear error message. In `bug3.c`, the compiler pointed to the lines, and the AI explained that the error about `i` was "only a consequence of the missing semicolon". In `bug4.py`, the stack trace led directly to the division by zero.

The AI also did well with bugs that give no error, such as the wrong order of conditions in `bug6.js`. It explained the cause, not only the correction, and offered alternatives to compare.

## AI Weaknesses
The hardest bug to solve completely was `bug5.cpp`. The suggested fix corrected the integer division:

```diff
- double percent = above / total * 100;
+ double percent = static_cast<double>(above) / total * 100;
```

It looked finished, but a test with an empty list returned `nan`. A second change was needed to handle that case.

Test data was another weak point. The AI also prepared the snippets, and its first input for `bug2.js` gave the correct median by chance, so the bug was invisible until the program was run.

Some alternatives were also wrong. Using `range(len(values))` in `bug1.py` added incomplete groups at the end of the result.

## Human Role
My trust in the suggestions is high for syntax errors and crashes, because running the code quickly proves whether the fix works. It is lower for logic and data type errors, where a program can run without errors and still be wrong.

Human judgment matters most when the code does not say what is correct. In `bug4.py`, a student without grades could be shown as `0.0`, as "no grades", or skipped. The AI can write any of these, but a person who knows the purpose of the report must choose. Someone also has to decide which edge cases matter and when the testing is enough.

## Conclusion
The AI made the process faster, mainly in finding causes and writing explanations. Part of that time went back into testing, and that part should not be skipped.

These results also have a limit. The programs were short and each had one main problem. Real projects have many files, hidden dependencies and bugs that are difficult to reproduce, so the AI would have less context.

My main insight is that an AI suggestion is a hypothesis, not a solution. The best workflow is to let the AI propose, test the proposal with normal and extreme inputs, and keep the final decision with the developer.
