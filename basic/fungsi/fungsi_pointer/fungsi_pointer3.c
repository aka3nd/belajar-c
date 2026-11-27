#include <stdio.h>

void Hallo(void){
  printf("Hallo dari fungsi\n");
}

int main(void){

  void (*ptr) (void);
  ptr = Hallo;
  ptr();
  ptr();
  ptr();
  ptr();
  return 0;
}
