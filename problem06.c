//Write a C program to store and display 
// information of 3 students using structure. Each student has name, id, and CGPA.


#include <stdio.h>

struct student {
    char name[50];
    int id;
    float cgpa;
};

int main() {
    struct student s[3];
    int i;

    for(i = 0; i < 3; i++) {
        printf("Enter name, id and CGPA of student %d:\n", i + 1);
        scanf("%s %d %f", s[i].name, &s[i].id, &s[i].cgpa);
    }

    printf("\nStudent Information:\n");

    for(i = 0; i < 3; i++) {
        printf("Name: %s\n", s[i].name);
        printf("ID: %d\n", s[i].id);
        printf("CGPA: %.2f\n\n", s[i].cgpa);
    }

    return 0;
}