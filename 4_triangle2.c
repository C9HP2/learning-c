#include <stdio.h>

int main() {
  int rows; 
  printf("How many rows you want your triangle to be: ");
  scanf("%d", &rows); printf("\n");

  for (int rownum = 1; rownum <= rows; rownum++) {
    for (int spaces = rows - rownum; spaces > 0; spaces--) {printf(" ");} 
      for (int charcount = 1; charcount <= rownum * 2 - 1; charcount++) { printf("*");}
  printf("\n");
  }  
  printf("\n"); return 0;
}
