#include <stdio.h>
int kurang(int a, int b) { return a - b; }

int main(void) {
  int (*operasi)(int, int);
  operasi = kurang;
  int result = operasi(20, 10);
  printf("hasilnya: %d\n", result);
  return 0;
}
