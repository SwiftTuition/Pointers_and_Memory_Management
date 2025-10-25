# Exercise 3: Dynamic String Array

**Difficulty:** Medium
**Estimated Time:** 60-90 minutes
**Topics:** Dynamic memory allocation, malloc(), free(), string handling, memory leaks

## 📝 Problem Statement

Create a program that reads n strings from the user, stores them in a dynamically allocated array, sorts them alphabetically, and properly frees all allocated memory.

## 🎯 Learning Objectives

- Allocate memory dynamically with malloc()
- Free allocated memory with free()
- Work with arrays of strings (char **)
- Handle string input safely
- Prevent memory leaks
- Sort strings alphabetically

## 📋 Requirements

### Function Prototypes

```c
char **create_string_array(int n);
void read_strings(char **arr, int n);
void sort_strings(char **arr, int n);
void print_strings(char **arr, int n);
void free_string_array(char **arr, int n);
```

### Specifications

1. **create_string_array**: Allocate array of n string pointers
2. **read_strings**: Read n strings from user (max 100 chars each)
3. **sort_strings**: Sort strings alphabetically (use strcmp)
4. **print_strings**: Print all strings
5. **free_string_array**: Free all memory (strings + array)

## 📥 Input/Output Example

```
How many strings? 3
Enter string 1: Zebra
Enter string 2: Apple
Enter string 3: Mango

Original strings:
1. Zebra
2. Apple
3. Mango

Sorted strings:
1. Apple
2. Mango
3. Zebra
```

## 💡 Key Concepts

### Memory Allocation for String Array

```c
// Allocate array of pointers
char **arr = malloc(n * sizeof(char*));

// Allocate each string
for (int i = 0; i < n; i++) {
    arr[i] = malloc(MAX_LEN * sizeof(char));
}
```

### Memory Deallocation

```c
// Free each string first
for (int i = 0; i < n; i++) {
    free(arr[i]);
}
// Then free the array
free(arr);
```

## ✅ Completion Checklist

- [ ] All malloc() calls have matching free()
- [ ] No memory leaks (test with valgrind)
- [ ] Strings sorted correctly
- [ ] Handles empty strings
- [ ] Proper error checking for malloc()
- [ ] Works with any number of strings
