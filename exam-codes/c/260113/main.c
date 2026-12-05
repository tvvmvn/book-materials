#include <stdio.h>

double headAvg(int v[], int cnt) {
  int k, total = 0;
  for (k = 0; k < cnt; k++)
    total += v[k]; 
  return (double)total / cnt; 
}

double tailAvg(int *v, int cnt) {
  int k, total = 0;
  for (k = 0; k < cnt; k++)
    total += *(v + k);
  return (double)total / cnt;
}

int main(void) {
  int data[8] = {72, 15, 38, 64, 90, 27, 51, 43};
  // (72 + 15 + 38 + 64 + 90) / 5 = 55.8
  // (27 + 51 + 43) / 3 = 40.33333
  printf("%.2f", headAvg(data, 5) + tailAvg(data + 5, 3));
  
  return 0;
}

// 96.13