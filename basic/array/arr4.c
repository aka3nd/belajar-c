#include <stdio.h>
int main(void) {
  int angka[] = {1, 3, 5, 6, 7};
  printf("%d\n", angka[0]);
  angka[0] = 8;
  printf("%d\n", angka[0]);
  return 0;
}
