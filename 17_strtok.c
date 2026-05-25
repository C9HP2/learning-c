#include <stdio.h>
#include <string.h>

int main () {
  printf("ENTER INPUT: ");
  fflush(stdout);
  char buffer[512]; 
  fgets(buffer, sizeof(buffer), stdin);
  char words[64][50];
  
  char *token = strtok(buffer, " ");
  int i = 0;
  while (token != NULL) {
    printf("for no reason, i: %d:%s\n", i, token);
    token = strtok(NULL, " ");
    i++;
  }

  return 0;
}
