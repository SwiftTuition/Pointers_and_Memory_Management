# CP143 Pointers and Memory Management - Practice Exercises

Welcome to the practice exercises for **Pointers and Memory Management**! This package contains 5 comprehensive exercises designed to help you master pointers, dynamic memory, and memory management in C.

## 📋 Exercise Overview

| Exercise | Difficulty | Topics Covered | Estimated Time |
|----------|-----------|----------------|----------------|
| 1. Pointer Swap | Easy | Pointer basics, address-of, dereference, swap function | 30-45 min |
| 2. Array Manipulation | Medium | Pointer arithmetic, array traversal, no indexing | 45-60 min |
| 3. Dynamic Strings | Medium | malloc(), free(), string arrays, sorting | 60-90 min |
| 4. Student Records | Hard | Structures, dynamic arrays, CRUD operations | 90-120 min |
| 5. Pointer Challenges | Medium | Pointer comparisons, address calculations | 45-60 min |

## 🎯 Learning Objectives

After completing these exercises, you will be able to:

- Declare and use pointers with various data types
- Understand and apply pointer arithmetic
- Implement call-by-reference functions
- Dynamically allocate and free memory
- Work with arrays using pointer notation
- Manage memory efficiently and avoid leaks
- Use pointers with structures
- Debug pointer-related errors

## 🚀 Getting Started

### Option 1: Local Development

1. Extract this folder to your preferred location
2. Navigate to an exercise folder (e.g., `Exercise_01_Pointer_Swap/`)
3. Read the `README.md` for specifications
4. Edit the starter `.c` file
5. Compile: `gcc exercise_1.c -o exercise_1 -Wall`
6. Run: `./exercise_1` (Linux/Mac) or `exercise_1.exe` (Windows)
7. Test with the provided test cases

### Option 2: GitHub Codespaces

1. Push this repository to GitHub
2. Open in Codespaces
3. Use the integrated terminal to compile and run
4. All tools are pre-installed!

## 📁 File Structure

```
Exercises/
├── README.md (this file)
├── Exercise_01_Pointer_Swap/
│   ├── README.md
│   ├── exercise_1.c (starter code)
│   └── test_cases.txt
├── Exercise_02_Array_Manipulation/
│   ├── README.md
│   ├── exercise_2.c
│   └── test_cases.txt
├── Exercise_03_Dynamic_Strings/
│   ├── README.md
│   ├── exercise_3.c
│   └── test_cases.txt
├── Exercise_04_Student_Records/
│   ├── README.md
│   ├── exercise_4.c
│   └── test_cases.txt
└── Exercise_05_Pointer_Challenges/
    ├── README.md
    ├── exercise_5.c
    └── test_cases.txt
```

## 💻 Compilation Commands

### Basic Compilation
```bash
gcc exercise_1.c -o exercise_1
```

### With All Warnings (Recommended)
```bash
gcc -Wall exercise_1.c -o exercise_1
```

### With Debugging Symbols
```bash
gcc -g -Wall exercise_1.c -o exercise_1
```

### Checking for Memory Leaks (Linux/Mac)
```bash
valgrind --leak-check=full ./exercise_1
```

## 🧪 Testing Your Code

Each exercise includes:
- **test_cases.txt**: Sample inputs and expected outputs
- **Specifications**: Clear input/output requirements
- **Edge cases**: Boundary conditions to test

### Testing Checklist

- [ ] Compiles without errors
- [ ] Compiles without warnings (with `-Wall`)
- [ ] Passes all provided test cases
- [ ] Handles edge cases (empty input, NULL pointers, etc.)
- [ ] No memory leaks (check with valgrind)
- [ ] Properly frees all allocated memory
- [ ] Uses appropriate error handling

## 📖 Recommended Order

Complete the exercises in order:

1. **Exercise 1** - Build your foundation with pointer basics
2. **Exercise 2** - Master pointer arithmetic
3. **Exercise 3** - Learn dynamic memory management
4. **Exercise 4** - Apply everything in a real-world scenario
5. **Exercise 5** - Test your deep understanding

## 🎓 Tips for Success

### Understanding Pointers

- **Draw memory diagrams**: Visualize addresses and values
- **Print everything**: Use printf to see addresses and values
- **One step at a time**: Test each function before moving on

### Avoiding Common Mistakes

- **Always initialize pointers**: Don't leave them uninitialized
- **Check for NULL**: Before dereferencing, check if pointer is NULL
- **Match malloc with free**: Every allocation needs deallocation
- **Use const for read-only**: `const int *ptr` prevents modification

### Debugging Pointer Issues

1. Print pointer addresses: `printf("%p\n", (void*)ptr);`
2. Print dereferenced values: `printf("%d\n", *ptr);`
3. Check array bounds: Ensure you're not going out of bounds
4. Use a debugger: gdb (Linux/Mac) or Visual Studio debugger (Windows)

## 🔧 IDE Setup

### Code::Blocks
1. Create a new console application
2. Add the `.c` file to your project
3. Build and run

### VS Code
1. Install C/C++ extension
2. Open the exercise folder
3. Use integrated terminal to compile and run

### CLion
1. Open as a C project
2. Configure CMake
3. Build and run

## 📚 Resources

- **CP143 Textbook**: Chapters on pointers and memory
- **Practical 7 & 8**: Similar difficulty level
- **Swift Guide Theory**: Review pointer concepts
- **Online Resources**:
  - C Pointer Tutorial: https://www.learn-c.org/en/Pointers
  - Memory Management: https://www.tutorialspoint.com/c_standard_library/c_function_malloc.htm

## ⚠️ Important Notes

### Memory Management Rules

1. **Every malloc() needs a free()**
   ```c
   int *ptr = malloc(10 * sizeof(int));
   // Use ptr...
   free(ptr);  // Don't forget this!
   ```

2. **Don't dereference NULL pointers**
   ```c
   int *ptr = NULL;
   // if (ptr != NULL) *ptr = 5;  // Check first!
   ```

3. **Don't access freed memory**
   ```c
   free(ptr);
   ptr = NULL;  // Good practice
   // Don't use ptr after this!
   ```

### Pointer Arithmetic Reminders

- `ptr + 1` moves forward by sizeof(*ptr) bytes
- `ptr++` increments pointer to next element
- `ptr - ptr2` gives number of elements between pointers (if same array)

## 🏆 Assessment Criteria

Your solutions will be evaluated on:

1. **Correctness** (40%): Produces correct output
2. **Memory Management** (25%): No leaks, proper allocation/deallocation
3. **Code Quality** (20%): Clean, readable, well-commented
4. **Efficiency** (15%): Appropriate use of pointers

## 🆘 Getting Help

If you're stuck:

1. **Re-read the README**: Specifications are detailed
2. **Check test cases**: Understand expected behavior
3. **Review theory**: Go back to Swift Guide theory.html
4. **Draw diagrams**: Visualize memory layout
5. **Ask for help**: But try first!

## 📝 Submission Guidelines

If you're submitting for evaluation:

1. Include comment block at top of each file:
   ```c
   /*
    * File: exercise_1.c
    * Author: [Your Name]
    * Student Number: [Your Number]
    * Date: [Date]
    * Description: [Exercise description]
    */
   ```

2. Ensure code compiles without errors or warnings
3. Test with all provided test cases
4. Check for memory leaks
5. Comment complex sections

## 🎉 Good Luck!

Remember: Pointers are challenging but incredibly powerful. Take your time, test thoroughly, and don't hesitate to experiment. Every segmentation fault is a learning opportunity!

---

**Swift Tuition** - Your knowledge partner
