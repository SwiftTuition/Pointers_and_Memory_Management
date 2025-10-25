# Exercise 4: Student Record System

**Difficulty:** Hard
**Estimated Time:** 90-120 minutes
**Topics:** Structures, dynamic arrays, pointers to structures, CRUD operations

## 📝 Problem Statement

Build a student record management system using dynamic memory allocation. Store student information (name, ID, marks) in a dynamically allocated array of structures. Implement functions to add, search, and analyze student data.

## 📋 Structure Definition

```c
typedef struct {
    char name[50];
    int id;
    float marks;
} Student;
```

## 🎯 Functions to Implement

```c
Student *create_student_database(int *size);
void add_student(Student **database, int *size, int *capacity);
Student *search_by_id(Student *database, int size, int id);
float calculate_average(Student *database, int size);
void print_all_students(Student *database, int size);
void free_database(Student *database);
```

## 📥 Features

1. Add students dynamically (reallocate if needed)
2. Search by student ID
3. Calculate class average
4. Print all records
5. Properly manage memory

## 💡 Key Concepts

- Structures
- Pointers to structures (`->` operator)
- Dynamic arrays with reallocation
- Memory management with structures

## ✅ Expected Behavior

- Start with capacity of 2 students
- Double capacity when full
- Free all memory at end
- Handle empty database gracefully
