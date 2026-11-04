#include <stdio.h>
#include <stdlib.h>
#define SIZE 4

// 그래프 구조체
typedef struct {
  // 인접 행렬
  int adjMatrix[SIZE][SIZE];
  // 정점들
  char vertices[SIZE];
} Graph;

// 그래프 초기화
void initGraph(Graph *g) {
  for (int r = 0; r < SIZE; r++) {
    for (int c = 0; c < SIZE; c++) {
      g->adjMatrix[r][c] = 0;
    }
    g->vertices[r] = 0;
  }
}

// 정점 추가
void addVertex(Graph *g, int i, char data) {
  // 범위 검사 및 정점 추가
  if (i >= 0 && i < SIZE) {
    g->vertices[i] = data;
  }
}

// 간선 추가
void addEdge(Graph *g, int r, int c, int weight) {
  if (r >= 0 && r < SIZE && c >= 0 && c < SIZE) {
    g->adjMatrix[r][c] = weight;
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

  // 정점 추가
  addVertex(&g, 0, 'A');
  addVertex(&g, 1, 'B');
  addVertex(&g, 2, 'C');
  addVertex(&g, 3, 'D');
  
  // 간선 추가
  addEdge(&g, 0, 1, 3); // A -> B (무게: 3)
  addEdge(&g, 0, 2, 2); // A -> C (무게: 2)
  addEdge(&g, 2, 1, 1); // C -> B (무게: 1)
  addEdge(&g, 3, 0, 4); // D -> A (무게: 4)

  // 그래프 출력
  printGraph(&g);

  return 0;
}
//   A B C D 
// A 0 3 2 0 
// B 0 0 0 0 
// C 0 1 0 0 
// D 4 0 0 0