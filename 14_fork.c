#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
  printf("  considering this the A Process.\n");
  printf("  ____process family tree____\n");

  int pid_b = fork();
  int pid_c = fork();

  if (pid_b==0) { wait(NULL);
    if (pid_c > 0) {
      printf("  Process B\n");
    } else if (pid_c == 0) {
      printf("  Process: BC\n");
    }
  }
  else if (pid_b > 0) { wait(NULL);

    if (pid_c > 0) {
      printf("  Process: A(the first process)\n");
    } else if (pid_c == 0) {
      printf("  Process: AC\n");
    }
  }
  return 0;
} 
