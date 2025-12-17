#include<stdio.h>

int main() {

	FILE* file = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\a.txt", "r");
	int c;

	while ((c = fgetc(file)) != -1)
	{
		printf("%c", c);
	}

	return 0;

}