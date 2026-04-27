//Write a C program to input information of one 
//student using structure and display it using a user-defined function.

#include <stdio.h>

struct student {
    char name[50];
    int id;
    float cgpa;
};

void display(struct student s);

int main() {
    struct student st;

    printf("Enter student name: ");
    scanf("%s", st.name);

    printf("Enter student ID: ");
    scanf("%d", &st.id);

    printf("Enter student CGPA: ");
    scanf("%f", &st.cgpa);

    display(st);

    return 0;
}

void display(struct student s) {
    printf("\nStudent Information:\n");
    printf("Name: %s\n", s.name);
    printf("ID: %d\n", s.id);
    printf("CGPA: %.2f\n", s.cgpa);
}