# Library Management System

A command-line based Library Management System developed using Python and MySQL. This application allows users to manage book records efficiently through database operations.

## Features

- **Add Book:** Add new books with title, author, category, and quantity.
- **View Books:** Display all available book records.
- **Search Book:** Search for a book using its unique Book ID.
- **Update Book:** Modify existing book details.
- **Delete Book:** Remove book records from the database.
- **Input Validation:** Handle invalid IDs, empty fields, and invalid quantities.

## Technologies Used

- Python
- MySQL
- MySQL Connector
- python-dotenv

## Database Structure

Database Name: `library_db`

Table Name: `books`

| Column | Data Type |
|---|---|
| book_id | INT (Primary Key, Auto Increment) |
| title | VARCHAR(100) |
| author | VARCHAR(100) |
| category | VARCHAR(50) |
| quantity | INT |

## Project Structure

```text
Library-Management-System/
│
├── library_management.py
├── database.py
├── .env
├── .gitignore
└── README.md
```

## Installation and Setup

1. Clone the repository:

```bash
git clone YOUR_GITHUB_REPOSITORY_URL
```

2. Navigate to the project directory:

```bash
cd Library-Management-System
```

3. Install the required packages:

```bash
python -m pip install mysql-connector-python python-dotenv
```

4. Create a MySQL database named `library_db` and create the `books` table.

5. Create a `.env` file in the project directory:

```env
DB_HOST=localhost
DB_USER=root
DB_PASSWORD=your_mysql_password
DB_NAME=library_db
```

6. Run the application:

```bash
python library_management.py
```

## Learning Outcomes

- Implemented CRUD operations using Python and MySQL.
- Practiced database connectivity using MySQL Connector.
- Used parameterized SQL queries.
- Implemented input validation and exception handling.
- Learned to manage sensitive configuration using environment variables.

## Author

Apeksha Shinde
