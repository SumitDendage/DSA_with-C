# Data Structures & Algorithms in C

Programs and study notes covering C fundamentals and classic data structures and algorithms — searching, sorting, stacks, queues, expression conversion and linked lists — all implemented from scratch in C.

![C](https://img.shields.io/badge/Language-C-A8B9CC?logo=c&logoColor=black)
![Programs](https://img.shields.io/badge/programs-60%2B-blue)
[![CI](https://github.com/SumitDendage/DSA_with-C/actions/workflows/ci.yml/badge.svg)](https://github.com/SumitDendage/DSA_with-C/actions/workflows/ci.yml)
[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](LICENSE)

## Contents

### 01 · C fundamentals — [`01-c-fundamentals/`](01-c-fundamentals)

| Topic | Programs |
|---|---|
| Functions, header files, call chains | `prog1`–`prog4` (with `info.h`) |
| Scope and lifetime: global, local and static variables | `prog5`–`prog9` |
| Recursion (factorial, printing 1–100 without loops) | `prog10`–`prog12` |
| Call by value vs call by reference, returning several results through pointers | `prog13`–`prog16` |
| Arrays: average, maximum, passing arrays to functions | `prog17`–`prog19` |
| Strings: input, length, copy, concatenate, compare, upper-case, reverse | `prog20`–`prog26` |
| Structures, `typedef`, passing structures by value and by address | `prog27`–`prog29` |

### 02 · Searching and sorting — [`02-searching-sorting/`](02-searching-sorting)

| Algorithm | File | Time complexity |
|---|---|---|
| Linear search | `linear_search.c` | O(n) |
| Binary search (iterative / recursive) | `binary_search.c`, `recursive_binary_search.c` | O(log n) |
| Fibonacci search | `fibo_search.c` | O(log n) |
| Bubble sort (with early exit) | `bub_sort.c` | O(n²), O(n) best |
| Selection sort | `sel_sort.c` | O(n²) |
| Insertion sort | `ins_sort.c` | O(n²), O(n) best |
| Merge sort | `merge_sort.c` | O(n log n) |
| Quick sort | `quick_sort.c` | O(n log n) avg, O(n²) worst |

### 03 · Stacks and queues — [`03-stacks-queues/`](03-stacks-queues)

| Structure / application | File |
|---|---|
| Static stack (array) | `static_stk_opns.c` |
| Dynamic stack (linked) | `dynamic_stack.c` |
| Palindrome check with a stack | `stk_pali.c` |
| Infix → postfix, infix → prefix | `conv_in_po.c`, `conv_in_pr.c` |
| Postfix and prefix evaluation | `eval_postfix.c`, `eval_prefix.c` |
| Linear queue, circular queue, deque | `linear_q.c`, `circular_q.c`, `dequeue.c` |

### 04 · Linked lists — [`04-linked-lists/`](04-linked-lists)

| Structure / application | File |
|---|---|
| Singly linked list (insert, delete, display, …) | `sll.c` |
| Singly circular linked list | `scll.c` |
| Merging two sorted linked lists | `merge_ll.c` |
| Polynomial addition with linked lists | `add_poly.c` |

### Notes — [`notes/`](notes)

Concept notes and worked examples: arrays, pointers, strings, structures, functions, recursion, scope and lifetime of variables, memory maps, time-complexity analysis, every sorting/searching algorithm above, stacks, queues (linear, circular, priority, deque), linked lists (singly, doubly, circular) and expression conversion/evaluation, plus a complete DSF notes PDF.

## Build and run

Any C compiler works; for example with GCC:

```bash
git clone https://github.com/SumitDendage/DSA_with-C.git
cd DSA_with-C
gcc 02-searching-sorting/quick_sort.c -o quick_sort && ./quick_sort
```

Every program is standard C11 and builds with GCC, Clang or MinGW; CI compiles all of them on each push. String input uses `fgets()` (the old `gets()` was removed from C11 because it can overflow the buffer), and the `strupr()`/`strrev()` examples include portable versions of those Turbo C functions.

## Author

**Sumit Dendage** · [GitHub](https://github.com/SumitDendage) · [LinkedIn](https://www.linkedin.com/in/sumit-dendage-636a50201) · [Medium](https://dendagesumitbalkrishna123.medium.com)
