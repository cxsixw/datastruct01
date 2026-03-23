/*
  * 프로그램 내용: 실행 시간을 측정하는 프로그램의 예
  * 실습일: 2026-03-13
  * 실습자: 나현아
  * 학번: 202511217
  */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void time_consuming_task(void);

void main()
{
	clock_t start, finish;
	double duration;
	start = clock();

	time_consuming_task();

	finish = clock();
	duration = (double)(finish - start) / CLOCKS_PER_SEC;
	printf("%f 초입니다.\n", duration);
}

void time_consuming_task(void)
{
	int i, j;
	int sum = 0;
	for (i = 0; i < 10000; i++) {
		for (j = 0; j < 10000; j++) {
			sum++;
		}
	}
}