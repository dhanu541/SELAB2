#ifndef RESULT_H
#define RESULT_H
#include "student.h"
void calculateResult(struct Student *s);
void updateStatistics(struct Student *s,float *classTotla,float *highest, float *lowest, int gradeCount[]);
#endif