#include <stdio.h>
#include <stdlib.h>

int main(void)
{
  int input_angka;
  int *data;

  printf("inputkan angka: ");
  scanf("%d",&input_angka);

  data = malloc(input_angka * sizeof(input_angka));

  if(data == NULL){
    perror("malloc error");
    return 1;
  }

  for(int i = 0;i<input_angka;i++){
    printf("data ke %d :",i+1);
    scanf("%d",&data[i]);
  }

  for(int i = 0;i < input_angka;i++){
    printf("data index ke %d : %d\n",i,data[i]);
  }

  free(data);
  return 0;
}
