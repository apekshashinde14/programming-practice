import json
import os
next_id =1
def load_students():
    if os.path.exists("students.json"):
        with open("students.json", "r") as file:
            return json.load(file)
    return []

def save_students():
    with open("students.json", "w") as file:
        json.dump(students, file, indent=4)

students = load_students()
next_id = max((s["id"] for s in students), default=0) + 1

print("======WELCOME TO STUDENT MANAGEMENT SYSTEM=======")
while True:
    print("1.Add Student")
    print("2.View All Students")
    print("3.Search Student")
    print("4.Update Student")
    print("5.Delete Student")
    print("6.Exit")
    try:
        choice = int(input("Enter Your Choice: "))
    except ValueError:
            print("Please enter a valid menu option.")
            continue

    if choice not in [1, 2, 3, 4, 5,6]:
            print("Invalid choice! Please select between 1 and 6.")
            continue
    if choice == 6:
        print("Thank you for using Student Management System!!")
        print("Exiting !!!")
        break

    if choice == 1 :
        name = input("Enter Your Name : ").strip()
        if not name:
             print("Name Can't be empty!!")
             continue
        course = input("Enter Your Course Name : ").strip()
        if not course:
            print("Course Can't be empty!!")
            continue
        try:
            marks = float(input("Enter Your Marks: "))
            if marks < 0 or marks > 100 :
                raise ValueError("Marks must be between 0 and 100..")
        except ValueError:
            print("Please enter valid marks..")
            continue
        d={
             "id" : next_id,
             "name": name,
             "course":course,
             "marks":marks
        }
        students.append(d)
        save_students()
        print("Record Added Successfuly!!")
        next_id+=1

    if choice == 2:
        if not students:
            print("No Records Available..")
        else :
            for student in students:
                print(f"ID: {student['id']}")
                print(f'Name : {student['name']}')
                print(f'Course : {student['course']}')
                print(f'Marks: {student['marks']}')

    if choice == 3 :
        try:
            id=int(input("Enter Student Id: "))
        except ValueError:
            print("Enter a Valid Student Id..")
            continue
        found=False
        for i in students:
            if id==i['id']:
                print(f"ID: {i['id']}")
                print(f'Name : {i['name']}')
                print(f'Course : {i['course']}')
                print(f'Marks: {i['marks']}')
                found=True
                break
        if not found:
            print("Student Record Not Found!!")
                    
    if choice == 4:
        try:
            id=int(input("Enter Student Id: "))
        except ValueError:
            print("Enter a Valid Student Id..")
            continue
        found=False
        for i in students:
            if id==i['id']:
                new_name = input("Enter Your new Name : ").strip()
                if not new_name:
                    print("Name Can't be empty!!")
                    continue
                new_course = input("Enter Your Course Name : ").strip()
                if not new_course:
                    print("Course Can't be empty!!")
                    continue
                try:
                    new_marks = float(input("Enter Your Marks: "))
                    if new_marks < 0 or new_marks > 100 :
                        raise ValueError("Marks must be between 0 and 100..")
                except ValueError:
                    print("Please enter valid marks..")
                    continue
                i['name'] = new_name
                i['course'] = new_course
                i['marks'] = new_marks 
                save_students()
                found=True
                print("Record Updated!!")
                break
        if not found:
            print("Student Record Not found!!")

    if choice == 5:
        try:
            id=int(input("Enter Student Id: "))
        except ValueError:
            print("Enter a Valid Student Id..")
            continue
        found=False
        for i in students:
            if id==i['id']:
                students.remove(i)
                save_students()
                found=True
                print("Record Deleted!!")
                break
        if not found:
            print("Record not found!!")

