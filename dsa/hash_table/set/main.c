#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// 최대 버킷수
#define BUCKET_COUNT 10
// 값의 최대 길이
#define MAX_VALUE_LENGTH 32

// 슬롯 구조체
typedef struct Node {
  // 데이터
  char value[MAX_VALUE_LENGTH]; 
  // 다음 슬롯을 가리키는 포인터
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
void initHashSet(Set* set) {
  for (int i = 0; i < BUCKET_COUNT; i++) {
    set->buckets[i] = NULL;
  }
}

// 요소 포함 여부
int contains(Set *set, const char *value) {
  // 버킷 탐색
  unsigned int index = hashFunction(value);
  Node *current = set->buckets[index];

  // 버킷 내 슬롯 탐색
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
  
  // 요소 생성
  Node* newNode = (Node*)malloc(sizeof(Node));
  // 메모리 할당 실패
  if (!newNode) return;
  
  // 할당 1: 요소에 데이터(문자열) 할당
  strncpy(newNode->value, value, MAX_VALUE_LENGTH);
  newNode->value[MAX_VALUE_LENGTH - 1] = '\0'; 
  // 할당 2: 포인터 할당
  newNode->next = set->buckets[index];

  // 버킷 맨 앞에 추가
  set->buckets[index] = newNode;
}

// 해시셋 출력
void printHashSet(Set *set) {
  printf("Set Contents:\n");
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
  Set hashSet;
  initHashSet(&hashSet);

  // 요소 추가
  add(&hashSet, "Seoul");
  add(&hashSet, "Incheon");
  add(&hashSet, "Daejeon");
  add(&hashSet, "Sejong");
  add(&hashSet, "Daegu");
  add(&hashSet, "Ulsan");
  add(&hashSet, "Busan");
  add(&hashSet, "Gwangju");

  // 셋 출력
  printHashSet(&hashSet);

  // 대구 포함 여부
  printf("\n'Daegu' is in the set: %s\n", contains(&hashSet, "Daegu") ? "true" : "false");

  // 메모리 해제 생략
  return 0;
}
// Set Contents:
// Bucket 0: Seoul 
// Bucket 1: 
// Bucket 2: 
// Bucket 3: Gwangju 
// Bucket 4: Sejong Daejeon 
// Bucket 5: Busan Ulsan 
// Bucket 6: Daegu 
// Bucket 7: 
// Bucket 8: Incheon 
// Bucket 9: 

// 'Daegu' is in the set: true