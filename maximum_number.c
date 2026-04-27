//Write a C program to input N numbers and find the maximum number.

#include <stdio.h>

int main() {
    int n, i, num, max;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &max);

    for(i = 2; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if(num > max) {
            max = num;
        }
    }

    printf("Maximum number = %d", max);

    return 0;
}