/*
 * File: exercise_2.c
 * Author: [Your Name]
 * Student Number: [Your Student Number]
 * Date: [Today's Date]
 * Description: Exercise 2 - Array Manipulation with Pointers
 *              Implement array operations using ONLY pointer arithmetic
 *              NO ARRAY INDEXING ALLOWED!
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

    // Read array elements
    printf("Enter %d elements: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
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
 *              MUST NOT use array indexing!
 */
void reverse_array(int *arr, int size) {
    // TODO: Implement array reversal using pointers
    // Hint: Use two pointers - one at start, one at end
    // Swap elements and move pointers toward center
    // Remember: NO array indexing allowed!

}

/*
 * Function: find_min
 * Parameters: int *arr - pointer to the array
 *             int size - number of elements in array
 * Returns: int - minimum value in the array
 * Description: Finds the minimum value using pointer arithmetic
 *              MUST NOT use array indexing!
 */
int find_min(int *arr, int size) {
    // TODO: Find minimum value using pointer arithmetic
    // Hint: Initialize min with first element
    // Use a pointer to traverse the array
    // Compare each element and update min if needed

    return 0;  // Replace with actual minimum
}

/*
 * Function: find_max
 * Parameters: int *arr - pointer to the array
 *             int size - number of elements in array
 * Returns: int - maximum value in the array
 * Description: Finds the maximum value using pointer arithmetic
 *              MUST NOT use array indexing!
 */
int find_max(int *arr, int size) {
    // TODO: Find maximum value using pointer arithmetic
    // Hint: Similar to find_min, but look for larger values

    return 0;  // Replace with actual maximum
}

/*
 * Function: print_array
 * Parameters: int *arr - pointer to the array
 *             int size - number of elements in array
 * Returns: void
 * Description: Prints array elements using pointer arithmetic
 *              Format: [elem1, elem2, elem3, ...]
 *              MUST NOT use array indexing!
 */
void print_array(int *arr, int size) {
    // TODO: Print array using pointer arithmetic
    // Hint: Use a pointer to traverse
    // Print opening bracket, elements with commas, closing bracket

}
