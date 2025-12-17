#include<stdio.h>

int main() {
    char str[100];
	printf("请输入内容：");

	fgets(str, 100, stdin);
	str[strcspn(str, "\n")] = '\0';

	FILE* file = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\a.txt", "a");
	fputs("\n", file);
	fputs(str,file);
	
	fclose(file);
	return 0;
}