#include <stdio.h>

int main(void){
  int a = 1;
  int b = 3;
  int c = 5;
  int *angka[] = {&a,&b,&c};
  printf("angka ke 1 %d\n",*angka[0]);
  return 0;
}
