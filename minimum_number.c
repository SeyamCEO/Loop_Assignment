//Write a C program to input N numbers and find the minimum number.

#include <stdio.h>

int main() {
    int n, i, num, min;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &min);

    for(i = 2; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if(num < min) {
            min = num;
        }
    }

    printf("Minimum number = %d", min);

    return 0;
}