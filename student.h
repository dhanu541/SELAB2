#ifndef STUDENT_H
#define MAX 100
#define SUBJECTS 7
struct Student{
    char id[20];
    char name[20];
    int internal[SUBJECTS];
    int external[SUBJECTS];
    int total;
    float percentage;
    float cgpa;
    char grade[20];
};
#endif