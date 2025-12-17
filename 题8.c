#include<stdio.h>

int main() {
	int arr[3] = { 34,45,78 };

	FILE* file1 = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\dat.txt", "wb");

	for (int i = 0; i < 3; i++)
	{
		printf("正在写入第%d个数...\n", i + 1);
		int c = putw(arr[i], file1);
		printf("成功写入数字：%d\n", c);
	}
	fclose(file1);
	
	FILE* file2 = fopen("D:\\zhuzi\\Documents\\程序设计基础实验7\\dat.txt", "rb");
	printf("读取到的数字如下：\n");
	int readnum = 0;
	while ((readnum = _getw(file2)) != EOF)
	{
		printf("%d ", readnum);
	}
	fclose(file2);
	return 0;
}