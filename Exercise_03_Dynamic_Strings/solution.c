/*
 * File: solution.c
 * Author: Swift Tuition Solutions
 * Date: 2025-10-24
 * Description: Solution for Exercise 3 - Dynamic String Array
 *              Allocates memory dynamically, reads strings, sorts them, and frees memory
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
    getchar();  // Consume newline left by scanf

    // Create string array with dynamic allocation
    char **strings = create_string_array(n);

    if (strings == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Read strings from user
    read_strings(strings, n);

    // Print original strings
    printf("\nOriginal strings:\n");
    print_strings(strings, n);

    // Sort strings alphabetically
    sort_strings(strings, n);

    // Print sorted strings
    printf("\nSorted strings:\n");
    print_strings(strings, n);

    // Free all allocated memory
    free_string_array(strings, n);

    return 0;
}

/*
 * Function: create_string_array
 * Parameters: int n - number of strings to allocate
 * Returns: char** - pointer to array of string pointers, or NULL on failure
 * Description: Allocates memory for an array of n strings
 */
char **create_string_array(int n) {
    // Allocate array of char pointers (array of strings)
    char **arr = (char **)malloc(n * sizeof(char *));

    if (arr == NULL) {
        return NULL;  // Allocation failed
    }

    // Allocate memory for each string
    for (int i = 0; i < n; i++) {
        arr[i] = (char *)malloc(MAX_LENGTH * sizeof(char));

        if (arr[i] == NULL) {
            // If allocation fails, free previously allocated strings
            for (int j = 0; j < i; j++) {
                free(arr[j]);
            }
            free(arr);
            return NULL;
        }
    }

    return arr;
}

/*
 * Function: read_strings
 * Parameters: char **arr - array of string pointers
 *             int n - number of strings to read
 * Returns: void
 * Description: Reads n strings from user input using fgets
 */
void read_strings(char **arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("Enter string %d: ", i + 1);
        fgets(arr[i], MAX_LENGTH, stdin);

        // Remove newline character if present
        size_t len = strlen(arr[i]);
        if (len > 0 && arr[i][len - 1] == '\n') {
            arr[i][len - 1] = '\0';
        }
    }
}

/*
 * Function: sort_strings
 * Parameters: char **arr - array of string pointers
 *             int n - number of strings in array
 * Returns: void
 * Description: Sorts strings alphabetically using bubble sort and strcmp
 */
void sort_strings(char **arr, int n) {
    // Bubble sort algorithm
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            // Compare adjacent strings
            if (strcmp(arr[j], arr[j + 1]) > 0) {
                // Swap pointers (not the strings themselves)
                char *temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

/*
 * Function: print_strings
 * Parameters: char **arr - array of string pointers
 *             int n - number of strings in array
 * Returns: void
 * Description: Prints all strings with numbering
 */
void print_strings(char **arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d. %s\n", i + 1, arr[i]);
    }
}

/*
 * Function: free_string_array
 * Parameters: char **arr - array of string pointers
 *             int n - number of strings in array
 * Returns: void
 * Description: Frees all allocated memory to prevent memory leaks
 */
void free_string_array(char **arr, int n) {
    // Free each individual string first
    for (int i = 0; i < n; i++) {
        free(arr[i]);
    }

    // Then free the array of pointers
    free(arr);
}
