#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Contact {char name[50]; long number;};

int add_contact(struct Contact **contact_list, int *contact_count) {
  struct Contact *temp = realloc(*contact_list, (*contact_count+1) * sizeof(struct Contact));
  if (temp == NULL) {printf("Reallocation failed."); return 0;}
  *contact_list = temp;

  printf("Contact Name: ");
  char contact_name[50];
  scanf("%s", contact_name);
  printf("\n");

  printf("Contact number: ");
  long contact_number;
  scanf("%ld", &contact_number);
  printf("\n");

  //contact_list[*contact_count].name = contact_name;
  strcpy((*contact_list)[*contact_count].name, contact_name);
  (*contact_list)[*contact_count].number = contact_number;
  
  return 1;
}
int main() {
  int contact_count =  0;
  struct Contact *contact_list = malloc(0);

  while (1) {
    add_contact(&contact_list, &contact_count);
    printf("contact name: %s | contact number: %ld \n", contact_list[0].name, contact_list[0].number);
    //break;
  }
  return 0;
}




/*
 * add_contact: DONE!
 * show_all: next...
 * search 
 * delete contact
 * while menu
 * free at the end
 */
