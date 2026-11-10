#include <stdio.h>
#include <stdbool.h>
// 매크로: 큐의 수용량(capacity)
#define CAPACITY 10

// 큐 구조체
typedef struct {
  // 요소 저장소
  int data[CAPACITY];
  // 첫번째 요소의 위치를 가리키는 데이터
  int front;
  // 사이즈 (요소 개수)
  int size;
} Queue;

// 비었는지 여부
bool isEmpty(Queue *q) {
  return q->size == 0;
}

// 큐 사이즈
int size(Queue *q) {
  return q->size;
}

// 요소 추가
void enqueue(Queue *q, int element) {
  // Overflow: 큐가 꽉 차서 더이상 추가할 수 없음
  if (q->size == CAPACITY) {
    printf("Queue is full\n");
    return;
  }
  // 요소 추가
  // 원형큐(Circular Queue): 수용량(capacity)으로 나눈 나머지를 인덱스로 사용하는 것으로 큐 구현의 핵심
  q->data[(q->front + q->size) % CAPACITY] = element;
  // 사이즈 증가시킴
  q->size++;
}

// 요소 추출
int dequeue(Queue *q) {
  // Underflow: 큐가 비어서 추출할 수 없음
  if (isEmpty(q)) {
    printf("Queue is empty\n");
    return -1;
  }

  // 추출할 요소
  int item = q->data[q->front];
  // front 업데이트
  q->front = (q->front + 1) % CAPACITY; // 원형큐 기법
  // 사이즈 감소시킴
  q->size--;

  // 추출한 요소 반환
  return item;
}

// 맨 앞의 요소
int peek(Queue *q) {
  // 큐가 빈 경우 -1 반환
  if (isEmpty(q)) {
    printf("Queue is empty\n");
    return -1;
  }
  // 첫번째 요소 반환
  return q->data[q->front];
}

// 큐 출력
void printQueue(Queue *q) {
  printf("Queue: ");
  for (int i = 0; i < q->size; ++i) {
    printf("%c ", q->data[(q->front + i) % CAPACITY]);
  }
  printf("\n");
}

int main() {
  // 큐 생성 및 초기화
  Queue queue = {{0}, 0, 0};

  // 요소 A, B, C를 차례대로 추가합니다
  enqueue(&queue, 'A');
  enqueue(&queue, 'B');
  enqueue(&queue, 'C');
  
  // 큐 출력
  printQueue(&queue);

  // 첫번째 요소(A)가 추출됩니다
  printf("Dequeue: %c\n", dequeue(&queue));
  // A가 추출되었으므로 B가 첫번째입니다
  printf("Peek: %c\n", peek(&queue));
  // 두 요소가 있으니 거짓입니다
  printf("isEmpty: %d\n", isEmpty(&queue));
  // B, C 총 2개입니다.
  printf("Size: %d\n", size(&queue));

  return 0;
}
// Queue: A B C 
// Dequeue: A
// Peek: B
// isEmpty: 0
// Size: 2