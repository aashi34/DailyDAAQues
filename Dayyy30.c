/*
Question 30:
Given an unsorted integer array containing positive and negative numbers, find the first missing positive integer.

Implement:
1. Normal Approach (Brute Force)
2. Optimal Approach (Cyclic Sort)
Perform Time and Space Complexity Analysis.
*/

#include <stdio.h>

// Approach 1: Brute Force
int normalMethod(int arr[], int n) {

    for (int num = 1; num <= n; num++) {

        int found = 0;

        for (int j = 0; j < n; j++) {
            if (arr[j] == num) {
                found = 1;
                break;
            }
        }

        if (found == 0) {
            return num;
        }
    }

    return n + 1;
}

// Function to swap two elements
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Approach 2: Optimal Cyclic Sort
int optimalMethod(int arr[], int n) {

    int i = 0;

    while (i < n) {

        int correct = arr[i] - 1;

        if (arr[i] > 0 && arr[i] <= n &&
            arr[i] != arr[correct]) {

            swap(&arr[i], &arr[correct]);
        }
        else {
            i++;
        }
    }

    // Find first missing positive number
    for (int i = 0; i < n; i++) {

        if (arr[i] != i + 1) {
            return i + 1;
        }
    }

    return n + 1;
}

int main() {

    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size\n");
        return 0;
    }

    int arr[n], copy[n];

    printf("Enter array elements: ");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        copy[i] = arr[i];
    }

    printf("\n--- First Missing Positive Number ---\n");

    printf("1. Normal Method: %d\n",
           normalMethod(arr, n));

    printf("2. Optimal Method: %d\n",
           optimalMethod(copy, n));

    return 0;
}
