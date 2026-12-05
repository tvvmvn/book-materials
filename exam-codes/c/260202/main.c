#include <stdio.h>

typedef struct Node {
  int key;
  struct Node *left;
  struct Node *right;
} Node;

int cnt = 0;
int picked = -1;

void visit(Node *t) {
  if (t == NULL)
    return;
  visit(t->left);
  visit(t->right);
  cnt++;
  if (cnt == 4)
    picked = t->key;
}

int main(void) {
  Node n8 = {8, NULL, NULL};
  Node n31 = {31, NULL, NULL};
  Node n49 = {49, NULL, NULL};
  Node n25 = {25, NULL, &n31};
  Node n56 = {56, &n49, NULL};
  Node n17 = {17, &n8, &n25};
  Node n40 = {40, &n17, &n56};
  
  visit(&n40);

  printf("%d\n", picked);

  return 0;
}
//17