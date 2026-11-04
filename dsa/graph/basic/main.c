#include <stdio.h>
#include <stdlib.h>
#define SIZE 4

// 그래프 구조체
typedef struct {
  // 인접 행렬(Adjacency Matrix): 그래프를 표현하는 자료 구조
  int adjMatrix[SIZE][SIZE];
  // 정점들(vertices): 그래프의 각 노드들
  char vertices[SIZE];
} Graph;

// 그래프를 초기화하는 함수
void initGraph(Graph *g) {
  for (int r = 0; r < SIZE; r++) {
    for (int c = 0; c < SIZE; c++) {
      g->adjMatrix[r][c] = 0;
    }
    g->vertices[r] = 0;
  }
}

// 정점을 추가하는 함수
void addVertex(Graph *g, int i, char data) {
  // 범위 검사
  if (i >= 0 && i < SIZE) {
    // 정점 추가
    g->vertices[i] = data;
  }
}

// 두 정점 간에 간선을 추가하는 함수
void addEdge(Graph *g, int r, int c) {
  // 그래프의 범위(인접 행렬)를 벗어나지 않았는지 검사
  if (r >= 0 && r < SIZE && c >= 0 && c < SIZE) {
    // 무방향 그래프에서는 아래와 같이 두 값이 모두 on(1)
    g->adjMatrix[r][c] = 1;
    g->adjMatrix[c][r] = 1;
  }
}

// 그래프를 출력하는 함수
void printGraph(Graph *g) {
  printf("  ");
  for (int i = 0; i < SIZE; i++)
    printf("%c ", g->vertices[i]);
  printf("\n");
  for (int r = 0; r < SIZE; r++) {
    printf("%c ", g->vertices[r]);
    for (int c = 0; c < SIZE; c++) {
      printf("%d ", g->adjMatrix[r][c]);
    }
    printf("\n");
  }
}

int main() {
  // 그래프 생성 및 초기화
  Graph g;
  initGraph(&g);

  // 정점 추가: 4개의 정점 A, B, C, D를 차례로 추가합니다
  addVertex(&g, 0, 'A');
  addVertex(&g, 1, 'B');
  addVertex(&g, 2, 'C');
  addVertex(&g, 3, 'D');

  // 간선 생성: 정점 간 간선을 생성합니다 
  addEdge(&g, 0, 1); // A, B 연결
  addEdge(&g, 0, 2); // A, C 연결
  addEdge(&g, 0, 3); // A, D 연결
  addEdge(&g, 1, 2); // B, C 연결

  // 그래프 출력
  printGraph(&g);

  return 0;
}
//   A B C D 
// A 0 1 1 1 
// B 1 0 1 0 
// C 1 1 0 0 
// D 1 0 0 0 