#include <stdio.h>

#define MAX 100
#define SUBJECTS 5

struct Student {
    char name[50];
    int id;
    int marks[SUBJECTS];
    float average;
};

int count = 0;

/* Function to add a new student */
void addStudent(struct Student s[])
{
    int i;
    float sum = 0;

    printf("Enter student name: ");
    scanf("%s", s[count].name);

    printf("Enter student ID: ");
    scanf("%d", &s[count].id);

    printf("Enter marks for 5 subjects: ");
    for (i = 0; i < SUBJECTS; i++)
    {
        scanf("%d", &s[count].marks[i]);
        sum += s[count].marks[i];
    }

    s[count].average = sum / SUBJECTS;
    count++;

    printf("Student added successfully.\n\n");
}

/* Function to display all students */
void displayStudents(struct Student s[])
{
    int i, j;

    if (count == 0)
    {
        printf("No student records found.\n\n");
        return;
    }

    printf("Student Records:\n");
    for (i = 0; i < count; i++)
    {
        printf("ID: %d, Name: %s, Marks: [", s[i].id, s[i].name);
        for (j = 0; j < SUBJECTS; j++)
        {
            printf("%d", s[i].marks[j]);
            if (j < SUBJECTS - 1)
                printf(", ");
        }
        printf("], Average: %.1f\n", s[i].average);
    }
    printf("\n");
}

/* Function to find top performer */
void findTopPerformer(struct Student s[])
{
    int i, index = 0;

    if (count == 0)
    {
        printf("No students available.\n\n");
        return;
    }

    for (i = 1; i < count; i++)
    {
        if (s[i].average > s[index].average)
        {
            index = i;
        }
    }

    printf("Top Performer: %s, Average Marks: %.1f\n\n",
           s[index].name, s[index].average);
}

/* Function to find failing students */
void findFailingStudents(struct Student s[])
{
    int i, j, failCount;

    printf("Failing Students:\n");
    for (i = 0; i < count; i++)
    {
        failCount = 0;
        for (j = 0; j < SUBJECTS; j++)
        {
            if (s[i].marks[j] < 40)
            {
                failCount++;
            }
        }

        if (failCount > 0)
        {
            printf("ID: %d, Name: %s, Failed Subjects: %d\n",
                   s[i].id, s[i].name, failCount);
        }
    }
    printf("\n");
}

/* Main function */
int main()
{
    struct Student students[MAX];
    int choice;

    while (1)
    {
        printf("Student Performance Management System\n");
        printf("1. Add a new student\n");
        printf("2. Display all students\n");
        printf("3. Find top performer\n");
        printf("4. Find failing students\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addStudent(students);
                break;
            case 2:
                displayStudents(students);
                break;
            case 3:
                findTopPerformer(students);
                break;
            case 4:
                findFailingStudents(students);
                break;
            case 5:
                printf("Exiting the program.\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n\n");
        }
    }
}
