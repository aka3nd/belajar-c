#include <stdio.h>
#include <sys/utsname.h>
#include <unistd.h>

int main(void) {
  struct utsname informasi;

  if (uname(&informasi) == -1) {
    perror("uname error");
    return 1;
  }

  long jumlah_cpu = sysconf(_SC_NPROCESSORS_ONLN);
  long jumlah_cpu2 = sysconf(_SC_NPROCESSORS_CONF);
  long ukuran_page = sysconf(_SC_PAGESIZE);

  printf("\n====SYSTEM INFORMASI=====\n");
  printf("OS: %s\n", informasi.sysname);
  printf("HOSTNAME: %s\n", informasi.nodename);
  printf("RELEASE: %s\n", informasi.release);
  printf("VERSION: %s\n", informasi.version);
  printf("ARCHITECTURE: %s\n", informasi.machine);

  printf("CPU ONLINE   : %ld\n", jumlah_cpu);
  printf("CPU ONLINE2   : %ld\n", jumlah_cpu2);
  printf("PAGE SIZE    : %ld bytes\n", ukuran_page);

  return 0;
}
