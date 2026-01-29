#include <stdio.h>
#include <string.h>

#define MAX 100

/* Structure definition */
struct Book {
    char title[50];
    char author[50];
    int year;
    char status[20];   // "Available" or "Checked Out"
};

/* Function declarations */
void addBook(struct Book books[], int *count);
void searchBook(struct Book books[], int count, char title[]);
void updateBookStatus(struct Book books[], int count, char title[]);
void displayBooks(struct Book books[], int count);

int main()
{
    struct Book books[MAX];
    int count = 0;
    int choice;
    char title[50];

    do {
        printf("\nLibrary Management System:\n");
        printf("1. Add a new book\n");
        printf("2. Search for a book by Title\n");
        printf("3. Update a book's availability status\n");
        printf("4. Display all books\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        getchar(); // clear newline

        switch (choice)
        {
        case 1:
            addBook(books, &count);
            break;

        case 2:
            printf("Enter book title to search: ");
            gets(title);
            searchBook(books, count, title);
            break;

        case 3:
            printf("Enter book title to update: ");
            gets(title);
            updateBookStatus(books, count, title);
            break;

        case 4:
            displayBooks(books, count);
            break;

        case 5:
            printf("Output: Exiting the program.\n");
            break;

        default:
            printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}

/* Add a new book */
void addBook(struct Book books[], int *count)
{
    if (*count >= MAX) {
        printf("Library is full!\n");
        return;
    }

    printf("Enter book title: ");
    gets(books[*count].title);

    printf("Enter author name: ");
    gets(books[*count].author);

    printf("Enter publication year: ");
    scanf("%d", &books[*count].year);
    getchar();

    printf("Enter availability status (Available/Checked Out): ");
    gets(books[*count].status);

    (*count)++;
    printf("Output: Book added successfully.\n");
}

/* Search a book by title */
void searchBook(struct Book books[], int count, char title[])
{
    for (int i = 0; i < count; i++)
    {
        if (strcmp(books[i].title, title) == 0)
        {
            printf("Output:\n");
            printf("Title: %s, Author: %s, Year: %d, Status: %s\n",
                   books[i].title,
                   books[i].author,
                   books[i].year,
                   books[i].status);
            return;
        }
    }
    printf("Output: Book not available.\n");
}

/* Update availability status */
void updateBookStatus(struct Book books[], int count, char title[])
{
    for (int i = 0; i < count; i++)
    {
        if (strcmp(books[i].title, title) == 0)
        {
            printf("Enter new status (Available/Checked Out): ");
            gets(books[i].status);
            printf("Output: Book status updated successfully.\n");
            return;
        }
    }
    printf("Output: Book not found.\n");
}

/* Display all books (Available first) */
void displayBooks(struct Book books[], int count)
{
    printf("Output:\n");

    /* Display Available books first */
    for (int i = 0; i < count; i++)
    {
        if (strcmp(books[i].status, "Available") == 0)
        {
            printf("Title: %s, Author: %s, Year: %d, Status: %s\n",
                   books[i].title,
                   books[i].author,
                   books[i].year,
                   books[i].status);
        }
    }

    /* Display Checked Out books */
    for (int i = 0; i < count; i++)
    {
        if (strcmp(books[i].status, "Checked Out") == 0)
        {
            printf("Title: %s, Author: %s, Year: %d, Status: %s\n",
                   books[i].title,
                   books[i].author,
                   books[i].year,
                   books[i].status);
        }
    }
}
