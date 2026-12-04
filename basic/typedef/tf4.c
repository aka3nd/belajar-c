#include <stdio.h>
#include <string.h>
typedef struct {
  char buah[50];
  double harga;
} Buah;

int main(void) {
  Buah apel;
  strcpy(apel.buah, "apel");
  apel.harga = 25000.00;

  printf("buah %s\n", apel.buah);
  printf("harga Rp: %.2f\n", apel.harga);
  return 0;
}
