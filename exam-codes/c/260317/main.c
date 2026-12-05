#include <stdio.h>

typedef struct Box {
  int v;
  int (*step)(struct Box **);
} Box;

int bump(Box **pp) {
  (*pp)->v += 4;
  return (*pp)->v;
}

int run(Box **pp) {
  Box *b = *pp;
  int first = b->step(pp);
  int second = b->step(pp);
  return first + second;
}

int main(void) {
  Box box = {20, bump};
  Box *bp = &box;
  Box **bpp = &bp;

  printf("%d\n", run(bpp));
  return 0;
}
//52