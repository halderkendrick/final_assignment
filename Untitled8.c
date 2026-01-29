#include <stdio.h>
#include <string.h>

#define MAX 100

/* Structure definition */
struct Employee {
    int id;
    char name[50];
    int daysPresent;
};

/* Function declarations */
void addEmployee(struct Employee emp[], int *count);
void findMostInactive(struct Employee emp[], int count);
void updateEmployeeName(struct Employee emp[], int count);
void displayAllEmployees(struct Employee emp[], int count);

int main() {
    struct Employee emp[MAX];
    int count = 0;
    int choice;

    do {
        printf("\n===== Employee Attendance Management System =====\n");
        printf("1. Add New Employee\n");
        printf("2. Find Most Inactive Employee\n");
        printf("3. Update Employee Name\n");
        printf("4. Display All Employees' Information\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addEmployee(emp, &count);
                break;
            case 2:
                findMostInactive(emp, count);
                break;
            case 3:
                updateEmployeeName(emp, count);
                break;
            case 4:
                displayAllEmployees(emp, count);
                break;
            case 5:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 5);

    return 0;
}

/* Add new employee */
void addEmployee(struct Employee emp[], int *count) {
    printf("\nEnter Employee ID: ");
    scanf("%d", &emp[*count].id);

    printf("Enter Employee Name: ");
    scanf(" %[^\n]", emp[*count].name);

    printf("Enter Days Present: ");
    scanf("%d", &emp[*count].daysPresent);

    (*count)++;
    printf("\nEmployee added successfully!\n");
}

/* Find most inactive employee */
void findMostInactive(struct Employee emp[], int count) {
    if (count == 0) {
        printf("\nNo employee records found.\n");
        return;
    }

    int minIndex = 0;
    for (int i = 1; i < count; i++) {
        if (emp[i].daysPresent < emp[minIndex].daysPresent) {
            minIndex = i;
        }
    }

    printf("\nMost Inactive Employee:\n");
    printf("ID: %d   Name: %s   Days Present: %d\n",
           emp[minIndex].id,
           emp[minIndex].name,
           emp[minIndex].daysPresent);
}

/* Update employee name */
void updateEmployeeName(struct Employee emp[], int count) {
    int id;
    char newName[50];

    printf("\nEnter Employee ID to update name: ");
    scanf("%d", &id);

    for (int i = 0; i < count; i++) {
        if (emp[i].id == id) {
            printf("Enter New Name: ");
            scanf(" %[^\n]", newName);

            strcpy(emp[i].name, newName);
            printf("\nEmployee name updated successfully!\n");
            return;
        }
    }

    printf("\nEmployee ID not found.\n");
}

/* Display all employees */
void displayAllEmployees(struct Employee emp[], int count) {
    if (count == 0) {
        printf("\nNo employee records to display.\n");
        return;
    }

    printf("\nEmployee Records:\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d   Name: %s   Days Present: %d\n",
               emp[i].id,
               emp[i].name,
               emp[i].daysPresent);
    }
}
