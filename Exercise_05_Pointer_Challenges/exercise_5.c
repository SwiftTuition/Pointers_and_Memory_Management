/*
 * File: exercise_5.c
 * Author: [Your Name]
 * Student Number: [Your Student Number]
 * Date: [Today's Date]
 * Description: Exercise 5 - Pointer Arithmetic Challenges
 */

#include <stdio.h>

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

    // Challenge 1
    printf("=== Challenge 1: Pointer Distance ===\n");
    int *p1 = &arr[1];
    int *p2 = &arr[4];
    printf("Distance between arr[1] and arr[4]: %d elements\n\n",
           pointer_distance(p1, p2));

    // Challenge 2
    printf("=== Challenge 2: Find Middle ===\n");
    int *mid = find_middle(arr, size);
    printf("Middle element: %d\n\n", *mid);

    // Challenge 3
    printf("=== Challenge 3: Swap Without Temp ===\n");
    int x = 100, y = 200;
    printf("Before: x=%d, y=%d\n", x, y);
    swap_no_temp(&x, &y);
    printf("After: x=%d, y=%d\n\n", x, y);

    // Challenge 4
    printf("=== Challenge 4: Bounds Check ===\n");
    int *test1 = &arr[2];
    int *test2 = &arr[10];  // Out of bounds
    printf("arr[2] within bounds? %s\n",
           is_within_bounds(test1, arr, size) ? "Yes" : "No");
    printf("arr[10] within bounds? %s\n\n",
           is_within_bounds(test2, arr, size) ? "Yes" : "No");

    // Challenge 5
    printf("=== Challenge 5: Memory Layout ===\n");
    print_memory_layout(arr, size);

    return 0;
}

int pointer_distance(int *p1, int *p2) {
    // TODO: Return number of elements between pointers
    return 0;
}

int *find_middle(int *arr, int size) {
    // TODO: Return pointer to middle element
    return NULL;
}

void swap_no_temp(int *a, int *b) {
    // TODO: Swap using XOR trick (no temp variable)
    // a = a XOR b
    // b = a XOR b
    // a = a XOR b
}

int is_within_bounds(int *ptr, int *arr, int size) {
    // TODO: Check if ptr is within array bounds
    return 0;
}

void print_memory_layout(int *arr, int size) {
    // TODO: Print address and value for each element
    // Show how addresses increment
}
