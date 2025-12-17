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
	FILE* file = fopen("students.dat", "rb");
	S stu;
	
	


	int index = 0;
	printf("请输入学生序号(1~5):");
	scanf("%d", &index);
	fseek(file, (index - 1) * sizeof(S), SEEK_SET);
	fread(&stu, sizeof(S), 1, file);
	printf("学号\t姓名\t语文\t数学\t英语\n");
	printf("%s\t%s\t%.2f\t%.2f\t%.2f", stu.id, stu.name, stu.chinese, stu.math, stu.english);

	fclose(file);
	return 0;
}