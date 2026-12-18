#include <stdio.h>
#include <sys/reboot.h>
#include <stdlib.h>
#include <unistd.h>

int main(void){

  sync();

  if(reboot(RB_AUTOBOOT) == -1){
    perror("reboot gagal");
    EXIT_FAILURE;
  }

  return EXIT_SUCCESS;
}
