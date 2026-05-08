#include <stdio.h>

int main(){
  int rows, charcount;
  printf("How many rows you want your triangle to have: ");
  scanf("%d", &rows); printf("\n");
  for (int x = rows; x > 0; x--) {
    charcount = rows - x + 1;
    for (charcount; charcount > 0; charcount--) { printf("*");}
    printf("\n");
  }
  printf("\n");
  return 0;
}
