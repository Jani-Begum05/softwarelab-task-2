#include <stdio.h>
#include "student.h"
#include "result.h"

int readStudentsFromFile(struct Student s[]) {
    FILE *fp = fopen("input.txt", "r");
    if(fp == NULL) {
        printf("Error: input.txt not found!\n");
        return 0;
    }

    int count = 0;

    while(fscanf(fp, "%s %s",
                 s[count].id, s[count].name) != EOF) {

        for(int i = 0; i < MAX_SUBJECTS; i++) {
            fscanf(fp, "%d", &s[count].marks[i]);
        }

        s[count].average = calculateAverage(&s[count]);
        count++;
    }

    fclose(fp);
    return count;
}

void displayStudent(struct Student s) {
    printf("\nID: %s", s.id);
    printf("\nName: %s", s.name);
    printf("\nMarks: ");
    for(int i = 0; i < MAX_SUBJECTS; i++) {
        printf("%d ", s.marks[i]);
    }
    printf("\nAverage: %.2f", s.average);
    printf("\nGrade: %c\n", calculateGrade(s.average));
}
