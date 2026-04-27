// Write a C program using a user-defined function to check whether a number is prime or not.


#include <stdio.h>

int isPrime(int n);

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(isPrime(num) == 1)
        printf("Prime Number\n");
    else
        printf("Not Prime Number\n");

    return 0;
}

int isPrime(int n) {
    int i;

    if(n <= 1)
        return 0;

    for(i = 2; i <= n / 2; i++) {
        if(n % i == 0)
            return 0;
    }

    return 1;
}