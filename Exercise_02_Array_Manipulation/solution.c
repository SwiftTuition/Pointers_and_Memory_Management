/*
 * File: solution.c
 * Author: Swift Tuition Solutions
 * Date: 2025-10-24
 * Description: Solution for Exercise 2 - Array Manipulation with Pointers
 *              Implements array operations using ONLY pointer arithmetic
 *              NO ARRAY INDEXING USED!
 */

#include <stdio.h>

/* Function Prototypes */
void reverse_array(int *arr, int size);
int find_min(int *arr, int size);
int find_max(int *arr, int size);
void print_array(int *arr, int size);

int main() {
    int size;

    printf("Enter array size: ");
    scanf("%d", &size);

    // Declare array with user-specified size
    int arr[size];

    // Read array elements using pointer arithmetic
    printf("Enter %d elements: ", size);
    int *ptr = arr;  // Pointer to traverse array
    for (int i = 0; i < size; i++) {
        scanf("%d", ptr);
        ptr++;  // Move to next element
    }

    // Print original array
    printf("\nOriginal array: ");
    print_array(arr, size);

    // Find and display min and max
    printf("Minimum value: %d\n", find_min(arr, size));
    printf("Maximum value: %d\n", find_max(arr, size));

    // Reverse the array
    reverse_array(arr, size);

    // Print reversed array
    printf("\nReversed array: ");
    print_array(arr, size);

    // Find and display min and max of reversed array
    printf("Minimum value: %d\n", find_min(arr, size));
    printf("Maximum value: %d\n", find_max(arr, size));

    return 0;
}

/*
 * Function: reverse_array
 * Parameters: int *arr - pointer to the array
 *             int size - number of elements in array
 * Returns: void
 * Description: Reverses the array in-place using pointer arithmetic
 *              Uses two-pointer approach from both ends
 */
void reverse_array(int *arr, int size) {
    // Use two pointers: one at start, one at end
    int *start = arr;              // Points to first element
    int *end = arr + size - 1;     // Points to last element

    // Continue swapping until pointers meet in the middle
    while (start < end) {
        // Swap the elements using a temporary variable
        int temp = *start;
        *start = *end;
        *end = temp;

        // Move pointers toward center
        start++;  // Move start pointer forward
        end--;    // Move end pointer backward
    }
}

/*
 * Function: find_min
 * Parameters: int *arr - pointer to the array
 *             int size - number of elements in array
 * Returns: int - minimum value in the array
 * Description: Finds the minimum value using pointer arithmetic
 *              Traverses array with pointer, comparing each element
 */
int find_min(int *arr, int size) {
    // Initialize min with first element
    int min = *arr;

    // Traverse array starting from second element
    int *ptr = arr + 1;  // Start at second element

    // Use pointer arithmetic to traverse
    for (int i = 1; i < size; i++) {
        if (*ptr < min) {
            min = *ptr;  // Update min if current element is smaller
        }
        ptr++;  // Move to next element
    }

    return min;
}

/*
 * Function: find_max
 * Parameters: int *arr - pointer to the array
 *             int size - number of elements in array
 * Returns: int - maximum value in the array
 * Description: Finds the maximum value using pointer arithmetic
 *              Traverses array with pointer, comparing each element
 */
int find_max(int *arr, int size) {
    // Initialize max with first element
    int max = *arr;

    // Traverse array starting from second element
    int *ptr = arr + 1;  // Start at second element

    // Use pointer arithmetic to traverse
    for (int i = 1; i < size; i++) {
        if (*ptr > max) {
            max = *ptr;  // Update max if current element is larger
        }
        ptr++;  // Move to next element
    }

    return max;
}

/*
 * Function: print_array
 * Parameters: int *arr - pointer to the array
 *             int size - number of elements in array
 * Returns: void
 * Description: Prints array elements using pointer arithmetic
 *              Format: [elem1, elem2, elem3, ...]
 */
void print_array(int *arr, int size) {
    printf("[");

    int *ptr = arr;  // Start at beginning of array

    for (int i = 0; i < size; i++) {
        printf("%d", *ptr);  // Print current element

        // Add comma after every element except the last one
        if (i < size - 1) {
            printf(", ");
        }

        ptr++;  // Move to next element
    }

    printf("]\n");
}
