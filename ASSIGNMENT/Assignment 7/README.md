# Patient Record Management System

## Description
This C program implements a basic menu-driven Hospital Patient Record System using structures. It handles fundamental data maintenance operations (Register, Display, Search, Update, and Delete) for up to 100 patient entries in a localized array system.

## Features
1. **Register:** Capture and append profile records containing distinct parameters including Patient ID, Name, and Age.
2. **Display All:** Iterate seamlessly through active array instances to display the current record map.
3. **Search ID:** Verify and isolate a patient's details via linear array scans targeting their unique numeric ID.
4. **Update:** Modify key attributes (Name and Age profile information) for any target entry authenticated by ID matching.
5. **Delete:** Remove patient database records dynamically by left-shifting trailing data structures to maintain contiguous indexing.

## Core Concepts Covered
* **Structured Subsystems:** Standard encapsulation of varied attributes (integers and standard strings) into a single cohesive structure definition (`struct Patient`).
* **Array Bounds Tracking:** Implementing standard incremental index offsets (`n++`, `n--`) to monitor total volume limits safely.
* **Array Shifting Analysis:** Managing internal index manipulation steps to preserve structured alignment without fragmentation gaps.