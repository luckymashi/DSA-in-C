# Student Record Management System using Structures

## Description
This C program implements a basic menu-driven Student Record Database using structures and global arrays. It demonstrates how to perform core Database operations (CRUD) dynamically within fixed memory bounds.

## Features
1. **Add:** Insert new student records (Roll number, Name, and Marks) into the structure array.
2. **Display:** Iterate through the active records and display all stored student details format-wise.
3. **Search:** Find and show details of a specific student by searching via their distinct Roll Number.
4. **Update:** Modify existing profile data (Name and Marks) corresponding to a verified Roll Number.
5. **Delete:** Remove a record from the database by shifting subsequent elements left to maintain contiguous data mapping.

## Core Concepts Covered
* **Structures (`struct`):** User-defined data types combining integer and character elements into a single entity.
* **Array of Structures:** Organizing a systematic collection of complex data structures within a fixed block array.
* **Buffer Resolution:** Utilizing character scan modifiers (`scanf(" %c", &ch)`) to bypass trailing input white-spaces automatically.