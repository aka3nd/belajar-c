
#include <stdio.h>
int main(void) {
  const char *name = "jokowi";
  const char *ptr = name;
  printf("ptr %c\n", *ptr);
  ptr++;
  printf("ptr %c\n", *ptr);
  return 0;
}
