#include<stdio.h>
#include "file_io.h"
int main(){
    processStudentResults("input/in.txt","output/out.txt");
    printf("Output written to out.txt\n");
    return 0;
}