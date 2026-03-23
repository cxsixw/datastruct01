/*
 * 프로그램 내용: 사용자로부터 이름과 나이를 입력받아 출력하는 프로그램
 * 실습일: 2026-03-13
 * 실습자: 나현아
 * 학번: 202511217
 */

#include <stdio.h>

int main()
{
	int age;
	char name[20];

	printf("당신의 이름 나이를 입력 >> ");
	scanf_s("%s %d", name, 20, &age);
	printf("%s의 나이는 %d입니다.\n", name, age);

	return 0;
}