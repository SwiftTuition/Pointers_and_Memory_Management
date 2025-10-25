# Exercise 1: Pointer Basics and Swap Function

**Difficulty:** Easy
**Estimated Time:** 30-45 minutes
**Topics:** Pointer declaration, address-of operator, dereference operator, call-by-reference

## 📝 Problem Statement

Implement a swap function using pointers to exchange values between two variables. The function must modify the original variables (call-by-reference), not just copies.

You'll implement three different swap functions to test your understanding with different data types:
1. Swap two integers
2. Swap two floats
3. Swap two characters

## 🎯 Learning Objectives

- Declare pointers to different data types
- Use the address-of operator (`&`) to get variable addresses
- Use the dereference operator (`*`) to access/modify values through pointers
- Understand call-by-reference vs call-by-value
- Implement a generic swap pattern using pointers

## 📋 Requirements

### Function Prototypes

You must implement the following functions:

```c
void swap_int(int *a, int *b);
void swap_float(float *a, float *b);
void swap_char(char *a, char *b);
```

### Specifications

1. **swap_int(int *a, int *b)**
   - Takes two pointers to integers
   - Swaps the values at the addresses
   - Example: If `*a = 5` and `*b = 10`, after swap: `*a = 10` and `*b = 5`

2. **swap_float(float *a, float *b)**
   - Takes two pointers to floats
   - Swaps the values at the addresses
   - Handle floating-point precision properly

3. **swap_char(char *a, char *b)**
   - Takes two pointers to characters
   - Swaps the values at the addresses

4. **main() function**
   - Declare variables of each type
   - Print values before swap
   - Call swap functions (passing addresses)
   - Print values after swap

## 📥 Input/Output

### Example Output

```
=== Integer Swap ===
Before swap: a = 42, b = 17
After swap:  a = 17, b = 42

=== Float Swap ===
Before swap: x = 3.14, y = 2.71
After swap:  x = 2.71, y = 3.14

=== Character Swap ===
Before swap: c1 = 'A', c2 = 'Z'
After swap:  c1 = 'Z', c2 = 'A'
```

## 🧪 Test Cases

See `test_cases.txt` for comprehensive test cases.

### Test Case 1: Basic Integers
- **Input:** a = 10, b = 20
- **Expected:** a = 20, b = 10

### Test Case 2: Negative Integers
- **Input:** a = -5, b = 15
- **Expected:** a = 15, b = -5

### Test Case 3: Same Values
- **Input:** a = 7, b = 7
- **Expected:** a = 7, b = 7

### Test Case 4: Floats
- **Input:** x = 1.5, y = 2.5
- **Expected:** x = 2.5, y = 1.5

### Test Case 5: Characters
- **Input:** c1 = 'M', c2 = 'N'
- **Expected:** c1 = 'N', c2 = 'M'

## 💡 Hints

<details>
<summary>Click to see hints</summary>

### Hint 1: Understanding Pointers
- A pointer stores a memory address
- `&variable` gives you the address of a variable
- `*pointer` accesses the value at that address

### Hint 2: Swap Algorithm
- You need a temporary variable to hold one value
- Classic swap pattern:
  1. Save first value in temp
  2. Copy second value to first
  3. Copy temp to second

### Hint 3: Function Calls
- When calling swap functions, pass addresses: `swap_int(&a, &b)`
- Inside the function, use dereference to access values: `*a` and `*b`

### Hint 4: Swap Implementation Pattern
```c
void swap_int(int *a, int *b) {
    // Declare a temporary variable
    // Store value at address a
    // Copy value from b to a (using dereference)
    // Copy temp to b (using dereference)
}
```

</details>

## ⚠️ Common Mistakes to Avoid

1. **Forgetting to pass addresses in main:**
   ```c
   // WRONG
   swap_int(a, b);

   // CORRECT
   swap_int(&a, &b);
   ```

2. **Not dereferencing inside function:**
   ```c
   // WRONG
   void swap_int(int *a, int *b) {
       int temp = a;  // Assigns address, not value!
   }

   // CORRECT
   void swap_int(int *a, int *b) {
       int temp = *a;  // Assigns value
   }
   ```

3. **Modifying pointer instead of value:**
   ```c
   // WRONG
   a = b;  // Changes where a points

   // CORRECT
   *a = *b;  // Changes value at address a
   ```

## 🔍 Debugging Tips

If your swap isn't working:

1. **Print addresses and values:**
   ```c
   printf("Address of a: %p, Value: %d\n", (void*)a, *a);
   printf("Address of b: %p, Value: %d\n", (void*)b, *b);
   ```

2. **Check each step:**
   ```c
   printf("Before temp: %d\n", temp);
   printf("After *a = *b: %d\n", *a);
   printf("After *b = temp: %d\n", *b);
   ```

3. **Verify addresses don't change:**
   - Pointer addresses should stay the same throughout function
   - Only values should change

## 🏆 Extension Challenges

Once you've completed the basic exercise:

1. **Challenge 1:** Implement a single generic swap using void pointers
   ```c
   void swap_generic(void *a, void *b, size_t size);
   ```

2. **Challenge 2:** Implement swap using XOR (no temp variable)
   - Works for integers only
   - Research the XOR swap algorithm

3. **Challenge 3:** Create a swap function for arrays
   ```c
   void swap_arrays(int *arr1, int *arr2, int size);
   ```

## 📚 Concepts Reinforced

- **Pointers:** Variables that store memory addresses
- **Address-of (&):** Operator to get the address of a variable
- **Dereference (*):** Operator to access value at an address
- **Call-by-reference:** Passing addresses allows function to modify original variables
- **Type safety:** Different pointer types for different data types

## ✅ Completion Checklist

- [ ] swap_int() implemented and tested
- [ ] swap_float() implemented and tested
- [ ] swap_char() implemented and tested
- [ ] All test cases pass
- [ ] Code compiles without warnings
- [ ] Output matches expected format
- [ ] Code is properly commented
- [ ] Understood why pointers are needed for swap

---

Good luck! Remember: if a swap function can modify the original variables, you've successfully used call-by-reference!
