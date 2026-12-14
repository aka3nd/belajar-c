#include <stdarg.h>
#include <stdio.h>

void jumlahkan(int tambah, ...) {
  va_list argumen;
  va_list salin;

  va_start(argumen, tambah);
  int total = 0;

  va_copy(salin, argumen);

  for (int i = 0; i < tambah; i++) {
    total += va_arg(argumen, int);
  }

  int total_salin = 0;
  for (int i = 0; i < tambah; i++) {
    total_salin += va_arg(salin, int);
  }

  va_end(argumen);
  va_end(salin);

  printf("jumlahkan %d\n", total);
  printf("jumlahkan_salin %d\n", total_salin);
}

int main(void) {
  jumlahkan(3, 4, 3, 2);
  return 0;
}
