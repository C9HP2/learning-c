#include <stdio.h>

int main() {
  int present_year = 2026; 
  int birth_year, age;
  printf("Wellcome to C Age Calculator.\n");
  printf("Please enter your birth year: "); 
  scanf("%d", &birth_year);
  printf("\n");
  age = present_year - birth_year;
  printf("Your age is %d \n", age);

  return 0;
}
