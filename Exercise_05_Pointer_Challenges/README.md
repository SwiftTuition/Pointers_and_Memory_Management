# Exercise 5: Pointer Arithmetic Challenge

**Difficulty:** Medium
**Estimated Time:** 45-60 minutes
**Topics:** Pointer comparisons, address calculations, memory layout understanding

## 📝 Problem Statement

Solve multiple small challenges that test deep understanding of pointer arithmetic, memory layout, and pointer operations.

## 🎯 Challenges

### Challenge 1: Pointer Distance
Given two pointers in the same array, calculate the number of elements between them.

### Challenge 2: Middle Element
Find the middle element of an array using only pointers (no division).

### Challenge 3: Pointer Swap Without Temp
Swap two integers using pointers without a temporary variable.

### Challenge 4: Array Bounds Check
Write a function to check if a pointer is within array bounds.

### Challenge 5: Memory Layout
Print the memory layout of an array (addresses and values).

## 📋 Functions to Implement

```c
int pointer_distance(int *p1, int *p2);
int *find_middle(int *arr, int size);
void swap_no_temp(int *a, int *b);
int is_within_bounds(int *ptr, int *arr, int size);
void print_memory_layout(int *arr, int size);
```

## 💡 Key Concepts

- Pointer subtraction gives element count
- Pointer arithmetic follows type size
- Addresses increase by sizeof(type)
- Pointer comparisons (<, >, ==)
- Memory visualization

## ✅ Expected Skills

After completing:
- Master pointer arithmetic
- Understand memory layout
- Confident with address calculations
- Can debug pointer issues easily
