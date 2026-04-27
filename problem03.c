// Write a C program to input a string using gets() and find its length without using strlen() function.

#include <stdio.h>

int stringLength(char str[]);

int main() {
    char str[100];
    int len;

    printf("Enter a string: ");
    gets(str);

    len = stringLength(str);

    printf("Length = %d\n", len);

    return 0;
}

int stringLength(char str[]) {
    int i = 0;

    while(str[i] != '\0') {
        i++;
    }

    return i;
}