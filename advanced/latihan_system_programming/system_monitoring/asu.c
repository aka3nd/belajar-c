#include <stdio.h>
int main(void) {
  unsigned long angka = 3658694656;
  double kb = angka / 1024.0;
  printf("memory KB %f\n", kb);
  double mb = kb / 1024.0;
  printf("memory MB %.f\n", mb);
  double gb = mb / 1024.0;
  printf("memory GB %.1f\n", gb);
  return 0;
}
