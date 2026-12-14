#include <stdarg.h>
#include <stdio.h>

int jumlahkan(int banyak, ...) {
  va_list argumen;
  va_start(argumen, banyak);

  int hasil = 0;
  for (int i = 0; i < banyak; i++) {
    hasil += va_arg(argumen, int);
  }
  va_end(argumen);

  return hasil;
}
int main(void) {
  printf("jumlahkan %d\n", jumlahkan(3, 3, 5,2));
  return 0;
}
