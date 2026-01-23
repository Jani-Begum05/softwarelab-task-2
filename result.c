#include "result.h"

float calculateAverage(struct Student *s) {
    int sum = 0;
    for(int i = 0; i < MAX_SUBJECTS; i++) {
        sum += s->marks[i];
    }
    return sum / (float)MAX_SUBJECTS;
}

char calculateGrade(float avg) {
    if(avg >= 90) return 'A';
    else if(avg >= 75) return 'B';
    else if(avg >= 60) return 'C';
    else if(avg >= 40) return 'D';
    else return 'F';
}
