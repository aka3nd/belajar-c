#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[])
{
  if(argc != 3){
    printf("penggunaan: %s <angka1> <angka2>\n",argv[0]);
    return 1;
  }
   int a=atoi(argv[1]);
   int b=atoi(argv[2]);

   printf("Hasil penjumlahan: %d\n",a+b);
  return 0;
}
