#ifndef STUDENT_H
#define STUDENT_H

#define MAX_SUBJECTS 5
#define MAX_STUDENTS 50

struct Student {
    char id[20];
    char name[50];
    int marks[MAX_SUBJECTS];
    float average;
};

int readStudentsFromFile(struct Student s[]);
void displayStudent(struct Student s);

#endif
