#include <stdio.h>

// 이진 탐색 알고리즘
int binarySearch(int arr[], int size, int target) {
  // 범위 내 시작 인덱스
  int start = 0;
  // 범위 내 끝 인덱스
  int end = size - 1;

  // 유효한 범위인 경우: 탐색을 계속 진행합니다
  while (start <= end) {
    // 중간 인덱스
    int mid = (start + end) / 2;

    // 타겟을 찾았습니다!
    if (arr[mid] == target) {
      // 타겟의 위치(인덱스) 반환
      return mid;
    }

    // 중간값 보다 타겟이 큰 경우 
    if (arr[mid] < target) {
      start = mid + 1; // mid + 1를 시작 인덱스로 삼음
    // 중간값 보다 타겟이 작은 경우 
    } else {
      end = mid - 1; // mid - 1을 끝 인덱스로 삼음
    }
  }

  // 타겟을 찾지 못한 경우 -1 반환
  return -1;
}

int main() {
  // 이진 탐색은 요소가 정렬되어 있어야 합니다.
  int myArray[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
  // 요소 개수: 10개
  int size = sizeof(myArray) / sizeof(myArray[0]);
  // 타겟: 15
  int target = 15;

  // 타겟이 위치한 인덱스
  int result = binarySearch(myArray, size, target);

  // 타겟이 있는 경우
  if (result != -1) {
    // 결과 출력
    printf("%d at index %d\n", target, result);
  // 타겟이 없는 경우
  } else { 
    printf("Target not found.\n");
  }

  return 0;
}

// 15 at index 7
