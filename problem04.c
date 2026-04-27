//Write a C program to input a string using gets() and 
//reverse it using a user-defined function. Do not use strrev().

#include <stdio.h>

void reverseString(char str[]);

int main() {
    char str[100];

    printf("Enter a string: ");
    gets(str);

    reverseString(str);

    printf("Reversed string: ");
    puts(str);

    return 0;
}

void reverseString(char str[]) {
    int i = 0, j, temp;

    while(str[i] != '\0') {
        i++;
    }

    j = i - 1;

    for(i = 0; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}