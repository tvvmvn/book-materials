#include <stdio.h>

void setVal(int *p) { *p = *p * 3; }
void tryVal(int n) { n = n + 100; }

void peek(int *p) {
  printf("C=%d\n", *(p + 1));
  printf("D=%d\n", p[3] - *p);
}

int main(void) {
  int k = 15;
  int box[] = {3, 9, 4, 12, 7};

  setVal(&k);
  printf("A=%d\n", k);

  tryVal(k);
  printf("B=%d\n", k);
  
  peek(box + 1);
  
  return 0;
}
// A=45
// B=45
// C=4
// D=-2