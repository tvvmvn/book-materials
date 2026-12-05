#include <stdio.h>

struct Hop {
  int *(*jump)(int *);
};

int *twoAhead(int *q) {
  return q + 2;
}

int main(void) {
  struct Hop h;
  int nums[] = {7, 13, 26, 45, 60, 91};
  h.jump = twoAhead;

  // 45 + 26 = 71 (16진수로 47)
  printf("%x", *h.jump(nums + 1) + *h.jump(nums));
  return 0;
}

// 47