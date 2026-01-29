#include <stdio.h>

// Function to check if a number is prime
int is_prime(int n) {
    if (n <= 1)
        return 0;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

// Function to check if all elements are prime
int all_primes(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (!is_prime(arr[i]))
            return 0;
    }
    return 1;
}

// Function to check if sum of elements is prime
int is_sum_is_prime(int arr[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    return is_prime(sum);
}

int main() {
    int size;

    printf("Enter the size of the array:\n");
    scanf("%d", &size);

    int arr[size];

    printf("Enter the array elements:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Check all elements prime
    if (all_primes(arr, size))
        printf("All the elements of the given array are prime.\n");
    else
        printf("All the elements of the given array are not prime.\n");

    // Check sum prime
    if (is_sum_is_prime(arr, size))
        printf("The sum of the array elements is a prime number.\n");
    else
        printf("The sum of the array elements is not a prime number.\n");

    return 0;
}
