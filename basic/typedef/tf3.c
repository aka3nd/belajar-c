#include <stdio.h>
#include <string.h>
typedef struct{
  int usia;
  char nama[50];
} Siswa;

int main(void){
  Siswa udin;
  strcpy(udin.nama,"udin");
  udin.usia=25;

  printf("nama: %s\n",udin.nama);
  printf("usia %d\n",udin.usia);
  return 0;
}
