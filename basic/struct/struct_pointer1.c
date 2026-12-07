#include <stdio.h>
#include <string.h>
struct Murid {
  char nama[50];
  int usia;
};

int main(void) {
  struct Murid siswa;
  strcpy(siswa.nama, "udin");
  siswa.usia = 15;

  struct Murid *ptr = &siswa;
  printf("nama %s\n", ptr->nama);
  printf("usia %d\n", ptr->usia);

  ptr->usia = 22;
  printf("usia %d\n", ptr->usia);

  return 0;
}
