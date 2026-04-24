// Write a C program to input N numbers and count how many are positive, negative, and zero.

#include <stdio.h>

int main() {
    int n, i, num;
    int positive = 0, negative = 0, zero = 0;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if(num > 0)
            positive++;
        else if(num < 0)
            negative++;
        else
            zero++;
    }

    printf("Positive numbers = %d\n", positive);
    printf("Negative numbers = %d\n", negative);
    printf("Zero numbers = %d\n", zero);

    return 0;
}