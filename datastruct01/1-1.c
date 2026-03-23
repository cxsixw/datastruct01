/*
 * 프로그램 내용: 교재 1장 최대값을 찾는 알고리즘을 C 함수로 구현한 예 (정상 동작 확인을 위해 main 함수 추가)
 * 실습일: 2026-03-23
 * 실습자: 나현아
 * 학번: 202511217
 */

#include <stdio.h>

int find_array_max(int score[], int n);

int main()
{
	int test_scores[5] = { 45, 88, 23, 99, 71 };
	int result;

	result = find_array_max(test_scores, 5);
	printf("최대값은 %d 입니다.\n", result);

	return 0;
}

int find_array_max(int score[], int n)
{
	int i, tmp = score[0];
	for (i = 1; i < n; i++) {
		if (score[i] > tmp) {
			tmp = score[i];
		}
	}
	return tmp;
}