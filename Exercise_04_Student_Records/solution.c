/*
 * File: solution.c
 * Author: Swift Tuition Solutions
 * Date: 2025-10-24
 * Description: Solution for Exercise 4 - Student Record System
 *              Implements a dynamic student database with CRUD operations
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[50];
    int id;
    float marks;
} Student;

/* Function Prototypes */
Student *create_student_database(int *capacity);
void add_student(Student **database, int *size, int *capacity);
Student *search_by_id(Student *database, int size, int id);
float calculate_average(Student *database, int size);
void print_all_students(Student *database, int size);
void free_database(Student *database);

int main() {
    int capacity = 2;  // Start with capacity of 2
    int size = 0;      // Number of students currently in database
    Student *database = create_student_database(&capacity);

    if (database == NULL) {
        printf("Failed to create database!\n");
        return 1;
    }

    int choice;
    do {
        printf("\n=== Student Record System ===\n");
        printf("1. Add Student\n");
        printf("2. Search by ID\n");
        printf("3. Calculate Average\n");
        printf("4. Print All Students\n");
        printf("5. Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                add_student(&database, &size, &capacity);
                break;
            case 2: {
                int id;
                printf("Enter student ID: ");
                scanf("%d", &id);
                Student *s = search_by_id(database, size, id);
                if (s) {
                    printf("Found: %s (ID: %d, Marks: %.2f)\n",
                           s->name, s->id, s->marks);
                } else {
                    printf("Student not found.\n");
                }
                break;
            }
            case 3:
                if (size > 0) {
                    printf("Class average: %.2f\n",
                           calculate_average(database, size));
                } else {
                    printf("No students in database.\n");
                }
                break;
            case 4:
                print_all_students(database, size);
                break;
            case 5:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 5);

    free_database(database);
    return 0;
}

/*
 * Function: create_student_database
 * Parameters: int *capacity - pointer to initial capacity
 * Returns: Student* - pointer to allocated database, or NULL on failure
 * Description: Allocates initial database with specified capacity
 */
Student *create_student_database(int *capacity) {
    Student *db = (Student *)malloc(*capacity * sizeof(Student));

    if (db == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }

    printf("Database created with capacity: %d\n", *capacity);
    return db;
}

/*
 * Function: add_student
 * Parameters: Student **database - pointer to database pointer (for reallocation)
 *             int *size - pointer to current size
 *             int *capacity - pointer to current capacity
 * Returns: void
 * Description: Adds a new student to the database, reallocating if needed
 */
void add_student(Student **database, int *size, int *capacity) {
    // Check if we need to expand the database
    if (*size >= *capacity) {
        // Double the capacity
        *capacity *= 2;

        // Reallocate memory
        Student *new_db = (Student *)realloc(*database, *capacity * sizeof(Student));

        if (new_db == NULL) {
            printf("Memory reallocation failed!\n");
            return;
        }

        *database = new_db;
        printf("Database expanded to capacity: %d\n", *capacity);
    }

    // Read student information
    printf("\nEnter student name: ");
    getchar();  // Consume newline
    fgets((*database)[*size].name, 50, stdin);

    // Remove newline from name if present
    size_t len = strlen((*database)[*size].name);
    if (len > 0 && (*database)[*size].name[len - 1] == '\n') {
        (*database)[*size].name[len - 1] = '\0';
    }

    printf("Enter student ID: ");
    scanf("%d", &(*database)[*size].id);

    printf("Enter marks: ");
    scanf("%f", &(*database)[*size].marks);

    (*size)++;
    printf("Student added successfully! Total students: %d\n", *size);
}

/*
 * Function: search_by_id
 * Parameters: Student *database - pointer to database
 *             int size - number of students in database
 *             int id - ID to search for
 * Returns: Student* - pointer to found student, or NULL if not found
 * Description: Searches for a student by ID and returns pointer to record
 */
Student *search_by_id(Student *database, int size, int id) {
    for (int i = 0; i < size; i++) {
        if (database[i].id == id) {
            return &database[i];  // Return pointer to student
        }
    }
    return NULL;  // Not found
}

/*
 * Function: calculate_average
 * Parameters: Student *database - pointer to database
 *             int size - number of students in database
 * Returns: float - average marks of all students
 * Description: Calculates and returns the class average
 */
float calculate_average(Student *database, int size) {
    if (size == 0) {
        return 0.0;
    }

    float sum = 0.0;

    // Use pointer arithmetic to traverse
    Student *ptr = database;
    for (int i = 0; i < size; i++) {
        sum += ptr->marks;  // Access marks using arrow operator
        ptr++;              // Move to next student
    }

    return sum / size;
}

/*
 * Function: print_all_students
 * Parameters: Student *database - pointer to database
 *             int size - number of students in database
 * Returns: void
 * Description: Prints all student records in a formatted table
 */
void print_all_students(Student *database, int size) {
    if (size == 0) {
        printf("No students in database.\n");
        return;
    }

    printf("\n=== All Students ===\n");
    printf("%-30s %-10s %-10s\n", "Name", "ID", "Marks");
    printf("---------------------------------------------------\n");

    // Use pointer arithmetic to traverse
    Student *ptr = database;
    for (int i = 0; i < size; i++) {
        printf("%-30s %-10d %-10.2f\n", ptr->name, ptr->id, ptr->marks);
        ptr++;
    }

    printf("---------------------------------------------------\n");
    printf("Total students: %d\n", size);
}

/*
 * Function: free_database
 * Parameters: Student *database - pointer to database
 * Returns: void
 * Description: Frees all allocated memory for the database
 */
void free_database(Student *database) {
    free(database);
    printf("Database memory freed.\n");
}
