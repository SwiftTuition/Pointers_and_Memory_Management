# Exercise 2: Array Manipulation with Pointers

**Difficulty:** Medium
**Estimated Time:** 45-60 minutes
**Topics:** Pointer arithmetic, array traversal, pointer-array equivalence

## 📝 Problem Statement

Implement functions to manipulate arrays using **ONLY pointer arithmetic**. You are **NOT allowed** to use array indexing (`arr[i]`) - you must use pointer notation (`*(ptr + i)` or `*ptr++`) throughout.

This exercise forces you to understand the relationship between pointers and arrays, and master pointer arithmetic.

## 🎯 Learning Objectives

- Understand array-pointer equivalence
- Master pointer arithmetic (`ptr++`, `ptr + offset`)
- Traverse arrays using pointers
- Manipulate array elements through pointers
- Implement algorithms without array indexing

## 📋 Requirements

### Function Prototypes

```c
void reverse_array(int *arr, int size);
int find_min(int *arr, int size);
int find_max(int *arr, int size);
void print_array(int *arr, int size);
```

### Specifications

1. **reverse_array(int *arr, int size)**
   - Reverses the array in-place
   - Uses pointer arithmetic only (no array indexing)
   - Example: `[1, 2, 3, 4, 5]` becomes `[5, 4, 3, 2, 1]`

2. **find_min(int *arr, int size)**
   - Returns the minimum value in the array
   - Uses pointer arithmetic to traverse
   - Assumes array has at least 1 element

3. **find_max(int *arr, int size)**
   - Returns the maximum value in the array
   - Uses pointer arithmetic to traverse
   - Assumes array has at least 1 element

4. **print_array(int *arr, int size)**
   - Prints all array elements on one line
   - Uses pointer arithmetic only
   - Format: `[1, 2, 3, 4, 5]`

## 📥 Input/Output

### Example Output

```
Enter array size: 5
Enter 5 elements: 42 17 8 23 56

Original array: [42, 17, 8, 23, 56]
Minimum value: 8
Maximum value: 56

Reversed array: [56, 23, 8, 17, 42]
Minimum value: 8
Maximum value: 56
```

## 🧪 Test Cases

### Test Case 1: Basic Array
- **Input:** size = 5, elements = [10, 5, 8, 12, 3]
- **Expected reversed:** [3, 12, 8, 5, 10]
- **Min:** 3, **Max:** 12

### Test Case 2: Single Element
- **Input:** size = 1, elements = [42]
- **Expected reversed:** [42]
- **Min:** 42, **Max:** 42

### Test Case 3: Negative Numbers
- **Input:** size = 6, elements = [-5, 10, -3, 0, 7, -1]
- **Expected reversed:** [-1, 7, 0, -3, 10, -5]
- **Min:** -5, **Max:** 10

### Test Case 4: All Same
- **Input:** size = 4, elements = [7, 7, 7, 7]
- **Expected reversed:** [7, 7, 7, 7]
- **Min:** 7, **Max:** 7

### Test Case 5: Already Sorted
- **Input:** size = 5, elements = [1, 2, 3, 4, 5]
- **Expected reversed:** [5, 4, 3, 2, 1]
- **Min:** 1, **Max:** 5

## 💡 Hints

<details>
<summary>Click to see hints</summary>

### Hint 1: Pointer Arithmetic Basics
```c
int arr[5] = {1, 2, 3, 4, 5};
int *ptr = arr;  // Points to first element

*ptr;        // Access first element (value: 1)
*(ptr + 1);  // Access second element (value: 2)
ptr++;       // Move pointer to next element
```

### Hint 2: Reverse Array Strategy
- Use two pointers: one at start, one at end
- Swap elements and move pointers toward center
- Stop when pointers meet

```c
int *start = arr;
int *end = arr + size - 1;  // Points to last element

while (start < end) {
    // Swap *start and *end
    // Move start forward: start++
    // Move end backward: end--
}
```

### Hint 3: Finding Min/Max
- Initialize min/max with first element
- Use a pointer to traverse the array
- Compare each element and update min/max

```c
int min = *arr;  // First element
int *ptr = arr + 1;  // Start from second element

for (/* traverse rest of array */) {
    if (*ptr < min) {
        min = *ptr;
    }
    ptr++;  // Move to next element
}
```

