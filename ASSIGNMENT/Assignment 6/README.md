# Product Inventory Management System

## Description
This C program implements a menu-driven Inventory Management System using structures. It allows managing an inventory of up to 100 products by manipulating their ID, Name, Price, and Quantity directly in memory.

## Features
1. **Add:** Insert new product profiles (ID, Name, Price, and Quantity) sequentially into the structure array.
2. **Search:** Locate a product instantly by executing a linear scan matched against a specific Product ID.
3. **Update:** Modify existing structural details (Name, Price, and Quantity) for a registered Product ID.
4. **Sort by Price:** Arrange the complete product registry in ascending order of their prices using the Bubble Sort algorithm.
5. **Total Value:** Calculate and display the cumulative value of the entire inventory by aggregating the `Price * Quantity` product of each entry.

## Core Concepts Covered
* **Structured Data:** Encapsulating distinct attributes (integers and strings) into a single cohesive structure unit (`struct Product`).
* **Object Swapping:** Swapping entire structure blocks at once (`temp = p[j]`) during the sorting phase instead of handling fields individually.
* **Accumulation Logic:** Running basic mathematical iterations to compute dynamic cumulative business variables (Total Inventory Value).