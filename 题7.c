#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

typedef struct Student {
    char id[20];
    char name[20];
    float chinese;
    float math;
    float english;
}S;

int main() {
    S student[5];

    FILE* file = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\students.txt", "r");
    char temp[100];
    fgets(temp, 100, file); 


    for (int i = 0; i < 5; i++)
    {
        fscanf(file, "%s %s %f %f %f", &student[i].id, &student[i].name, &student[i].chinese, &student[i].math, &student[i].english);
        
    }
    for (int j = 0; j < 5; j++)
    {
        printf("学号：%s\t姓名：%s\t语文成绩：%.2f\t数学成绩：%.2f\t英语成绩：%.2f\n", student[j].id, student[j].name, student[j].chinese, student[j].math, student[j].english);
    }
    fclose(file);

    return 0;
}

