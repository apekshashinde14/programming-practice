from database import get_connection
def addBook():
    title = input("Enter Book Title: ").strip()
    if not title :
        print("Title should not be empty!!")
        return

    author=input("Enter Author Name: ").strip()
    if not author:
        print("Author Can't be empty!!")
        return

    category = input("Enter Book Category: ").strip()
    if not category:
        print("Category Can't be empty!!")
        return
    try :  
        quantity = int(input("Enter the Quantity of Books : "))
        if quantity <= 0:
            print("Quantity must be greater than zero!")
            return
    except ValueError:
        print("Please enter a valid quantity!!")
        return

    conn = get_connection()
    cursor = conn.cursor()

    insert_query = " INSERT INTO books (title, author, category, quantity) VALUES (%s, %s, %s, %s) "
    cursor.execute(insert_query, (title, author, category, quantity))
    conn.commit()
    print("Book Added Successfully!")

    cursor.close()
    conn.close()

def viewBook():
    conn = get_connection()
    cursor = conn.cursor()
    cursor.execute("SELECT * FROM books")
    books= cursor.fetchall()
    if not books:
        print("No Books Available!!")
    else :
        for i in books:
            print(f"Book ID: {i[0]}")
            print(f"Book Title: {i[1]}")
            print(f"Book Author: {i[2]}")
            print(f"Book Category: {i[3]}")
            print(f"Quantity of Book: {i[4]}")
            print("----------------------")
    cursor.close()
    conn.close()

def searchBook():
    try :
        id = int(input("Enter Book Id: "))
    except ValueError:
        print("Enter valid Book Id..")
        return

    conn = get_connection()
    cursor = conn.cursor()
    cursor.execute("SELECT * FROM books where book_id=%s",(id,))
    books= cursor.fetchone()
    if not books:
        print("Books Not Found!!")
    else :
        print(f"Book ID: {books[0]}")
        print(f"Book Title: {books[1]}")
        print(f"Book Author: {books[2]}")
        print(f"Book Category: {books[3]}")
        print(f"Quantity of Book: {books[4]}")
        print("----------------------")
    cursor.close()
    conn.close()

def updateBook():
    try:
        id = int(input("Enter Book Id: "))
    except ValueError:
        print("Enter valid Book Id..")
        return

    conn = get_connection()
    cursor = conn.cursor()

    cursor.execute("SELECT * FROM books WHERE book_id = %s", (id,))
    book = cursor.fetchone()

    if not book:
        print("Book Not Found!!")
        cursor.close()
        conn.close()
        return

    new_title = input("Enter Book Title: ").strip()
    if not new_title:
        print("Title should not be empty!!")
        cursor.close()
        conn.close()
        return

    new_author = input("Enter Author Name: ").strip()
    if not new_author:
        print("Author Can't be empty!!")
        cursor.close()
        conn.close()
        return

    new_category = input("Enter Book Category: ").strip()
    if not new_category:
        print("Category Can't be empty!!")
        cursor.close()
        conn.close()
        return

    try:
        new_quantity = int(input("Enter the Quantity of Books: "))
        if new_quantity <= 0:
            print("Quantity must be greater than zero!")
            cursor.close()
            conn.close()
            return
    except ValueError:
        print("Please enter a valid quantity!!")
        cursor.close()
        conn.close()
        return

    update_query = """
    UPDATE books
    SET title = %s, author = %s, category = %s, quantity = %s
    WHERE book_id = %s
    """

    cursor.execute(update_query, (new_title, new_author, new_category, new_quantity, id))
    conn.commit()

    print("Book Updated Successfully!")

    cursor.close()
    conn.close()

def deleteBook():
    try :
        id = int(input("Enter Book Id: "))
    except ValueError:
        print("Enter valid Book Id..")
        return
    
    conn = get_connection()
    cursor = conn.cursor()
    cursor.execute("SELECT * FROM books where book_id=%s",(id,))
    books= cursor.fetchone()
    if not books:
        print("Books Not Found!!")
        cursor.close()
        conn.close()
        return

    delete_query = "DELETE FROM books WHERE book_id = %s"
    cursor.execute(delete_query,(id,))
    conn.commit()
    
    print("Book Deleted Successfully!")
    
    cursor.close()
    conn.close()

while True:
    print("\n===== LIBRARY MANAGEMENT SYSTEM =====")
    print("1. Add Book")
    print("2. View Books")
    print("3. Search Book")
    print("4. Update Book")
    print("5. Delete Book")
    print("6. Exit")

    choice = input("Enter your choice: ")

    if choice == "1":
        addBook()
    elif choice == "2":
        viewBook()
    elif choice == "3":
        searchBook()
    elif choice == "4":
        updateBook()
    elif choice == "5":
        deleteBook()
    elif choice == "6":
        print("Thank you for using Library Management System!")
        break
    else:
        print("Invalid Choice! Please try again.")
