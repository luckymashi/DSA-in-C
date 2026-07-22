# String Operations Challenge

## Description
This C program implements fundamental character array (string) manipulation tasks through a manual approach without using standard string library functions (`string.h`). It provides a menu-driven interface to compute string parameters dynamically based on user selection.

## Features
1. **Length:** Computes the total number of characters in the entered string by manually traversing until the null character (`\0`) is encountered.
2. **Count Vowels/Digits:** Analyzes the string content character by character to filter and calculate the total count of lowercase vowels (`a, e, i, o, u`) and numerical digits (`0-9`).

## Core Concepts Covered
* **String Traversal:** Accessing individual character elements within a character array sequentially using loops.
* **Null Terminator:** Utilizing the `\0` character to determine the absolute bounds and termination point of a string dynamically.
* **ASCII Conditions:** Leveraging character range inequalities to identify digit values cleanly.
