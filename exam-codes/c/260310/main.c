#include <stdio.h>

struct Pair {
  int n;
  int (*op)(int, int);
};

int add(int x, int y) {
  return x + y;
}

int mul(int x, int y) {
  return x * y;
}

int sub(int x, int y) {
  return x - y;
}

int main(void) {
  struct Pair arr[3] = {{8, add}, {5, mul}, {2, sub}};
  struct Pair *p = arr;
  struct Pair *keep;
  int x, y;

  p += 2;
  keep = p;
  x = p->n;
  p--;
  y = p->n;
  printf("%d\n", keep->op(y, x));
  
  return 0;
}

//3