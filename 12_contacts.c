#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Contact {char name[50]; long number; int id;};


int add_contact(struct Contact **contact_list, int *contact_count) {
  struct Contact *temp = realloc(*contact_list, (*contact_count+1) * sizeof(struct Contact));
  if (temp == NULL) {printf("Reallocation failed."); return 0;}
  *contact_list = temp;

  printf("Contact name: "); char contact_name[50]; scanf("%s", contact_name);
  printf("Contact number: "); long contact_number; scanf("%ld", &contact_number);

  strcpy((*contact_list)[*contact_count].name, contact_name);
  (*contact_list)[*contact_count].number = contact_number;
  (*contact_list)[*contact_count].id = *contact_count+1;
  *contact_count += 1;
  return 1;
}
void show_all(struct Contact *contact_list, int count) {
  if ( count == 0 ) { printf("   No contacts on the list yet...\n"); return;}
  for (int contact_counter = 0; contact_counter < count; contact_counter++) {
      printf("Contact ID: %d | Contact Name: %s | Contact Number: %ld \n", 
        contact_list[contact_counter].id, contact_list[contact_counter].name, contact_list[contact_counter].number);
  }
}
int search_contact(struct Contact *contact_list, int count) {
  printf("Search Name: "); char nametosearch[50]; scanf("%s", nametosearch); 
  if ( count == 0 ) { printf("   No contacts on the list yet...\n"); return 0;}
  
  for (int contact_counter = 0; contact_counter < count; contact_counter++) {
    if (strcmp(contact_list[contact_counter].name, nametosearch) == 0) {
      printf("  Contact ID: %d | Contact Name: %s | Contact Number: %ld \n", 
        contact_list[contact_counter].id, contact_list[contact_counter].name, contact_list[contact_counter].number);
      return contact_counter;
    }
  }
  printf("No results found.\n");
}
void help() {
  printf("  \'N\': Add New contact | \'D\': Delete a contact \n  \'S\': Search contact  | \'H\': show help\n");
  printf("  \'L\': List all        | \'E\': End/Exit\n\n");
}
// ___MAIN___MAIN___MAIN___MAIN___

int main() {
  int contact_count =  0;
  struct Contact *contact_list = malloc(0);



  help(); 
  while (1) {
    char buffer[100]; printf(":"); fgets(buffer, sizeof(buffer), stdin);
    char char_count = strlen(buffer);
    if (strlen(buffer) > 2 ) { printf("    No multicharacter command here. enter h for help.\n");}
    else {
      char user_command; sscanf(buffer, "%c", &user_command); 

      if (user_command == 'N' || user_command == 'n') {
        add_contact(&contact_list, &contact_count);
      }
      else if (user_command == 'L' || user_command == 'l') {
        show_all(contact_list, contact_count);
      }
      else if (user_command == 'S' || user_command == 's') {
        int search_result = search_contact(contact_list, contact_count);
      }
      else if (user_command == 'H' || user_command == 'h') { help(); }
      else if (user_command == 'E' || user_command == 'e'){ break;}
      else if (user_command == '\n') {/*---IGNORE---*/}
      else if (user_command == ' ') {/*---IGNORE---*/}
      else { printf("Command not found. enter \'h\' for help. \n");}
    } 
  }
  free(contact_list);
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
