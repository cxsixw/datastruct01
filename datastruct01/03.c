 /*
  * 프로그램 내용: 100000개의 랜덤 점수를 생성한 후 최대값을 구하고 실행 시간을 측정하는 프로그램
  * 실습일: 2026-03-13
  * 실습자: 나현아
  * 학번: 202511217
  */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_ELEMENTS 100000

int find_max_score(int* score, int n);

int main(void)
{
	int i, result;
	clock_t start, finish;
	double duration;
	int score[MAX_ELEMENTS];

	srand((unsigned int)time(NULL));
	for (i = 0; i < MAX_ELEMENTS; i++) {
		score[i] = rand();
	}

	start = clock();
	result = find_max_score(score, MAX_ELEMENTS);
	printf("최대 점수는 %d 입니다. \n", result);

	finish = clock();
	duration = (double)(finish - start) / CLOCKS_PER_SEC;
	printf("%lf 초 입니다. \n", duration);

	return 0;
}

int find_max_score(int* score, int n)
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