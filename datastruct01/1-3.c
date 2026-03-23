/*
 * 프로그램 내용: 1.3 순차 탐색 (정상 동작 확인을 위해 main 함수 추가 및 변수 중복 선언 수정)
 * 실습일: 2026-03-23
 * 실습자: 나현아
 * 학번: 202511217
 */

#include <stdio.h>

int sequential_search(int list[], int n, int key);

int main()
{
	int test_list[5] = { 10, 20, 30, 40, 50 };
	int search_key = 30;
	int result;

	result = sequential_search(test_list, 5, search_key);

	if (result != -1) {
		printf("탐색 성공! 키 값 %d의 인덱스는 %d입니다.\n", search_key, result);
	}
	else {
		printf("탐색 실패! 배열에 키 값이 존재하지 않습니다.\n");
	}

	return 0;
}

int sequential_search(int list[], int n, int key)
{
	int i;
	for (i = 0; i < n; i++) {
		if (list[i] == key) {
			return i;
		}
	}
	return -1;
}