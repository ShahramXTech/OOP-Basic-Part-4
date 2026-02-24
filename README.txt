# OOP-Basic-Part-4
CS112 OOP Lab #04: Advanced C++ implementations featuring destructors, deep/shallow copy semantics, and friend functions. Seven practical tasks demonstrating dynamic memory management, resource cleanup, and controlled private access in Student, Book &amp; ShoppingCart systems.
# CS112 Object-Oriented Programming — Lab Task #04

Advanced C++ implementations demonstrating **destructors**, **deep/shallow copy semantics**, and **friend functions** through seven practical programming tasks. This repository showcases proper resource management, memory safety, and controlled access to private class members.

## 🔑 Core Concepts Implemented

| Concept | Purpose | Critical Insight |
|---------|---------|------------------|
| **Destructor** | Automatic cleanup of dynamically allocated resources | Prevents memory leaks; called when object exits scope |
| **Deep Copy** | Independent memory allocation for copied objects | Prevents shared-pointer corruption; essential for dynamic data |
| **Shallow Copy** | Pointer duplication without new memory allocation | Demonstrates unintended side effects when modifying shared data |
| **Friend Function** | External function with private member access | Enables controlled encapsulation bypass without inheritance |

## 📂 Task Implementation Summary

### Task 1: Student Deep Copy
- Dynamically allocates `char* name` and `int* grades` arrays
- Custom deep copy constructor allocates **new memory** for each field
- Destructor safely releases both allocations
- Modification of original student's grades **does not affect** copied object

### Task 2: Student Shallow Copy (Contrast)
- Uses compiler-generated/default shallow copy constructor
- Both objects share **same memory pointers** for name and grades
- Modifying original student's grades **unintentionally alters** copied object
- Demonstrates critical need for deep copy with dynamic data

### Task 3: Library System with Friend Access
- `Book` class hides `price` as private member
- `showPrice()` declared as friend function → accesses private data externally
- Destructor confirms resource cleanup on scope exit
- Illustrates controlled encapsulation breach for display logic

### Task 4: Travel Distance Aggregator
- `add(Travel)` member function accepts another object as parameter
- Sums `kilometer` and `hour` values between calling and parameter objects
- Demonstrates object-to-object interaction via member functions

### Task 5: Room Width Accessor
- `printWidth(Room)` defined as friend function (non-member)
- Accesses private `width` without being part of class interface
- Shows separation of display logic from class definition

### Task 6: Cylinder Radius Inspector
- `setRadius(double)` member function sets private `radius`
- `showRadius(Cylinder)` friend function reads and displays value
- Clean separation: mutation via member, inspection via friend

### Task 7: ShoppingCart Destructor Analytics
- Tracks `itemCount` and `totalPrice` privately
- Destructor **automatically calculates** average price per item on cleanup
- Demonstrates destructor utility beyond memory deallocation → business logic execution

## 💡 Critical Design Patterns

```cpp
// Deep Copy Pattern (Task 1)
Student(const Student& other) {
    name = new char[strlen(other.name) + 1];
    strcpy(name, other.name);          // New memory allocation
    grades = new int[numGrades];
    for(int i=0; i<numGrades; i++)
        grades[i] = other.grades[i];   // Element-wise copy
}

// Shallow Copy Risk (Task 2)
Student(const Student& other) {
    name = other.name;    // ⚠️ Shared pointer!
    grades = other.grades; // ⚠️ Shared array!
}

// Friend Function Declaration (Task 3)
class Book {
private:
    double price;
public:
    friend void showPrice(const Book& b); // External access granted
};

┌──────────────────────────────────────────────┐
│  Name    : Shahram Tariq                     │
│  GitHub  : @ShahramXTech                     │
│ │ Software Engineering │
│                       
└──────────────────────────────────────────────┘
