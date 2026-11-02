#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 최대 버킷수
#define BUCKET_COUNT 10
// 키/값의 최대 길이
#define MAX_KEY_LEN 16
#define MAX_VAL_LEN 32

// 버킷 (엔트리)
typedef struct Entry {
  // 키 & 값
  char key[MAX_KEY_LEN];
  char value[MAX_VAL_LEN];
  // 다음 슬롯을 가리키는 포인터
  struct Entry* next;
} Entry;

// 해시맵
typedef struct {
  Entry* buckets[BUCKET_COUNT];
} SimpleHashMap;

// 해시 함수
unsigned int hashFunction(const char* k) {
  unsigned int sum = 0;
  while (*k) {
    sum += (*k);
    k++;
  }
  return sum % BUCKET_COUNT;
}

// 맵 초기화
void initHashMap(SimpleHashMap* map) {
  for (int i = 0; i < BUCKET_COUNT; i++) {
    map->buckets[i] = NULL;
  }
}

// 요소 추가
void put(SimpleHashMap* map, const char* key, const char* value) {
  unsigned int index = hashFunction(key);
  Entry* current = map->buckets[index];
  
  // 키 검사: 키가 이미 존재하면 값 업데이트
  while (current != NULL) {
    if (strcmp(current->key, key) == 0) {
      strncpy(current->value, value, MAX_VAL_LEN - 1);
      current->value[MAX_VAL_LEN - 1] = '\0';
      return;
    }
    current = current->next;
  }
  
  // 요소 생성 및 할당
  Entry* newEntry = (Entry*)malloc(sizeof(Entry));
  // 할당1: 키 & 값 할당
  strncpy(newEntry->key, key, MAX_KEY_LEN - 1);
  newEntry->key[MAX_KEY_LEN - 1] = '\0';
  strncpy(newEntry->value, value, MAX_VAL_LEN - 1);
  newEntry->value[MAX_VAL_LEN - 1] = '\0';
  // 할당2: 슬롯 포인터 할당
  newEntry->next = map->buckets[index];

  // 추가: 버킷 맨 앞에 새 요소 추가
  map->buckets[index] = newEntry;
}

// 요소에 접근
const char* get(SimpleHashMap* map, const char* key) {
  // 버킷 탐색
  unsigned int index = hashFunction(key);
  Entry* current = map->buckets[index];
  
  // 슬롯 탐색
  while (current != NULL) {
    // 찾았다! 값을 반환함.
    if (strcmp(current->key, key) == 0) {
      return current->value;
    }
    current = current->next;
  }
  
  // 요소 없음!
  return NULL; 
}

// 메모리 해제
void freeHashMap(SimpleHashMap* map) {
  for (int i = 0; i < BUCKET_COUNT; i++) {
    Entry* current = map->buckets[i];

    while (current != NULL) {
      Entry* temp = current; // 현재 노드 임시 보관
      current = current->next; // 다음 노드로 이동
      free(temp); // 현재 노드 해제
    }
    map->buckets[i] = NULL; // 혹시 모를 댕글링 포인터 방지
  }
}

// 맵 출력
void printHashMap(SimpleHashMap* map) {
  printf("Hash Map Contents:\n");
  for (int i = 0; i < BUCKET_COUNT; i++) {
    Entry* current = map->buckets[i];
    printf("Bucket %d: ", i);
    while (current != NULL) {
      printf("(%s: %s) ", current->key, current->value);
      current = current->next;
    }
    printf("\n");
  }
}

int main() {
  // 맵 생성 및 초기화
  SimpleHashMap map;
  initHashMap(&map);

  // 요소 추가
  put(&map, "Seoul", "02");
  put(&map, "Incheon", "032");
  put(&map, "Daejeon", "042");
  put(&map, "Sejong", "044");
  put(&map, "Daegu", "053");
  put(&map, "Ulsan", "052");
  put(&map, "Busan", "051");
  put(&map, "Gwangju", "062");

  // 맵 출력
  printHashMap(&map);

  // 인천 지역 번호에 접근
  printf("\nIncheon number: %s\n", get(&map, "Incheon"));
  
  // 메모리 청소
  freeHashMap(&map);
  return 0;
}
// Hash Map Contents:
// Bucket 0: (Seoul: 02) 
// Bucket 1: 
// Bucket 2: 
// Bucket 3: (Gwangju: 062) 
// Bucket 4: (Sejong: 044) (Daejeon: 042) 
// Bucket 5: (Busan: 051) (Ulsan: 052) 
// Bucket 6: (Daegu: 053) 
// Bucket 7: 
// Bucket 8: (Incheon: 032) 
// Bucket 9: 

// Incheon number: 032