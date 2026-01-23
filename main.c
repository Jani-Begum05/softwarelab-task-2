#include <stdio.h>
#include "student.h"

int main() {
    struct Student students[MAX_STUDENTS];

    int n = readStudentsFromFile(students);

    printf("===== Student Result Processing System =====\n");

    for(int i = 0; i < n; i++) {
        displayStudent(students[i]);
        printf("-----------------------------------------\n");
    }

    return 0;
}
