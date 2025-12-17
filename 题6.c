#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct Student {
    char id[20];    
    char name[20];  
    float chinese;  
    float math;     
    float english;  
};

int main() {

    struct Student students[5] = {
        {"2025001", "张三", 85.5, 92.0, 88.5},
        {"2025002", "李四", 78.0, 89.5, 90.0},
        {"2025003", "王五", 95.0, 87.0, 91.5},
        {"2025004", "赵六", 82.5, 79.0, 86.0},
        {"2025005", "钱七", 90.0, 94.5, 89.0}
    };

    
    FILE* fp = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\students.txt", "w");
    if (fp == NULL) {
        printf("文件打开失败！\n");
        return 1;
    }


    fprintf(fp, "学号\t姓名\t语文\t数学\t英语\n");
    printf("正在写入学生信息到文件...\n");

    for (int i = 0; i < 5; i++) {
        fprintf(fp, "%s\t%s\t%.1f\t%.1f\t%.1f\n",
            students[i].id,
            students[i].name,
            students[i].chinese,
            students[i].math,
            students[i].english);
    }

    fclose(fp);
    printf("写入完成！共写入%d条学生信息到students.txt\n", 5);


    return 0;
}