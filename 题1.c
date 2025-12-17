#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
int main() {
	char str[100];
	printf("请输入一串字符串：");
	scanf("%s", str);
	getchar();

	int lens = strlen(str);

	FILE* file = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\a.txt", "w");

	int c=fwrite(str, 1, lens, file);

	printf("录入成功，录入的个数为：%d\n", c);

	fclose(file);

	return 0;
	
}