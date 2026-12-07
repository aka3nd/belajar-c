#include <stdio.h>
struct Mahasiswa{
  char nama[50];
  int usia;
};


int main(void){
  struct Mahasiswa mhs={"budi",24};
  const struct Mahasiswa *ptr = &mhs;

  printf("nama %s\n",ptr->nama);
  printf("usia %d\n",ptr->usia);
  return 0;
}
