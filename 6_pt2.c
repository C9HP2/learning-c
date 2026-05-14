#include <stdio.h>

struct Students { char name[10]; int id; float grade; };

void show_student(struct Students *st) {
  printf("ID: %d, Name: %s, grade: %.2f\n", st->id, st->name, st->grade);
}
void add_bonus(struct Students *st) { st->grade++;}

int main() {
  struct Students class[4] = {
    {"Sara", 76, 17}, {"Lia", 77, 14.25}, {"Sam", 78, 7.5}, {"Helia", 79, 18.75}
  };

  struct Students *stptr = class;
  for (int stcount = 0; stcount < 4; stcount++) {show_student(&stptr[stcount]);};
  printf("\nAfter geting bonus: \n");
  for (int stcount = 0; stcount < 4; stcount++) {
    printf("%s\'s new grade: ", stptr[stcount].name); add_bonus(&stptr[stcount]); 
    printf("%.2f\n", stptr[stcount].grade);
  }
  struct Students *top = &class[0];
  for (int stnum = 1; stnum < 4; stnum++) {
    if (class[stnum].grade > top->grade) { top = &class[stnum]; }; 
  }
  printf("Top student:        "); show_student(top);
  return 0;
}
