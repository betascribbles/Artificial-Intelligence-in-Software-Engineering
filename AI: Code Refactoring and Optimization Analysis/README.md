# AI: Code Refactoring and Optimization Analysis

## Task
You are a Senior C Software Engineer specializing in algorithm optimization.

I have provided a C function below that finds the count of pairs in an integer array that sum up to a specific target value.

The current implementation uses a nested loop structure and has an O(n^2) time complexity, making it too slow for large inputs.

Your task is to:
1.  **Refactor the function** to achieve a time complexity of O(n log n) or better (ideally O(n)), without relying on external libraries or dynamic memory allocation that might change the core complexity class.
2.  Provide the **Refactored Code** in a complete, runnable C snippet.
3.  Provide a **Detailed Explanation** of the algorithmic change (e.g., "I replaced nested loops with a sorting and two-pointer approach").
4.  Provide a **Justification** of the efficiency gain, specifically stating the new Big O complexity and why it is better than O(n^2).


## Description

This task involved identifying a major time complexity bottleneck in a C function designed to count array pairs that sum to a target value. The original function was inefficient at $O(n^2)$.

I used the AI tool **Gemini** to refactor this code. The AI successfully provided an optimized solution using the sorting and two-pointer technique, which reduced the time complexity to $O(n \log n)$.

## AI Tool Used

* **Tool:** Gemini (or ChatGPT/Claude, depending on your choice)

## Files Contained

* [original_code.c](./original_code.c): The initial, sub-optimal C code with $O(n^2)$ time complexity using nested loops.
* [refactored_code.c](./refactored_code.c): The final, AI-suggested code with $O(n \log n)$ time complexity using the `qsort` function and the two-pointer technique.
