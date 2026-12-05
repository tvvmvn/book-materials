#include <stdio.h>

struct Tree {
  int key;
  struct Tree *lc;
  struct Tree *rc;
};

int seen = 0;

void visit(struct Tree *t) {
  if (t == NULL) return;

  seen++;
  if (seen == 4) {
    printf("%d", t->key);
    return;
  }

  visit(t->lc);
  visit(t->rc);
}

int main(void) {
  struct Tree d = {40, NULL, NULL};
  struct Tree e = {50, NULL, NULL};
  struct Tree f = {60, NULL, NULL};
  struct Tree b = {20, &d, &e};
  struct Tree c = {30, &f, NULL};
  struct Tree a = {10, &b, &c};

  visit(&a);
  return 0;
}
//50