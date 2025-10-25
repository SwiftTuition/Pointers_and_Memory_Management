/*
 * File: solution.c
 * Author: Swift Tuition Solutions
 * Date: 2025-10-24
 * Description: Solution for Exercise 1 - Pointer Basics and Swap Function
 *              Demonstrates implementation of swap functions using pointers
 */

#include <stdio.h>

/* Function Prototypes */
void swap_int(int *a, int *b);
void swap_float(float *a, float *b);
void swap_char(char *a, char *b);

int main() {
    /* Integer swap test */
    int num1, num2;

    printf("=== Integer Swap ===\n");
    printf("Enter two integers (separated by space): ");
    scanf("%d %d", &num1, &num2);

    printf("Before swap: a = %d, b = %d\n", num1, num2);

    // Call swap_int with the addresses of num1 and num2
    swap_int(&num1, &num2);

    printf("After swap:  a = %d, b = %d\n\n", num1, num2);

    /* Float swap test */
    float x, y;

    printf("=== Float Swap ===\n");
    printf("Enter two floats (separated by space): ");
    scanf("%f %f", &x, &y);

    printf("Before swap: x = %.2f, y = %.2f\n", x, y);

    // Call swap_float with the addresses of x and y
    swap_float(&x, &y);

    printf("After swap:  x = %.2f, y = %.2f\n\n", x, y);

    /* Character swap test */
    char c1, c2;

    printf("=== Character Swap ===\n");
    printf("Enter two characters (separated by space): ");
    scanf(" %c %c", &c1, &c2);  // Space before %c to skip whitespace

    printf("Before swap: c1 = '%c', c2 = '%c'\n", c1, c2);

    // Call swap_char with the addresses of c1 and c2
    swap_char(&c1, &c2);

    printf("After swap:  c1 = '%c', c2 = '%c'\n", c1, c2);

    return 0;
}

/*
 * Function: swap_int
 * Parameters: int *a - pointer to first integer
 *             int *b - pointer to second integer
 * Returns: void
 * Description: Swaps the values of two integers using pointers
 */
void swap_int(int *a, int *b) {
    // Use a temporary variable to hold one value during the swap
    int temp = *a;  // Store the value pointed to by a
    *a = *b;        // Copy the value pointed to by b into location a
    *b = temp;      // Copy the temp value into location b
}

/*
 * Function: swap_float
 * Parameters: float *a - pointer to first float
 *             float *b - pointer to second float
 * Returns: void
 * Description: Swaps the values of two floats using pointers
 */
void swap_float(float *a, float *b) {
    // Same swap algorithm as swap_int, but for float type
    float temp = *a;  // Store the value pointed to by a
    *a = *b;          // Copy the value pointed to by b into location a
    *b = temp;        // Copy the temp value into location b
}

/*
 * Function: swap_char
 * Parameters: char *a - pointer to first character
 *             char *b - pointer to second character
 * Returns: void
 * Description: Swaps the values of two characters using pointers
 */
void swap_char(char *a, char *b) {
    // Same swap algorithm as swap_int, but for char type
    char temp = *a;  // Store the value pointed to by a
    *a = *b;         // Copy the value pointed to by b into location a
    *b = temp;       // Copy the temp value into location b
}
