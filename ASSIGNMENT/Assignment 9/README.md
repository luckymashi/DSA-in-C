# Dynamic Array Operations and Search Efficiency Analyzer

## Description
This C program implements a dynamic array capable of resizing itself at runtime during insertion and deletion. It also features comparative analysis tracking for core searching routines (Linear Search vs Binary Search) by monitoring absolute performance comparison counts.

## Features
1. **Dynamic Resizing Insertion:** Updates memory boundaries at runtime using `realloc()` to accommodate incoming elements at distinct array positions.
2. **Dynamic Resizing Deletion:** Shifts target records to fill internal indexing gaps and shrinks the active heap footprint or clears references via `free()`.
3. **Linear Search Evaluation:** Scans unsorted memory sequences element-by-element and increments runtime comparison tracking indexes.
4. **Binary Search Evaluation:** Sorts the active data pool using the Bubble Sort mechanism before running an optimized divide-and-conquer binary search lookup.

## Core Concepts Covered
* **Runtime Heap Adaptation:** Utilizing memory reallocation parameters (`realloc`) to grow or shrink array dimensions exactly as needed.
* **Search Complexity Comparison:** Recording algorithmic comparison metrics to witness the real difference between O(n) linear loops and O(\log n) logarithmic binary bounds.
* **Index Data Alignment:** Managing array bounds checks (`pos < 0 || pos >= n`) and element-shifting steps during data updates.