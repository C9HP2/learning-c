#include <stdio.h>

struct Student { char name[50]; int id; float grade; };

void show_coppy(struct Student s) {
  printf("[Coppy] name: %s, grade: %.1f\n", s.name, s.grade);
}

void show_original(struct Student *s) {
  printf("[ORIGINAL] Name: %s, grade: %.1f\n", s->name, s->grade);
}

void set_grade(struct Student *s, float new_grade) {
  s->grade = new_grade;
}

void add_bonus(struct Student *s) { s->grade += 1.0; }

// MAIN
int main() {
  struct Student st1 = {"Jamshid", 101, 15.0};
  struct Student st2 = {"narges", 102, 17.5};

  ///////////////////////////
  printf("Test showcoppy: \n");
  show_coppy(st1); show_coppy(st2);
  printf("Test show original: \n");
  show_original(&st1); show_original(&st2);
  printf("Test set grade: \n");
  set_grade(&st1, 12);
  printf("the new grade of %s is: ", st1.name); show_original(&st1);
  printf("the old coppy changed: "); show_coppy(st1);
  printf("Test add bonus: \n");
  add_bonus(&st2);
  printf("the new grade of %s(after bonus) is: ", st2.name); show_original(&st2);
  printf("the old coppy changed: "); show_coppy(st2);
  return 0;
}
