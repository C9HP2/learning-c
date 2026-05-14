#include <stdio.h>
#include <stdlib.h>

struct Contact {char name[50]; long number;};

int add_contact(struct Contact *contact_list, int *contact_count) {
  char *temp = realloc(contact_list, (*contact_count+1) * sizeof(struc
t Contact));
  if (temp == 0) {printf("Reallocation failed."); return 0;}

  printf("Contact Name: ");
  char contact_name[50];
  scanf("%s", contact_name);
  printf("\n");

  contact_list[*contact_count].name = contact_name;
  
  return 1;
}
int main() {
  int contact_count =  0;
  char *contact_list = malloc(0);

  while (1) {
    add_contact(contact_list, contact_count);
    printf("contact name: %s | contact number: ... \n", contact_list.name);
    break;
  }
  return 0;
}
