#include <stdarg.h>
#include <stdio.h>

int jumlahkan(int banyak, ...){
  va_list args;
  va_start(args,banyak);

  int total = 0;
  for(int i = 0;i < banyak;i++){
    total += va_arg(args,int);
  }
  va_end(args);
  return total;
}
int main(void){
  printf("jumlahkan: %d\n",jumlahkan(2,5,7,8)); //hanya membaca 2 argumen
  printf("jumlahkan: %d\n",jumlahkan(3,5,6,2)); //hasilnya 13
  return 0;
}
