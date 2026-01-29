#include <stdio.h>

/* 1. Check if all characters are unique (using pointers only) */
int hasUniqueCharacters(char *str)
{
    char *p, *q;

    for (p = str; *p != '\0'; p++)
    {
        for (q = p + 1; *q != '\0'; q++)
        {
            if (*p == *q)
                return 0;   // Not unique
        }
    }
    return 1;   // Unique
}

/* 2. Modify string: remove vowels, replace with next alphabet */
void modifyString(char *str)
{
    char *p = str;
    char *q = str;

    while (*p != '\0')
    {
        char ch = *p;

        if (!(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
              ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'))
        {
            if (ch == 'z') ch = 'a';
            else if (ch == 'Z') ch = 'A';
            else ch = ch + 1;

            *q = ch;
            q++;
        }
        p++;
    }
    *q = '\0';
}

/* Helper function: check prime */
int isPrime(int n)
{
    if (n <= 1) return 0;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

/* 3. Lucky number: prime AND odd */
int isLuckyNumber(int num)
{
    return (isPrime(num) && num % 2 != 0);
}

/* Main function */
int main()
{
    char name[100];
    int age;

    printf("Name: ");
    scanf("%s", name);

    printf("Age: ");
    scanf("%d", &age);

    if (hasUniqueCharacters(name))
    {
        printf("Unique: YES\n");

        modifyString(name);
        printf("Modified string: %s\n", name);
    }
    else
    {
        printf("Unique: NO\n");
    }

    if (isLuckyNumber(age))
        printf("Lucky Number: YES\n");
    else
        printf("Lucky Number: NO\n");

    return 0;
}
