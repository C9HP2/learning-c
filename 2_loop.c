#include <stdio.h>

int main() {
  for (int x = 10; x > 1; x = x - 1) {
    printf("%d, ", x);
  }
  printf("1\n");
  return 0;
}
