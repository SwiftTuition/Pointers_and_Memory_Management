/*
 * File: exercise_1.c
 * Author: [Your Name]
 * Student Number: [Your Student Number]
 * Date: [Today's Date]
 * Description: Exercise 1 - Pointer Basics and Swap Function
 *              Implement swap functions using pointers for different data types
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

    // TODO: Call swap_int with the addresses of num1 and num2

    printf("After swap:  a = %d, b = %d\n\n", num1, num2);

    /* Float swap test */
    float x, y;

    printf("=== Float Swap ===\n");
    printf("Enter two floats (separated by space): ");
    scanf("%f %f", &x, &y);

    printf("Before swap: x = %.2f, y = %.2f\n", x, y);

    // TODO: Call swap_float with the addresses of x and y

    printf("After swap:  x = %.2f, y = %.2f\n\n", x, y);

    /* Character swap test */
    char c1, c2;

    printf("=== Character Swap ===\n");
    printf("Enter two characters (separated by space): ");
    scanf(" %c %c", &c1, &c2);  // Space before %c to skip whitespace

    printf("Before swap: c1 = '%c', c2 = '%c'\n", c1, c2);

    // TODO: Call swap_char with the addresses of c1 and c2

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
    // TODO: Implement the swap logic
    // Hint: You'll need a temporary variable to hold one value
    // Remember to use the dereference operator (*) to access the values

}

/*
 * Function: swap_float
 * Parameters: float *a - pointer to first float
 *             float *b - pointer to second float
 * Returns: void
 * Description: Swaps the values of two floats using pointers
 */
void swap_float(float *a, float *b) {
    // TODO: Implement the swap logic (same pattern as swap_int)

}

/*
 * Function: swap_char
 * Parameters: char *a - pointer to first character
 *             char *b - pointer to second character
 * Returns: void
 * Description: Swaps the values of two characters using pointers
 */
void swap_char(char *a, char *b) {
    // TODO: Implement the swap logic (same pattern as swap_int)

}
