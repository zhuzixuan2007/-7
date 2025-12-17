#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    FILE* fp1, * fp2, * fp3;
    int ch, count = 0;

    fp1 = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\c.txt", "a");
    

    fp2 = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\a.txt", "r");
   
    printf("正在复制file2内容...\n");
    while ((ch = fgetc(fp2)) != EOF) {
        fputc(ch, fp1);
        count++;
    }
    fclose(fp2);

    fp3 = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\b.txt", "r");
    
    printf("正在复制file3内容...\n");
    while ((ch = fgetc(fp3)) != EOF) {
        fputc(ch, fp1);
        count++;
    }
    fclose(fp3);
    fclose(fp1);

    printf("复制完成！共复制%d个字符到file1.txt\n", count);
    return 0;
}