### Hint 4: Print Array
- Use a pointer to traverse
- Print each element
- Add commas between elements (but not after last)

</details>

## ⚠️ Common Mistakes to Avoid

1. **Using Array Indexing**
   ```c
   // WRONG - Uses array indexing
   for (int i = 0; i < size; i++) {
       printf("%d ", arr[i]);
   }

   // CORRECT - Uses pointer arithmetic
   int *ptr = arr;
   for (int i = 0; i < size; i++) {
       printf("%d ", *ptr);
       ptr++;
   }
   ```

2. **Incorrect Pointer Arithmetic**
   ```c
   // WRONG - Adds number of bytes, not elements
   int *end = (int*)((char*)arr + size);

   // CORRECT - Adds number of elements
   int *end = arr + size - 1;
   ```

3. **Modifying Array Pointer**
   ```c
   // WRONG - Loses original array reference
   void reverse_array(int *arr, int size) {
       arr++;  // Now arr doesn't point to start!
   }

   // CORRECT - Use a separate pointer
   void reverse_array(int *arr, int size) {
       int *ptr = arr;
       ptr++;  // OK, arr still points to start
   }
   ```

4. **Off-by-One Errors**
   ```c
   // WRONG - Goes beyond array
   int *end = arr + size;  // One past last element!

   // CORRECT - Points to last element
   int *end = arr + size - 1;
   ```

## 🔍 Debugging Tips

1. **Print Pointer Addresses**
   ```c
   printf("Start address: %p\n", (void*)start);
   printf("End address: %p\n", (void*)end);
   printf("Distance: %ld elements\n", end - start);
   ```

2. **Verify Pointer Math**
   ```c
   printf("arr points to: %p (value: %d)\n", (void*)arr, *arr);
   printf("arr+1 points to: %p (value: %d)\n", (void*)(arr+1), *(arr+1));
   printf("Difference: %ld bytes\n", (char*)(arr+1) - (char*)arr);
   ```

3. **Check Loop Conditions**
   - Use `<` for start pointer
   - Use `>` for end pointer
   - Ensure pointers don't cross

## 🏆 Extension Challenges

1. **Challenge 1:** Implement without modifying original array pointer
   - Create a copy pointer and work with that

2. **Challenge 2:** Rotate array by k positions
   ```c
   void rotate_array(int *arr, int size, int k);
   ```
   Example: `[1,2,3,4,5]` rotated by 2 becomes `[4,5,1,2,3]`

3. **Challenge 3:** Remove duplicates in-place
   ```c
   int remove_duplicates(int *arr, int size);
   ```
   Returns new size after removing duplicates

4. **Challenge 4:** Merge two sorted arrays
   ```c
   void merge_sorted(int *arr1, int size1, int *arr2, int size2, int *result);
   ```

## 📚 Concepts Reinforced

### Pointer-Array Equivalence
- `arr[i]` is equivalent to `*(arr + i)`
- `&arr[i]` is equivalent to `(arr + i)`
- Array name decays to pointer to first element

### Pointer Arithmetic Rules
- `ptr + n` moves forward by `n * sizeof(*ptr)` bytes
- `ptr - n` moves backward by `n * sizeof(*ptr)` bytes
- `ptr2 - ptr1` gives number of elements between pointers (if same array)
- `ptr++` moves to next element
- `ptr--` moves to previous element

### Memory Layout
```
Array: [10] [20] [30] [40] [50]
Addr:  100  104  108  112  116  (assuming 4-byte ints)
       ^
       arr (points to 100)

arr + 0 → 100 → value 10
arr + 1 → 104 → value 20
arr + 2 → 108 → value 30
```

## ✅ Completion Checklist

- [ ] reverse_array() implemented without array indexing
- [ ] find_min() implemented using pointer arithmetic
- [ ] find_max() implemented using pointer arithmetic
- [ ] print_array() implemented without indexing
- [ ] All test cases pass
- [ ] No array indexing used anywhere
- [ ] Code compiles without warnings (`-Wall`)
- [ ] Verified with negative numbers
- [ ] Tested with single-element array
- [ ] Understood pointer arithmetic deeply

---

**Remember:** If you can do this without array indexing, you truly understand pointers!
