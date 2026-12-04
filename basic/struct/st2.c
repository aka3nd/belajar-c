#include <stdio.h>
#include <string.h>
struct Buah_buahan {
  char nama[50];
  int harga;
};

int main(void) {
  struct Buah_buahan apel;
  strcpy(apel.nama, "apel");
  apel.harga = 25000;

  printf("nama buah: %s\n", apel.nama);
  printf("harga Rp: %d\n", apel.harga);
  return 0;
}
