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
    struct Student read_stu[5] = { 0 };  
    FILE* fp = NULL;
    int writenum, readnum;       

    
    printf("【提示】开始创建学生信息二进制文件...\n");
   
    fp = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\a.dat", "wb");
    if (fp == NULL) {
        printf("【错误】文件创建失败！请检查路径是否正确。\n");
        return 1;
    }

   
    writenum = fwrite(students, sizeof(struct Student), 5, fp);
    fclose(fp);  

    if (writenum == 5) {
        printf("【提示】成功写入%d条学生信息到a.dat文件！\n\n", writenum);
    }
    else {
        printf("【错误】仅写入%d条数据，写入失败！\n", writenum);
        return 1;
    }

    
    printf("【提示】开始读取student_info.dat文件中的学生信息...\n");
    
    fp = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\student_info.dat", "rb");
    if (fp == NULL) {
        printf("【错误】文件打开失败！\n");
        return 1;
    }

   
    readnum = fread(read_stu, sizeof(struct Student), 5, fp);
    fclose(fp);

    if (readnum == 0) {
        printf("【错误】未读取到任何学生信息！\n");
        return 1;
    }
    printf("【提示】共读取到%d条学生信息，详情如下：\n", readnum);
    
    printf("学号\t姓名\t语文\t数学\t英语\n");
  
    for (int i = 0; i < readnum; i++) {
        printf("%s\t%s\t%.1f\t%.1f\t%.1f\n",
            read_stu[i].id,
            read_stu[i].name,
            read_stu[i].chinese,
            read_stu[i].math,
            read_stu[i].english);
    }

    return 0;
}

