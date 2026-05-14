#include <stdio.h>
#include <stdlib.h>


int main() {
  int addnumbers; int previous_state=0; int total_numbers;

  printf("How Many numbérs you want: ");
  scanf("%d", &addnumbers); printf("\n");
  int *dynamic_list = malloc(addnumbers * sizeof(int));
  for (int i = previous_state; i < addnumbers; i++) {
    dynamic_list[i] = i+1;
  }
  //
  for(int pi=0; pi<addnumbers+previous_state; pi++){
    printf("%d\n", dynamic_list[pi]);
  }
  //
  previous_state = addnumbers;
  printf("How many more numbers you want: ");
  scanf("%d", &addnumbers); printf("\n");
  total_numbers = previous_state + addnumbers;
  dynamic_list = realloc(dynamic_list, total_numbers * sizeof(int));
  for (int i = previous_state; i < total_numbers; i++) {
    dynamic_list[i] = i+1;
  }


  for(int pi=0; pi<total_numbers; pi++){
    printf("%d\n", dynamic_list[pi]);
  }
  free(dynamic_list);

  return 0;
}
