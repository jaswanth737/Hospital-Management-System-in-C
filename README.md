
<div align="center">

# 🏥 HOSPITAL MANAGEMENT SYSTEM

### A Data Structures Based Application Using C

<br>

<img src="hospital_managment.png" width="85%" alt="Hospital Management System">

<br><br>

**A simple console-based application to manage patient registration, consultation queues and medical history using C programming.**

<br>

![C Language](https://img.shields.io/badge/Language-C-0C7C91?style=flat-square)
![Linked List](https://img.shields.io/badge/Linked_List-Implemented-163A5F?style=flat-square)
![Queue](https://img.shields.io/badge/Queue-FIFO-0C7C91?style=flat-square)
![Stack](https://img.shields.io/badge/Stack-LIFO-163A5F?style=flat-square)

</div>

---

## About the Project

The **Hospital Management System** is a menu-driven application developed using C programming.

It helps manage patient records and consultation activities using fundamental data structures.

The project demonstrates how Linked Lists, Queues, Stacks, Pointers and Dynamic Memory Allocation can be applied to a practical application.

## Key Features

| Feature | Description |
|:---|:---|
| Patient Registration | Register patients with ID, name, age and disease. |
| View Patients | Display all registered patient records. |
| Patient Search | Search patients using their unique ID. |
| Consultation Queue | Add registered patients to the queue. |
| Patient Consultation | Remove the next patient for consultation. |
| Consultation History | Maintain completed consultation records. |
| Last Consulted Patient | Display the most recently consulted patient. |
| Record Deletion | Delete registered patient records. |
| System Analytics | Display patient and queue counts. |

## Data Structures Used

### 01. Singly Linked List
Used to store and manage registered patient information.

### 02. Queue (FIFO)
Used to maintain the consultation order. The first patient added is served first.

### 03. Stack (LIFO)
Used to maintain consultation history. The most recently consulted patient is available at the top.

## Project Workflow

```text
          START
            |
            v
      MAIN MENU
            |
            v
    PATIENT REGISTRATION
            |
            v
       LINKED LIST
            |
            v
    ADD PATIENT TO QUEUE
            |
            v
       FIFO QUEUE
            |
            v
    PATIENT CONSULTATION
            |
            v
     CONSULTATION HISTORY
            |
            v
        STACK (LIFO)
            |
            v
       VIEW HISTORY
            |
            v
           EXIT
```

## Project Structure

```text
Hospital-Management-System-in-C/
│
├── assets/
│   └── hospital_managment.png
│
├── hospital_management.c
│
├── README.md
│
└── .gitignore
```

## Technologies Used

| Technology | Purpose |
|:---|:---|
| C Programming | Application development |
| GCC | Compilation |
| Structures | Patient data management |
| Pointers | Memory and node connections |
| Linked List | Patient registration |
| Queue | Consultation management |
| Stack | Consultation history |
| Dynamic Memory | Runtime memory allocation |

## Sample Output

**Main Menu**

```text
========== AIIMS HOSPITAL ==========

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

**Patient Registration**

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

**Consultation Queue**

```text
========== CONSULTATION QUEUE ==========

Patient ID    Patient Name    Age    Disease
101           John Kumar      28     Fever
102           Sai Teja        32     Headache

========================================
```

## How to Run

**1. Clone the repository**

```bash
git clone https://github.com/YOUR_USERNAME/Hospital-Management-System-in-C.git
```

**2. Open the project folder**

```bash
cd Hospital-Management-System-in-C
```

**3. Compile the program**

```bash
gcc hospital_management.c -o hospital
```

**4. Run the application**

Linux / macOS:

```bash
./hospital
```

Windows:

```bash
hospital.exe
```

## Concepts Implemented

- Structures and `typedef`
- Pointers and structure pointers
- Singly Linked Lists
- Queue operations (Enqueue and Dequeue)
- Stack operations (Push and Peek)
- Dynamic Memory Allocation (`malloc` and `free`)
- Searching, insertion and deletion
- Modular functions and menu-driven programming

## Project Limitations

- Patient information is stored in RAM.
- Records are not permanently saved.
- No database integration.
- No login or authentication system.
- Console-based user interface.

## Author

<div align="center">

### G. Jaswanth Kumar

**C Programming | Data Structures | Embedded Systems**

*Building practical solutions through programming.*

---

⭐ If you find this project useful, consider giving the repository a star.

**Made with C Programming**

</div>
