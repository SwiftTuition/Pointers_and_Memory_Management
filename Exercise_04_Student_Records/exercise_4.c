/*
 * File: exercise_4.c
 * Author: [Your Name]
 * Student Number: [Your Student Number]
 * Date: [Today's Date]
 * Description: Exercise 4 - Student Record System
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
    int capacity = 2;
    int size = 0;
    Student *database = create_student_database(&capacity);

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
        }
    } while (choice != 5);

    free_database(database);
    return 0;
}

Student *create_student_database(int *capacity) {
    // TODO: Allocate initial database
    return NULL;
}

void add_student(Student **database, int *size, int *capacity) {
    // TODO: Check if reallocation needed
    // TODO: Read student information
    // TODO: Add to database
}

Student *search_by_id(Student *database, int size, int id) {
    // TODO: Search for student by ID
    // Return pointer to student or NULL
    return NULL;
}

float calculate_average(Student *database, int size) {
    // TODO: Calculate average marks
    return 0.0;
}

void print_all_students(Student *database, int size) {
    // TODO: Print all student records
}

void free_database(Student *database) {
    // TODO: Free allocated memory
}
