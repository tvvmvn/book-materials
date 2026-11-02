#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 해시셋 내의 버킷 개수
#define BUCKET_COUNT 10
// 문자열 최대 길이
#define MAX_STRING_LENGTH 256 

// 각 슬롯
typedef struct Node {
  // 데이터
  char value[MAX_STRING_LENGTH]; 
  // 다음 슬롯을 가리키는 포인터
  struct Node* next;
} Node;

// 해시셋
typedef struct {
  Node* buckets[BUCKET_COUNT];
} SimpleHashSet;

// 해시 함수
unsigned int hashFunction(const char* k) {
  unsigned int sum = 0;
  while (*k) {
    sum += (*k);
    k++;
  }
  return sum % BUCKET_COUNT;
}

// 해시셋 초기화 함수
void initHashSet(SimpleHashSet* set) {
  for (int i = 0; i < BUCKET_COUNT; i++) {
    set->buckets[i] = NULL;
  }
}

// 요소 포함 여부
int contains(SimpleHashSet *set, const char *value) {
  // 우선 버킷 확인
  unsigned int index = hashFunction(value);
  Node *node = set->buckets[index];

  // 버킷 내 슬롯 탐색
  while (node != NULL) {
    if (strcmp(node->value, value) == 0) {
      return 1; 
    }
    node = node->next;
  }
  // 미포함
  return 0; 
}

// 요소 추가
void add(SimpleHashSet* set, const char* value) {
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
  // 메모리 할당 실패하면 종료!
  if (!newNode) return; 
  
  // 할당 1: 요소에 데이터(문자열) 할당
  strncpy(newNode->value, value, MAX_STRING_LENGTH);
  newNode->value[MAX_STRING_LENGTH - 1] = '\0'; // Ensure null-termination
  // 할당 2: 포인터 할당
  newNode->next = set->buckets[index];

  // 버킷에서 맨 앞에 요소 추가!
  set->buckets[index] = newNode;
}

// 해시셋 출력
void printHashSet(SimpleHashSet *set) {
  printf("Hash Set Contents:\n");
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

// 해시셋 전체 메모리 해제 함수
void freeHashSet(SimpleHashSet *set) {
  for (int i = 0; i < BUCKET_COUNT; i++) {
    Node *current = set->buckets[i];
    // 각 버킷의 연결 리스트를 순회하며 노드 해제
    while (current != NULL) {
      Node *temp = current;      // 현재 노드를 임시 보관
      current = current->next;   // 다음 노드로 이동
      free(temp);                // 현재 노드 메모리 해제
    }
    set->buckets[i] = NULL;      // 혹시 모를 댕글링 포인터 방지
  }
}

int main() {
  // 해시셋 생성 및 초기화
  SimpleHashSet hashSet;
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

  // 현재 해시셋 상태 보기
  printHashSet(&hashSet);

  // 대구 포함 여부
  printf("\n'Daegu' is in the set: %s\n", contains(&hashSet, "Daegu") ? "true" : "false");

  // Free memory, omitted for brevity
  return 0;
}
// Hash Set Contents:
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