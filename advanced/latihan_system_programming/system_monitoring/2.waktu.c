#include <stdio.h>
#include <time.h>

int main(void) {
  time_t sekarang = time(NULL);
  struct tm *waktu_local = localtime(&sekarang);

  if (waktu_local == NULL) {
    perror("waktu local error");
    return 1;
  }
  char buff[100];
  strftime(buff, sizeof(buff), "%A, %d %B %Y %H:%M:%S", waktu_local);
  printf("Waktu sekarang: %s\n", buff);

  return 0;
}
