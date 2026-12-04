#include <stdio.h>
#include <sys/sysctl.h>
#include <sys/types.h>

int main(void) {
  unsigned long ram_total;
  size_t ukuran = sizeof(ram_total);

  if (sysctlbyname("hw.physmem", &ram_total, &ukuran, NULL, 0) == -1) {
    perror("sysctlbyname");
    return 1;
  }

  double ram_kb = ram_total / 1024.0;
  double ram_mb = ram_kb / 1024.0;
  double ram_gb = ram_mb / 1024.0;

  printf("\n====== MEMORY INFORMATION ======\n\n");
  printf("RAM Bytes : %lu bytes\n", ram_total);
  printf("RAM KB    : %.2f KB\n", ram_kb);
  printf("RAM MB    : %.2f MB\n", ram_mb);
  printf("RAM GB    : %.2f GB\n", ram_gb);
  return 0;
}
