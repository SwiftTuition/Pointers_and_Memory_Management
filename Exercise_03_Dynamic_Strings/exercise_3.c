/*
 * File: exercise_3.c
 * Author: [Your Name]
 * Student Number: [Your Student Number]
 * Date: [Today's Date]
 * Description: Exercise 3 - Dynamic String Array
 *              Allocate, manipulate, and free string arrays
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LENGTH 100

/* Function Prototypes */
char **create_string_array(int n);
void read_strings(char **arr, int n);
void sort_strings(char **arr, int n);
void print_strings(char **arr, int n);
void free_string_array(char **arr, int n);

int main() {
    int n;

    printf("How many strings? ");
    scanf("%d", &n);
    getchar();  // Consume newline

    // TODO: Create string array
    char **strings = create_string_array(n);

    if (strings == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // TODO: Read strings from user
    read_strings(strings, n);

    // Print original
    printf("\nOriginal strings:\n");
    print_strings(strings, n);

    // TODO: Sort strings
    sort_strings(strings, n);

    // Print sorted
    printf("\nSorted strings:\n");
    print_strings(strings, n);

    // TODO: Free all memory
    free_string_array(strings, n);

    return 0;
}

char **create_string_array(int n) {
    // TODO: Allocate array of char pointers
    // TODO: Allocate each string (MAX_LENGTH chars)
    // TODO: Check for allocation failures
    return NULL;
}

void read_strings(char **arr, int n) {
    // TODO: Read n strings from user
    // Use fgets for safe input
}

void sort_strings(char **arr, int n) {
    // TODO: Sort strings alphabetically
    // Use strcmp() to compare
    // Simple bubble sort is fine
}

void print_strings(char **arr, int n) {
    // TODO: Print all strings with numbering
}

void free_string_array(char **arr, int n) {
    // TODO: Free each string
    // TODO: Free the array itself
}
