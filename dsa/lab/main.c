#include <stdio.h>
#include <stdlib.h>

int main() {
  int* p;
  p = malloc(sizeof(int*));

  printf("before freeing: %p\n", p);

  free(p);

  printf("after freeing: %p\n", p);
}