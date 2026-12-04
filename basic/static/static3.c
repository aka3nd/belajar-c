#include <stdio.h>

void number(void){
  static int angka = 0;
  angka++;
  printf("angka %d\n",angka);
}

int main(void){
  number();
  number();
  number();
  number();
  number();
  number();
  return 0;
}
