/*
 * 프로그램 내용: 5개의 점수를 입력받아 그 중에서 최대 점수를 찾는 프로그램
 * 실습일: 2026-03-13
 * 실습자: 나현아
 * 학번: 202511217
 */

#include <stdio.h>
#define MAX_ELEMENTS 5
int score[MAX_ELEMENTS];

int find_max_score(int n);

int main()
{
	int i, result;

	for (i = 0; i < MAX_ELEMENTS; i++) {
		printf("저장할 점수를 입력 >> ");
		scanf_s("%d", &score[i]);
	}

	result = find_max_score(MAX_ELEMENTS);
	printf("최대 점수는 %d 입니다.\n", result);

	return 0;
}

int find_max_score(int n)
{
	int i, tmp;
	tmp = score[0];
	for (i = 1; i < n; i++) {
		if (score[i] > tmp) {
			tmp = score[i];
		}
	}
	return tmp;
}