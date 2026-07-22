# Student Marks Management System

## Description
This C program manages student records (Names and Marks) using standard 2D character arrays and 1D integer arrays. It provides a menu-driven interface to perform essential data operations including user inputs, data display, aggregate statistics calculation, linear searching by name, and bubble sorting by marks.

## Features
1. **Input:** Accept names and marks for a specified number of students.
2. **Show:** Display the entire list of recorded student names and their respective marks.
3. **Stats:** Compute and display total marks, average score, topper details (Max), and lowest scorer details (Min).
4. **Search:** Perform a linear search using string comparison (`strcmp`) to locate a student's marks by their name.
5. **Sort:** Order the student dataset in ascending order of their marks using the Bubble Sort algorithm while maintaining data integrity across parallel arrays.

## Data Structures Used
* `char name[100][30]`: A 2D array used to store up to 100 student names with a maximum length of 30 characters each.
* `int marks[100]`: A 1D array to store corresponding academic marks for up to 100 students.