#include <stdio.h>
#include <string.h>

#define MAX 100

// Structure definition
struct Student {
    int id;
    char name[50];
    float cgpa;
};

int main() {
    struct Student students[MAX];
    int count = 0;
    int choice;

    do {
        printf("\n==== Student Management System ====\n");
        printf("1. Add New Student\n");
        printf("2. Find Top Student (Highest CGPA)\n");
        printf("3. Find Average CGPA of Students\n");
        printf("4. Display All Students Information\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            // Add student
            printf("\nEnter Student ID: ");
            scanf("%d", &students[count].id);

            printf("Enter Student Name: ");
            scanf(" %[^\n]", students[count].name);

            printf("Enter CGPA: ");
            scanf("%f", &students[count].cgpa);

            count++;
            printf("\nStudent added successfully!\n");
        }

        else if (choice == 2) {
            // Find highest CGPA
            if (count == 0) {
                printf("\nNo students available.\n");
                continue;
            }

            int top = 0;
            for (int i = 1; i < count; i++) {
                if (students[i].cgpa > students[top].cgpa) {
                    top = i;
                }
            }

            printf("\nTop Student:\n");
            printf("ID: %d  Name: %s  CGPA: %.2f\n",
                   students[top].id,
                   students[top].name,
                   students[top].cgpa);
        }

        else if (choice == 3) {
            // Average CGPA
            if (count == 0) {
                printf("\nNo students available.\n");
                continue;
            }

            float sum = 0;
            for (int i = 0; i < count; i++) {
                sum += students[i].cgpa;
            }

            printf("\nTotal Students: %d\n", count);
            printf("Average CGPA: %.3f\n", sum / count);
        }

        else if (choice == 4) {
            // Display all
            if (count == 0) {
                printf("\nNo students available.\n");
                continue;
            }

            printf("\nStudent Information:\n");
            for (int i = 0; i < count; i++) {
                printf("ID: %d  Name: %s  CGPA: %.2f\n",
                       students[i].id,
                       students[i].name,
                       students[i].cgpa);
            }
        }

        else if (choice == 5) {
            printf("\nExiting program...\n");
        }

        else {
            printf("\nInvalid choice. Try again.\n");
        }

    } while (choice != 5);

    return 0;
}
