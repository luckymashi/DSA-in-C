# Dynamic Student Marks Analyzer

## Description
This C program demonstrates runtime memory management by dynamically allocating memory for an array based on user input. It uses specific module functions to manage data ingestion, console display, and structural statistics tracking without relying on fixed-size buffers.

## Key Features
1. **Dynamic Memory Allocation:** Uses `malloc()` to request continuous heap blocks at runtime according to the specific count of student elements.
2. **Modular Functions:** Uses separate pointer-driven routines (`input_marks`, `display_marks`, `calculate_statistics`) to process array items efficiently.
3. **Data Analysis:** Iterates through the collection to compute aggregate values including sum, floating-point average, maximum values, and minimum bounds.
4. **Memory Deallocation:** Utilizes `free()` to release heap blocks back to the runtime system and nullifies pointers to avoid dangling reference traps.

## Core Concepts Covered
* **Heap Management:** Dynamic array initialization utilizing explicit size calculations via the `sizeof` operator.
* **Safety Assertions:** Validating data references immediately after memory requests to preemptively capture allocation failure errors.
* **Pointer Arithmetic Pass:** Passing base addresses to functions to manage target data modifications efficiently.