#include <stdio.h>

/* Function to get size of string */
int getSize(char str[])
{
    int i = 0;
    while (str[i] != '\0')
    {
        i++;
    }
    return i;
}

/* Function to remove duplicate characters */
void removeAllDuplicates(char str[])
{
    int i, j, k;
    int len = getSize(str);

    for (i = 0; i < len; i++)
    {
        for (j = i + 1; j < len; j++)
        {
            if (str[i] == str[j])
            {
                for (k = j; k < len; k++)
                {
                    str[k] = str[k + 1];
                }
                len--;
                j--;
            }
        }
    }
}

/* Function to check palindrome */
void checkPalindrome(char *str)
{
    int i = 0;
    int j = getSize(str) - 1;

    while (i < j)
    {
        if (str[i] != str[j])
        {
            printf("not palindrome\n");
            return;
        }
        i++;
        j--;
    }
    printf("palindrome\n");
}

int main()
{
    char str[100];

    scanf("%s", str);

    removeAllDuplicates(str);
    printf("%s\n", str);

    checkPalindrome(str);

    return 0;
}
