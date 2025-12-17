#include<stdio.h>
#include<string.h>

int main() {
	FILE* file = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\b.txt", "r");
	char str[100];

	fgets(str, 100, file);
	int lens = strlen(str);

	
		for (int i = 0; i < lens; i++)
		{
			printf("%c\n", str[i]);
		}
		fclose(file);

	return 0;
}