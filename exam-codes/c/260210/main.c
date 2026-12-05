#include <stdio.h>

int g(int k) {
  if (k < 2)
    return k;
  return g(k - 4) + g(k - 1);
}

int main(void) {
  int r = g(6);
  printf("%d", r);
  return 0;
}
//-2