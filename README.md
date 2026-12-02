# Railway-Reservation-Waiting-List-System

# Railway Ticket Reservation System in C

## 📌 Project Overview
The **Railway Ticket Reservation System** is a menu-driven C programming project that simulates a basic railway ticket booking and cancellation system.

It manages passengers in three categories:
- **Confirmed Tickets:** Passengers get confirmed seats.
- **RAC (Reservation Against Cancellation):** Passengers are placed in RAC when confirmed seats are full.
- **Waiting List:** Passengers are placed in the waiting list when both confirmed and RAC are full.

When a confirmed ticket is cancelled, the system automatically promotes passengers from RAC to Confirmed and from Waiting List to RAC.

## ✨ Features

- Book railway tickets.
- Automatically generate unique PNR numbers.
- Manage confirmed reservations.
- Maintain RAC and Waiting Lists.
- Cancel confirmed tickets using PNR.
- Automatically upgrade RAC passengers after cancellation.
- Automatically move waiting passengers to RAC.
- Display all passenger lists.
- Prevent bookings when all lists are full.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Header Files:** `stdio.h`, `stdlib.h`, `string.h`
- **Data Structures:**
  - Singly Linked List – Confirmed Tickets
  - Array – RAC Queue
  - Circular Queue – Waiting List
- **Memory Management:** Dynamic memory allocation using `malloc()` and `free()`.

## 📚 Data Structure Implementation

| Data Structure | Purpose |
|---|---|
| Linked List | Stores confirmed passengers dynamically |
| Array | Manages RAC passengers |
| Circular Queue | Manages waiting-list passengers |

## ⚙️ Reservation Limits

| Category | Maximum Capacity |
|---|---:|
| Confirmed | 3 |
| RAC | 2 |
| Waiting List | 3 |
| **Total** | **8** |

## 🔄 Working of the Project

### 1. Ticket Booking
- If confirmed seats are available, the ticket gets confirmed.
- Otherwise, the passenger is added to RAC.
- If RAC is full, the passenger is added to the waiting list.
- If all categories are full, booking is rejected.

### 2. Ticket Cancellation
- Passenger enters the confirmed ticket's PNR.
- The system removes that passenger from the confirmed list.
- The first RAC passenger gets a confirmed ticket.
- The first waiting-list passenger moves to RAC.

### 3. Show All Passengers

Displays:
- Confirmed passenger details
- RAC passenger details
- Waiting-list passenger details

## 🖥️ Menu Options

```text
1. Book
2. Cancel
3. Show All
0. Exit
```

## 🎯 Concepts Covered

- Structures (`struct`)
- Functions
- Pointers
- Singly Linked Lists
- Arrays
- Queue
- Circular Queue
- Dynamic Memory Allocation
- Insertion and Deletion
- Conditional Statements
- Loops

## ⚠️ Limitations

- Passenger data is not stored permanently in a file.
- Only confirmed tickets can be cancelled.
- Passenger names cannot contain spaces because `scanf("%29s", ...)` is used.
- The system supports a fixed RAC and waiting-list capacity.
- It is a basic simulation and does not connect to an actual railway reservation system.

## 🚀 Future Improvements

- Add file handling to save passenger records.
- Allow cancellation of RAC and waiting-list tickets.
- Support passenger names with spaces.
- Add train numbers, journey dates and seat numbers.
- Add passenger search functionality.

## 👨‍💻 Conclusion

This project demonstrates how different data structures can work together to build a basic railway reservation system. It provides practical understanding of linked lists, arrays, queues and circular queues through real-world booking and cancellation operations.
