#include<stdio.h>

int main() {
	FILE* file = fopen("test.txt", "w+");
	char write[100];
	char read[100];

	printf("请输入您要写的内容：");
	fgets(write, 100, stdin);

	printf("正在将输入的内容放入文件中···\n");
	fputs(write, file);

	printf("写完后文件指针指向：%ld\n", ftell(file));

	rewind(file);
	printf("读写转换后文件指针指向的位置为：%ld\n", ftell(file));

	fgets(read, 100, file);
	printf("从文件中读取到的内容为：%s\n", read);
	printf("此时文件指针指向：%ld\n", ftell(file));

	return 0;
}