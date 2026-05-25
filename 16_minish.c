#include <stdio.h>
#include <string.h>
#include <unistd.h>

#define MAX_CHAR_COMMAND 256
#define MAX_ARG_COMMAND 64


int main () {
  while (1) {
    char raw_user_command[256]; 
    printf("minish> "); fflush(stdout);
    if ( fgets(raw_user_command, 256, stdin) == NULL ) { break; }
    
    raw_user_command[strcspn(raw_user_command, "\n")] = '\0';
    char *token = strtok(raw_user_command, " ");
    char *args[64];
    int argindex = 0; 
    while (token != NULL) {
      
      token = strtok(NULL, " ");
      args[argindex+1] = token;
      printf("%s\n", args[argindex]);
    }
    args[argindex] = NULL;  
    

    if (fork() == 0) { 
      execvp(args[0], args);
    }

  }

  return 0;
} 
