#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

///////////

int child_func(int *p) {
  printf("This is child\n");
  char buff[100];
  read(p[0], buff, sizeof(buff));
  printf("Message recieved: %s\n", buff);
  
  sleep(0.1);
}

int mother(int *p) {

  write(p[1], "Hello child", 11);
  close(p[1]); 
  wait(NULL);
}


int main() {
  int p[2]; 
  pipe(p);

  int child = fork();

  if (child == 0) {
    child_func(p);
  } 
  else if (child > 0) {
    printf("This is mother\n");
    mother(p);
    
  }

  return 0;
}
