// va_copy = menyalin variadik

#include <stdarg.h>
#include <stdio.h>

void jumlahkan(int banyak, ...) {
  va_list argumen;
  va_list salinan;

  va_start(argumen, banyak);
  va_copy(salinan, argumen);

  int total = 0;
  for (int i = 0; i < banyak; i++) {
    total += va_arg(argumen, int);
  }

  int total_salinan = 0;
  for (int i = 0; i < banyak; i++) {
    total_salinan += va_arg(salinan, int);
  }
  va_end(salinan);
  va_end(argumen);

  printf("jumlahkan %d\n", total);
  printf("jumlahkan salinan %d\n", total_salinan);
}

int main(void) {
  jumlahkan(3, 4, 5, 1);
  return 0;
}
