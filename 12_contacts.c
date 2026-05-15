#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Contact {char name[50]; long number; int id;};


int add_contact(struct Contact **contact_list, int *contact_count) {
  struct Contact *temp = realloc(*contact_list, (*contact_count+1) * sizeof(struct Contact));
  if (temp == NULL) {printf("Reallocation failed."); return 0;}
  *contact_list = temp;

  printf("Contact Name: "); char contact_name[50]; scanf("%s", contact_name);
  printf("Contact number: "); long contact_number; scanf("%ld", &contact_number);
  printf("\n");

  strcpy((*contact_list)[*contact_count].name, contact_name);
  (*contact_list)[*contact_count].number = contact_number;
  (*contact_list)[*contact_count].id = *contact_count+1;
  *contact_count += 1;
  return 1;
}

void show_all(struct Contact *contact_list, int last, int first) {
  if ( last == first ) { printf("   No contacts on the list yet...\n"); return;}
  for (int contact_counter = 0; contact_counter < last; contact_counter++) {
      printf("contact_id: %d | contact name: %s | contact number: %ld \n", contact_list[contact_counter].id,  contact_list[contact_counter].name, contact_list[contact_counter].number);
  }
}


int search_contact(struct Contact *contact_list, int count) {
  printf("Search Name: "); char nametosearch[50]; scanf("%s", nametosearch); printf("\n");
  if ( count == 0 ) { printf("   No contacts on the list yet...\n"); return 0;}
  
  for (int contact_counter = 0; contact_counter < count; contact_counter++) {
    if (strcmp(contact_list[contact_counter].name, nametosearch) == 0) {
      return contact_counter;
    }
  }
}

void help() {
  printf("  \'N\': Add New contact | \'D\': Delete a contact \n  \'S\': Search contact  | \'H\': show help\n");
  printf("  \'L\': List all        | \'E\': End/Exit\n\n");
}




int main() {
  int contact_count =  0;
  struct Contact *contact_list = malloc(0);



  help(); 
  while (1) {
    add_contact(&contact_list, &contact_count);
    show_all(contact_list, contact_count, 0);
    
    add_contact(&contact_list, &contact_count);
    show_all(contact_list, contact_count, 0);

    add_contact(&contact_list, &contact_count);
    show_all(contact_list, contact_count, 0);

    add_contact(&contact_list, &contact_count);
    show_all(contact_list, contact_count, 0);

    add_contact(&contact_list, &contact_count);
    show_all(contact_list, contact_count, 0);

    int search_result = search_contact(contact_list, contact_count);
    show_all(contact_list, search_result, search_result);
    break; 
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
