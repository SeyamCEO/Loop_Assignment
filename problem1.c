// Write a C program to input 10 integers into an array. 
//Use a user-defined function to find the sum and average of the array elements.

#include <stdio.h>

int findSum(int arr[], int size);

int main() {
    int arr[10], i, sum;
    float avg;

    printf("Enter 10 numbers:\n");

    for(i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    sum = findSum(arr, 10);
    avg = sum / 10.0;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}

int findSum(int arr[], int size) {
    int i, s = 0;

    for(i = 0; i < size; i++) {
        s = s + arr[i];
    }

    return s;
}