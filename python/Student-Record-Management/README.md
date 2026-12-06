# Student Record Management System

## Project Overview
The Student Record Management System is a Python-based command-line application that allows users to manage student information efficiently. It uses JSON file handling to store student records permanently, so data remains available even after restarting the application.

## Features
- **Add Student:** Add a new student with a unique ID, name, course, and marks.
- **View Students:** Display all stored student records.
- **Search Student:** Find a student using their unique ID.
- **Update Student:** Modify existing student information.
- **Delete Student:** Remove a student record using their ID.
- **Data Persistence:** Store and retrieve student records using a JSON file.
- **Input Validation:** Handle invalid menu choices, empty fields, and marks outside the 0–100 range.

## Technologies Used
- Python
- JSON
- File Handling
- Exception Handling

## Project Structure
```text
Student-Record-Management/
│
├── student_records.py
├── students.json
└── README.md
```

## How to Run the Project

1. Clone or download this repository.
2. Open the project folder in VS Code.
3. Open the terminal.
4. Run the following command:

```bash
python student_records.py
```

5. Select an option from the menu to manage student records.

## Concepts Practiced
- Lists and Dictionaries
- Functions
- Loops and Conditional Statements
- CRUD Operations
- JSON File Handling
- Exception Handling
- Input Validation

## Learning Outcome
Developed practical experience in Python programming, data management, file handling, and implementing CRUD operations with persistent JSON storage.