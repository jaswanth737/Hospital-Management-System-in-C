# Hospital-Management-System-in-C
Hospital Management System developed using C programming, implementing Linked List, Queue, Stack, and Dynamic Memory Allocation to manage patient registration, consultation queues, and medical history.


# 🏥 Hospital Management System in C

<p align="center">
  <img src="assets/readme-banner.png" alt="Hospital Management System Banner" width="100%">
</p>

<p align="center">
  <strong>A Console-Based Hospital Management Application Using Data Structures</strong>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c" alt="C">
  <img src="https://img.shields.io/badge/Domain-Data%20Structures-0A66C2?style=for-the-badge" alt="Data Structures">
  <img src="https://img.shields.io/badge/Linked%20List-Implemented-success?style=for-the-badge" alt="Linked List">
  <img src="https://img.shields.io/badge/Queue-FIFO-orange?style=for-the-badge" alt="Queue">
  <img src="https://img.shields.io/badge/Stack-LIFO-purple?style=for-the-badge" alt="Stack">
</p>

---

## 📌 Table of Contents

- [Project Overview](#-project-overview)
- [Project Objectives](#-project-objectives)
- [Key Features](#-key-features)
- [Data Structures Used](#-data-structures-used)
- [System Architecture](#-system-architecture)
- [Project Workflow](#-project-workflow)
- [Project Structure](#-project-structure)
- [Technologies Used](#-technologies-used)
- [Sample Program Outputs](#-sample-program-outputs)
- [Installation and Execution](#-installation-and-execution)
- [Menu Options](#-menu-options)
- [Concepts Implemented](#-concepts-implemented)
- [Limitations](#-limitations)
- [Future Enhancements](#-future-enhancements)
- [Learning Outcomes](#-learning-outcomes)
- [Author](#-author)

---

## 🚀 Project Overview

The **Hospital Management System** is a menu-driven console application developed using the C programming language.

The primary purpose of this project is to manage hospital patient information and consultation activities using fundamental data structures.

The application provides facilities for:

- Registering new patients.
- Displaying registered patient records.
- Searching patients using their unique ID.
- Adding registered patients to a consultation queue.
- Removing patients after consultation.
- Maintaining consultation history.
- Viewing the last consulted patient.
- Deleting patient records.
- Displaying system statistics.
- Viewing patients waiting in the consultation queue.

This project demonstrates the practical implementation of **Singly Linked Lists, Queues, Stacks, Pointers and Dynamic Memory Allocation** in a real-world-inspired application.

---

## 🎯 Project Objectives

1. Understand the practical implementation of data structures in C.
2. Manage patient records dynamically using linked lists.
3. Implement FIFO-based patient consultation management.
4. Maintain consultation history using a stack.
5. Understand memory allocation and deallocation.
6. Develop a menu-driven application using modular functions.
7. Improve problem-solving and logical programming skills.

---

## ⭐ Key Features

| No. | Feature | Description |
|---|---|---|
| 01 | Patient Registration | Register patients with ID, name, age and disease. |
| 02 | View Patients | Display all registered patient records. |
| 03 | Patient Search | Search for a patient using their ID. |
| 04 | Add to Queue | Add registered patients to the consultation queue. |
| 05 | Remove from Queue | Remove the next patient for consultation. |
| 06 | Consultation History | Maintain completed consultation records. |
| 07 | Last Consulted Patient | Display the most recently consulted patient. |
| 08 | Record Deletion | Delete a registered patient record. |
| 09 | System Analytics | Display registered patient and queue counts. |
| 10 | Print Queue | Display all patients waiting for consultation. |
| 11 | Exit | Exit the application. |

---

## 🧠 Data Structures Used

### 1. Singly Linked List

Used for storing registered patient information.

Each node contains:

- Patient ID
- Patient Name
- Patient Age
- Patient Disease
- Pointer to the next patient node

**Node representation:**

```text
+------------+----------------+---------+
| Patient ID | Patient Details| Next    |
+------------+----------------+---------+
                                    |
                                    v
                              Next Patient
```

**Implementation:**

```c
typedef struct hosp {
    int patient_id;
    char patient_name[20];
    int patient_age;
    char patient_disease[100];
    struct hosp *next;
} sll;
```

**Operations:**
- Insert patient records.
- Display all records.
- Search by patient ID.
- Delete patient records.

### 2. Queue (FIFO)

The queue is used to manage patients waiting for consultation.

FIFO means **First In, First Out**.

The patient who enters the queue first will be served first.

**Queue representation:**

```text
 FRONT                              REAR
   |                                  |
   v                                  v
+--------+    +--------+    +--------+
|Patient1| -> |Patient2| -> |Patient3| -> NULL
+--------+    +--------+    +--------+
```

**Implementation:**

```c
typedef struct queue {
    int patient_id;
    char patient_name[20];
    int patient_age;
    char patient_disease[100];
    struct queue *next;
} que;
```

**Operations:**
- Enqueue: Add a patient to the queue.
- Dequeue: Remove the next patient.
- Display: Print all waiting patients.

### 3. Stack (LIFO)

The stack is used to maintain consultation history.

LIFO means **Last In, First Out**.

The most recently consulted patient is available at the top of the stack.

**Stack representation:**

```text
          TOP
           |
      +----------+
      | Patient3 |
      +----------+
      | Patient2 |
      +----------+
      | Patient1 |
      +----------+
```

**Implementation:**

```c
typedef struct stack {
    int patient_id;
    char patient_name[20];
    int patient_age;
    char patient_disease[100];
    struct stack *next;
} stack;
```

**Operations:**
- Push: Add a consulted patient to history.
- Traverse: Display consultation history.
- Peek: Display the last consulted patient.

---

## 🏗️ System Architecture

The following diagram explains the major components of the application.

```mermaid
flowchart TD
    A([Start Application]) --> B[Display Main Menu]
    B --> C{Select Operation}

    C -->|1| D[Patient Registration]
    C -->|2| E[View Registered Patients]
    C -->|3| F[Search Patient]
    C -->|4| G[Add Patient to Queue]
    C -->|5| H[Consult Next Patient]
    C -->|6| I[Consultation History]
    C -->|7| J[Last Consulted Patient]
    C -->|8| K[Delete Patient Record]
    C -->|9| L[Display Analytics]
    C -->|10| M[Print Consultation Queue]
    C -->|11| N([Exit])

    D --> O[(Linked List)]
    E --> O
    F --> O
    K --> O

    G --> P[(Queue - FIFO)]
    H --> P
    H --> Q[(Stack - LIFO)]

    I --> Q
    J --> Q

    L --> B
    M --> B
    O --> B
    P --> B
    Q --> B
```

---

## 🔄 Project Workflow

```mermaid
flowchart TD
    A([Start]) --> B[Register Patient]
    B --> C[Store Patient in Linked List]
    C --> D[Select Patient for Queue]
    D --> E[Insert into FIFO Queue]
    E --> F[Consult Next Patient]
    F --> G[Remove from Queue]
    G --> H[Push Patient into History Stack]
    H --> I[View Consultation History]
    I --> J[Display Analytics]
    J --> K([Exit])
```

### Workflow Explanation

1. The application starts and displays the main menu.
2. The user registers patient information.
3. Patient details are stored in a singly linked list.
4. Registered patients are added to the consultation queue.
5. The next patient is removed from the queue for consultation.
6. The consulted patient's details are stored in the history stack.
7. Users can view consultation history and analytics.
8. The application exits when the user selects option 11.

---

## 📂 Project Structure

```text
Hospital-Management-System-in-C/
│
├── assets/
│   └── readme-banner.png
│
├── hospital_management.c
│
├── README.md
│
└── .gitignore
```

| File | Purpose |
|---|---|
| `hospital_management.c` | Main C source code containing the application logic. |
| `README.md` | Project documentation. |
| `.gitignore` | Specifies files Git should ignore. |
| `assets/` | Contains project documentation images. |

---

## 💻 Technologies Used

| Technology | Purpose |
|---|---|
| C Programming | Application development |
| GCC Compiler | Compilation |
| Structures | Patient data organization |
| Pointers | Dynamic node connections |
| Singly Linked List | Patient registration |
| Queue | Consultation management |
| Stack | Consultation history |
| Dynamic Memory Allocation | Runtime memory management |

---

## 🖥️ Sample Program Outputs

The following are illustrative console-output examples showing the expected presentation of the application's operations.

### 1. Main Menu

```text
========== AIIMS HOSPITAL ==========

Menu editor:

1. Patient registration
2. View registered patients
3. Patient search by id
4. Add registered patient to the queue
5. Remove patient from consultant queue
6. Consultation history
7. View last consulted patient
8. Record deletion
9. System analytics
10. Print list of patients in queue
11. Quit

Enter your choice:
```

### 2. Patient Registration

```text
ENTER Patient ID: 101

Enter the name of the patient:
John Kumar

Enter the age of the patient:
28

Enter the issue of the patient:
Fever

Patient registration completed.
```

### 3. View Registered Patients

```text
===============================================================
Patient ID  Patient Name         Age        Disease
===============================================================
101         John Kumar           28         Fever
102         Sai Teja             32         Headache
103         Ramesh               45         Diabetes
===============================================================
```

### 4. Patient Search

```text
Enter the id to search: 101

===============================================================
Patient ID  Patient Name         Age        Disease
===============================================================
101         John Kumar           28         Fever
===============================================================
```

### 5. Add Patient to Consultation Queue

```text
patient is added to queue

data added successfully
```

### 6. Remove Patient from Consultation Queue

```text
The patient should go to the doctor is:

101    John Kumar    28    Fever

patient is removed from queue
```

### 7. Consultation History

```text
======== Consultation History of Patients ========

Patient ID  Patient Name         Age        Disease
===============================================================
101         John Kumar           28         Fever
102         Sai Teja             32         Headache
===============================================================
```

### 8. View Last Consulted Patient

```text
======== Last Consulted Patient ========

Patient ID  Patient Name         Age        Disease
===============================================================
102         Sai Teja             32         Headache
===============================================================
```

### 9. System Analytics

```text
Total registered patients: 3

Total patients in the queue: 1
```

### 10. Print Consultation Queue

```text
========== CONSULTATION QUEUE ==========

+------------+----------------------+------------+----------------------+
| Patient ID | Patient Name         | Patient Age| Patient Disease      |
+------------+----------------------+------------+----------------------+
| 103        | Ramesh               | 45         | Diabetes             |
+------------+----------------------+------------+----------------------+
```

---

## ⚙️ Installation and Execution

### Prerequisites

Before running the application, make sure you have:

- GCC compiler or another compatible C compiler.
- Windows, Linux or macOS.
- Terminal or command prompt.

### Step 1: Clone the Repository

```bash
git clone https://github.com/YOUR_USERNAME/Hospital-Management-System-in-C.git
```

### Step 2: Navigate to the Project Folder

```bash
cd Hospital-Management-System-in-C
```

### Step 3: Compile the Program

```bash
gcc hospital_management.c -o hospital
```

### Step 4: Execute the Program

**Linux / macOS:**

```bash
./hospital
```

**Windows:**

```bash
hospital.exe
```

---

## 📋 Menu Options

| Option | Operation | Data Structure |
|---|---|---|
| 1 | Patient Registration | Linked List |
| 2 | View Registered Patients | Linked List |
| 3 | Search Patient by ID | Linked List |
| 4 | Add Patient to Queue | Queue |
| 5 | Remove Patient from Queue | Queue + Stack |
| 6 | Consultation History | Stack |
| 7 | Last Consulted Patient | Stack |
| 8 | Record Deletion | Linked List |
| 9 | Display Counts | Counters |
| 10 | Print Queue | Queue |
| 11 | Exit | - |

---

## 📚 Concepts Implemented

This project provides practical exposure to the following C programming concepts.

### Core C Programming

- Structures and typedef.
- Functions and function declarations.
- Global variables.
- Conditional statements.
- Switch-case.
- Loops.
- String handling.

### Pointers and Memory Management

- Structure pointers.
- Pointer traversal.
- Dynamic memory allocation using `malloc()`.
- Memory deallocation using `free()`.
- NULL pointer checking.
- Linked node connections.

### Data Structures

- Singly Linked List.
- Queue implementation.
- Stack implementation.
- FIFO and LIFO principles.
- Insertion and deletion.
- Traversal and searching.

---

## ⏱️ Time Complexity

The following table describes the expected complexity of the implemented data-structure operations.

| Operation | Expected Time Complexity |
|---|---|
| Patient Registration | O(n) |
| Display Patients | O(n) |
| Search Patient | O(n) |
| Add Patient to Queue | O(1) |
| Remove Patient from Queue | O(1) |
| Push to Stack | O(1) |
| Display Consultation History | O(n) |
| View Last Consulted Patient | O(1) |
| Delete Patient Record | O(n) |
| Display Queue | O(n) |

*Note: Patient registration traverses the linked list to locate its last node. Queue operations use front and rear pointers.*

---

## ⚠️ Limitations

The current implementation is a learning-oriented console application.

- Patient records are stored in RAM and are not permanently saved.
- Data is lost when the application terminates.
- There is no database integration.
- There is no login or authentication system.
- The application does not provide a graphical interface.
- Input validation and error handling can be improved.
- Patient record deletion and queue synchronization require additional safeguards.

---

## 🔮 Future Enhancements

The project can be extended with the following features:

- [ ] Database integration using MySQL or SQLite.
- [ ] Patient record persistence using file handling.
- [ ] Doctor login and authentication.
- [ ] Appointment scheduling.
- [ ] Separate doctor and administrator roles.
- [ ] Improved input validation.
- [ ] GUI-based interface using C++ or another suitable technology.
- [ ] Advanced analytics and reporting.
- [ ] Modular architecture using multiple C source and header files.

---

## 🎓 Learning Outcomes

Through this project, I gained practical experience in:

- Understanding and implementing linked lists.
- Implementing queue and stack operations.
- Managing dynamic memory.
- Working with pointers and structures.
- Building menu-driven applications.
- Understanding FIFO and LIFO behavior.
- Applying data structures to practical problems.
- Improving logical thinking and debugging skills.

---

## 👨‍💻 Author

<p align="center">
  <strong>Developed by: G. Jaswanth Kumar</strong>
</p>

<p align="center">
  C Programming | Data Structures | Embedded Systems | Software Development
</p>

<p align="center">
  <em>Learning, Building and Improving through Practical Projects.</em>
</p>

---

## ⭐ Support

If you find this project useful for learning C programming and data structures, consider giving the repository a ⭐ star.

Your feedback and suggestions are always welcome!

<p align="center">
  <strong>Thank You for Visiting My Project!</strong>
</p>

<p align="center">
  Made with ❤️ using C Programming
</p>
