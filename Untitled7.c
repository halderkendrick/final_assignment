#include <stdio.h>

/* Function to print common divisors of all elements */
void print_common_divisors(int arr[], int size) {
    int i, d;
    int min = arr[0];

    // Find the smallest element
    for (i = 1; i < size; i++) {
        if (arr[i] < min)
            min = arr[i];
    }

    printf("Common divisors: ");
    for (d = 1; d <= min; d++) {
        int flag = 1;
        for (i = 0; i < size; i++) {
            if (arr[i] % d != 0) {
                flag = 0;
                break;
            }
        }
        if (flag)
            printf("%d ", d);
    }
    printf("\n");
}

/* Function to check if the array is a family array */
int isFamilyArray(int arr[], int size) {
    int i;
    for (i = 0; i < size - 1; i++) {
        if (arr[i + 1] % arr[i] != 0)
            return 0;
    }
    return 1;
}

int main() {
    int arr[100], size, i;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    printf("Enter the elements of the array: ");
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    print_common_divisors(arr, size);

    if (isFamilyArray(arr, size))
        printf("The array is a family array.\n");
    else
        printf("The array is not a family array.\n");

    return 0;
}
