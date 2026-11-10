#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// 최대 버킷수
#define BUCKET_COUNT 10
// 값의 최대 길이
#define MAX_VALUE_LENGTH 32

// 노드
typedef struct Node {
  // 데이터
  char value[MAX_VALUE_LENGTH]; 
  // 다음 노드를 가리키는 포인터
  struct Node* next;
} Node;

// 해시셋
typedef struct {
  Node* buckets[BUCKET_COUNT];
} Set;

// 해시 함수
unsigned int hashFunction(const char* k) {
  unsigned int sum = 0;
  while (*k) {
    sum += (*k);
    k++;
  }
  return sum % BUCKET_COUNT;
}

// 셋 초기화
void initSet(Set* set) {
  for (int i = 0; i < BUCKET_COUNT; i++) {
    set->buckets[i] = NULL;
  }
}

// 요소 포함 여부
int contains(Set *set, const char *value) {
  // 버킷 탐색
  unsigned int index = hashFunction(value);
  Node *current = set->buckets[index];

  // 버킷 내에서 노드 탐색
  while (current != NULL) {
    // 포함!
    if (strcmp(current->value, value) == 0) {
      return 1; 
    }
    current = current->next;
  }
  // 미포함
  return 0; 
}

// 요소 추가
void add(Set* set, const char* value) {
  // 버킷 탐색
  unsigned int index = hashFunction(value);

  // 중복 검사
  Node* current = set->buckets[index];
  while (current != NULL) {
    if (strcmp(current->value, value) == 0) {
      return; // 중복임. 함수 종료! 
    }
    current = current->next;
  }
  
  // 노드 생성
  Node* newNode = (Node*)malloc(sizeof(Node));
  // 메모리 할당 실패
  if (!newNode) return;
  
  // 할당 1: 값 할당
  strncpy(newNode->value, value, MAX_VALUE_LENGTH);
  newNode->value[MAX_VALUE_LENGTH - 1] = '\0'; 
  // 할당 2: 포인터 할당
  newNode->next = set->buckets[index];

  // 연결리스트 맨 앞에 추가
  set->buckets[index] = newNode;
}

// 해시셋 출력
void printSet(Set *set) {
  for (int i = 0; i < BUCKET_COUNT; i++) {
    Node *node = set->buckets[i];
    printf("Bucket %d: ", i);
    while (node) {
      printf("%s ", node->value);
      node = node->next;
    }
    printf("\n");
  }
}

int main() {
  // 해시셋 생성 및 초기화
  Set set;
  initSet(&set);

  // 요소 추가
  add(&set, "Seoul");
  add(&set, "Incheon");
  add(&set, "Daejeon");
  add(&set, "Sejong");
  add(&set, "Sejong");
  add(&set, "Ulsan");
  add(&set, "Busan");
  add(&set, "Gwangju");

  // 셋 출력
  printSet(&set);

  // 대구 포함 여부
  printf("\n'Sejong' is in the set: %s\n", contains(&set, "Sejong") ? "true" : "false");

  // 메모리 해제 생략
  return 0;
}
// Bucket 0: Seoul
// Bucket 1:
// Bucket 2:
// Bucket 3: Gwangju
// Bucket 4: Sejong Daejeon
// Bucket 5: Busan Ulsan
// Bucket 6: Sejong
// Bucket 7:
// Bucket 8: Incheon
// Bucket 9:

// 'Sejong' is in the set: true