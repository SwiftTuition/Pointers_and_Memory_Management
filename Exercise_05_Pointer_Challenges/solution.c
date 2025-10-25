/*
 * File: solution.c
 * Author: Swift Tuition Solutions
 * Date: 2025-10-24
 * Description: Solution for Exercise 5 - Pointer Arithmetic Challenges
 *              Multiple challenges testing deep pointer arithmetic understanding
 */

#include <stdio.h>
#include <stdlib.h>

/* Function Prototypes */
int pointer_distance(int *p1, int *p2);
int *find_middle(int *arr, int size);
void swap_no_temp(int *a, int *b);
int is_within_bounds(int *ptr, int *arr, int size);
void print_memory_layout(int *arr, int size);

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int size = 5;

    printf("Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");

    // Challenge 1: Pointer Distance
    printf("=== Challenge 1: Pointer Distance ===\n");
    int *p1 = &arr[1];
    int *p2 = &arr[4];
    printf("Distance between arr[1] and arr[4]: %d elements\n\n",
           pointer_distance(p1, p2));

    // Challenge 2: Find Middle
    printf("=== Challenge 2: Find Middle ===\n");
    int *mid = find_middle(arr, size);
    printf("Middle element: %d\n\n", *mid);

    // Challenge 3: Swap Without Temp
    printf("=== Challenge 3: Swap Without Temp ===\n");
    int x = 100, y = 200;
    printf("Before: x=%d, y=%d\n", x, y);
    swap_no_temp(&x, &y);
    printf("After: x=%d, y=%d\n\n", x, y);

    // Challenge 4: Bounds Check
    printf("=== Challenge 4: Bounds Check ===\n");
    int *test1 = &arr[2];
    int *test2 = arr + 10;  // Out of bounds
    printf("arr[2] within bounds? %s\n",
           is_within_bounds(test1, arr, size) ? "Yes" : "No");
    printf("arr+10 within bounds? %s\n\n",
           is_within_bounds(test2, arr, size) ? "Yes" : "No");

    // Challenge 5: Memory Layout
    printf("=== Challenge 5: Memory Layout ===\n");
    print_memory_layout(arr, size);

    return 0;
}

/*
 * Function: pointer_distance
 * Parameters: int *p1 - first pointer
 *             int *p2 - second pointer
 * Returns: int - number of elements between pointers (absolute value)
 * Description: Calculates the distance between two pointers in the same array
 */
int pointer_distance(int *p1, int *p2) {
    // Pointer subtraction gives the number of elements between them
    int distance = p2 - p1;

    // Return absolute value (in case p2 is before p1)
    return (distance < 0) ? -distance : distance;
}

/*
 * Function: find_middle
 * Parameters: int *arr - pointer to array
 *             int size - number of elements in array
 * Returns: int* - pointer to middle element
 * Description: Finds the middle element using pointer arithmetic
 *              For odd size: returns exact middle
 *              For even size: returns lower middle element
 */
int *find_middle(int *arr, int size) {
    // Calculate middle index
    int middle_index = size / 2;

    // Use pointer arithmetic to get middle element
    return arr + middle_index;
}

/*
 * Function: swap_no_temp
 * Parameters: int *a - pointer to first integer
 *             int *b - pointer to second integer
 * Returns: void
 * Description: Swaps two integers using XOR trick (no temporary variable)
 *              Works because: a XOR a = 0, a XOR 0 = a
 */
void swap_no_temp(int *a, int *b) {
    // XOR swap algorithm
    // Step 1: a becomes a XOR b
    *a = *a ^ *b;

    // Step 2: b becomes (a XOR b) XOR b = a
    *b = *a ^ *b;

    // Step 3: a becomes (a XOR b) XOR a = b
    *a = *a ^ *b;

    /*
     * How it works with example a=100, b=200:
     * Initial: a=100, b=200
     * Step 1: a = 100^200 = 172, b=200
     * Step 2: a = 172, b = 172^200 = 100
     * Step 3: a = 172^100 = 200, b = 100
     * Final: a=200, b=100
     */
}

/*
 * Function: is_within_bounds
 * Parameters: int *ptr - pointer to check
 *             int *arr - pointer to array start
 *             int size - size of array
 * Returns: int - 1 if within bounds, 0 otherwise
 * Description: Checks if a pointer is within the valid range of an array
 */
int is_within_bounds(int *ptr, int *arr, int size) {
    // Calculate the end of the array (one past last element)
    int *end = arr + size;

    // Check if pointer is within [arr, end)
    // ptr must be >= arr AND < end
    return (ptr >= arr && ptr < end);
}

/*
 * Function: print_memory_layout
 * Parameters: int *arr - pointer to array
 *             int size - number of elements in array
 * Returns: void
 * Description: Prints the memory layout showing addresses and values
 */
void print_memory_layout(int *arr, int size) {
    printf("Index  Address           Value   Offset\n");
    printf("-----  ----------------  ------  ------\n");

    for (int i = 0; i < size; i++) {
        int *ptr = arr + i;  // Pointer to current element

        // Calculate offset in bytes from start
        long offset = (char*)ptr - (char*)arr;

        printf("%-6d %p  %-6d  +%ld bytes\n",
               i, (void*)ptr, *ptr, offset);
    }

    // Show how addresses increment
    printf("\nAddress increment per element: %ld bytes\n", sizeof(int));
    printf("(This is why pointer arithmetic multiplies by sizeof(type))\n");

    // Demonstrate pointer arithmetic
    printf("\nPointer Arithmetic Examples:\n");
    printf("arr points to:       %p (value: %d)\n", (void*)arr, *arr);
    printf("arr + 1 points to:   %p (value: %d)\n", (void*)(arr+1), *(arr+1));
    printf("arr + 2 points to:   %p (value: %d)\n", (void*)(arr+2), *(arr+2));

    printf("\nNotice how addresses increment by %ld bytes (size of int)\n", sizeof(int));
}
