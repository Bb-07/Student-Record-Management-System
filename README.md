# 🎓 Student Record Management System

A menu-driven **Student Record Management System** developed using C programming. This project demonstrates modular programming, structures, pointers, dynamic memory allocation, linked lists, and file handling to manage student records efficiently.

---

## ✨ Features

| Feature | Description |
|---|---|
| ➕ Add Student | Add new student records with automatically assigned roll numbers. |
| 🗑️ Delete Student | Delete records using roll number or student name. |
| 📋 Display Records | View all available student records. |
| ✏️ Modify Records | Update student names and percentages. |
| 💾 Save Records | Store student information in a file. |
| 📂 Load Records | Automatically load previously saved records when the program starts. |
| 🔃 Sort Records | Sort students by name or percentage. |
| 🚪 Exit Options | Save and exit or exit without saving. |

## 🛠️ Technologies & Concepts Used

- **Language:** C Programming
- **Compiler:** GCC / CC
- **Build System:** Makefile
- **Data Structure:** Singly Linked List
- **Memory Management:** `malloc()` and `free()`
- **File Handling:** `fopen()`, `fprintf()`, `fscanf()`, `fclose()`
- **Concepts:** Structures, Pointers, Functions, Dynamic Memory Allocation, and Modular Programming.

## 📁 Project Structure

```text
Student_Record_Management_1/
│
├── Student_Record_Management_1/
│   │
│   ├── main.c
│   ├── header.c
│   ├── stud_add.c
│   ├── stud_del.c
│   ├── stud_modify.c
│   ├── stud_show.c
│   ├── stud_sort.c
│   ├── stud_save.c
│   ├── stud_load.c
│   │
│   ├── makefile
│   ├── student.dat
│   ├── outfile
│   └── a.out
│
└── README.md
```

## ⚙️ Compilation & Execution

### Prerequisites

- GCC compiler or compatible C compiler.
- GNU Make.
- Linux, macOS, or Windows with WSL.

### 1. Clone the Repository

```bash
git clone https://github.com/Bb-07/Student-Record-Management-System.git
```

### 2. Navigate to the Project Directory

```bash
cd Student-Record-Management-System/Student_Record_Management_1
```

### 3. Compile the Project

Use the provided Makefile:

```bash
make
```

This generates the executable named `outfile`.

### 4. Run the Application

```bash
./outfile
```

## 💾 Data Persistence

The application uses a file named `student.dat` to store student records.

- Previously saved records are loaded automatically when the application starts.
- New records are maintained in a linked list during execution.
- Selecting the **Save** option writes the current records into `student.dat`.
- The application also provides an option to save records before exiting.

This allows student records to be retained between program executions.

## 📌 Application Menu

```text
       **** STUDENT RECORD MENU ****

    +------------------------------+
    | A/a : Add new record         |
    | D/d : Delete a Record        |
    | S/s : Show the list          |
    | M/m : Modify a record        |
    | V/v : Save                   |
    | T/t : Sort the list          |
    | E/e : Exit                   |
    +------------------------------+

    Enter your choice:
```

## 🎯 Learning Outcomes

Through this project, I gained practical experience in:

- Implementing singly linked lists in C.
- Managing dynamically allocated memory.
- Working with structures and pointers.
- Dividing a project into multiple source files.
- Building applications using Makefiles.
- Implementing file-based data storage and retrieval.
- Performing sorting and record management operations.

## 👨‍💻 Author

**Bala Brahmarsh**

Electronics and Communication Engineering Student

GitHub: [@Bb-07](https://github.com/Bb-07)

---

⭐ If you find this project useful, consider giving the repository a star!

**Developed with C Programming.**
