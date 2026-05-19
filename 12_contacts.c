#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

struct Contact {char name[50]; long number; int id;};
int contact_count;

int add_contact(struct Contact **contact_list, int *contact_count) {
  struct Contact *temp = realloc(*contact_list, (*contact_count+1) * sizeof(struct Contact));
  if (temp == NULL) {printf("Reallocation failed."); return 0;}
  *contact_list = temp;

  printf("Contact name: "); char contact_name[50]; scanf("%s", contact_name);
  printf("Contact number: "); long contact_number; scanf("%ld", &contact_number);
  getchar();
  strcpy((*contact_list)[*contact_count].name, contact_name);
  (*contact_list)[*contact_count].number = contact_number;
  (*contact_list)[*contact_count].id = *contact_count+1;
  *contact_count += 1;
  return 1;
}
void show_all(struct Contact *contact_list, int count) {
  if ( count == 0 ) { printf("   No contacts on the list yet...\n"); return;}
  for (int contact_counter = 0; contact_counter < count; contact_counter++) {
      printf("  Contact ID: %d | Contact Name: %s | Contact Number: %ld \n", 
        contact_list[contact_counter].id, contact_list[contact_counter].name, contact_list[contact_counter].number);
  }
}
void show_contact(struct Contact *contact_list, int contact_number) {
  printf("  Contact ID: %d | Contact Name: %s | Contact Number: %ld \n", 
    contact_list[contact_number].id, contact_list[contact_number].name, contact_list[contact_number].number);

}
int search_contact(struct Contact *contact_list, int count, char *nametosearch) {
  for (int contact_counter = 0; contact_counter < count; contact_counter++) {
    if (strcmp(contact_list[contact_counter].name, nametosearch) == 0) {
      return contact_counter;
    }
  }
  printf("No results found.\n"); return -1; 
}

int delete_contact(struct Contact **contact_list,int *contact_count, int contact_to_delete_id) {
  if (!contact_to_delete_id) {printf("No contatct input.\n"); return -1;} 
  if (contact_to_delete_id >= (*contact_count)+1) { printf("Wrong input.\n"); return -1; }
  for (int contact_counter = contact_to_delete_id-1; contact_counter < *contact_count; contact_counter++) {
    (*contact_list)[contact_counter] = (*contact_list)[contact_counter+1];
    (*contact_list)[contact_counter].id = contact_counter+1;
  }
  struct Contact *temp = realloc(*contact_list, (*contact_count -1) * sizeof(struct Contact)); 
  if (temp == NULL) {
    printf("Reallocation failed.\n"); 
    (*contact_count)++; 
    return -1;
  }

  *contact_list = temp;
  *contact_count -= 1; 
  return contact_to_delete_id;
}

bool save_data(struct Contact *contact_list, int contact_count) {
  FILE *contacts_data_file = fopen("contacts_data.txt", "w");
  if (contacts_data_file == NULL) {
    printf("    Could not save data! \n");
     printf("    * HINT: Copy the text by hand to save your data! It's your last chance!\n"); 
    return false;
  }
  for (int contact_counter = 0; contact_counter < contact_count; contact_counter++) {
    fprintf(contacts_data_file, "%s %ld\n", 
      contact_list[contact_counter].name, contact_list[contact_counter].number);
  }
  fclose(contacts_data_file);
  return true;
}

bool restore_contacts(struct Contact **contact_list, int *contact_count) {
  FILE *contacts_data_file = fopen("contacts_data.txt", "r");
  if (contacts_data_file == NULL) {printf("File Does not exist.\n"); return false;}


  char line[500];
  for (int contact_counter=0; fgets(line,sizeof(line),contacts_data_file)!=NULL; contact_counter++) {
    char name[50]; long number;
    sscanf(line, "%[^ ]%ld", name, &number);

    struct Contact *temp = realloc(*contact_list, (*contact_count+1) * sizeof(struct Contact));
    if (temp == NULL) { printf("Memmory allocation failed.\n"); return false; } 
    *contact_list = temp;

    strcpy( (*contact_list)[contact_counter].name, name);
    (*contact_list)[contact_counter].number = number;
    (*contact_list)[contact_counter].id = contact_counter+1; 

    *contact_count += 1;
  }
  return true;
}



void help() {
  printf("  \'N\': Add New contact | \'D\': Delete a contact \n  \'S\': Search contact  | \'H\': show help\n");
  printf("  \'L\': List all        | \'E\': End/Exit\n\n");
}
// ___MAIN___MAIN___MAIN___MAIN___

int main() {
  struct Contact *contact_list; 
  contact_count = 0; contact_list = malloc(0);
  if (restore_contacts(&contact_list, &contact_count) == true) {
    printf("Contacts restored successfully.\n");
  }
  help(); 
  while (1) {
    char buffer[100]; printf(":"); fgets(buffer, sizeof(buffer), stdin);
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
        if ( contact_count == 0 ) { printf("   No contacts on the list yet...\n");}
        else {
          printf("Search Name: "); char nametosearch[50]; scanf("%s", nametosearch); 
          getchar();
          int search_result = search_contact(contact_list, contact_count, nametosearch);
          if (search_result > -1) { show_contact(contact_list, search_result); }
        }
      }
      else if (user_command == 'D' || user_command == 'd') {
        printf("Enter contact name or ID: ");
        char name_or_num_todel_buff[100]; 
        fgets(name_or_num_todel_buff, sizeof(name_or_num_todel_buff), stdin);
        int contact_to_delete;
        char *endof_num; 
        contact_to_delete = strtol(name_or_num_todel_buff, &endof_num, 10);
        name_or_num_todel_buff[strcspn(name_or_num_todel_buff, "\n")] = '\0';
        if (*endof_num == '\0') { 
          if ( delete_contact(&contact_list, &contact_count, contact_to_delete) > -1 ) {
            printf("Killed contact with ID: %d.\n", contact_to_delete);
          }
        }
        else if (*endof_num == *name_or_num_todel_buff) {
          contact_to_delete = search_contact(contact_list, contact_count, name_or_num_todel_buff);
          if (contact_to_delete < 0) {}
          else {
            if (delete_contact(&contact_list, &contact_count, contact_to_delete) > -1) {
              printf("Killed %s.\n", contact_list[contact_to_delete-1].name);
            }
          }
        }
        else { printf("Invalid input.\n"); }  
      }
      else if (user_command == 'H' || user_command == 'h') { help(); }
      else if (user_command == 'E' || user_command == 'e'){ 
        save_data(contact_list, contact_count);
        break;
      }
      else if (user_command == '\n') continue;
      else if (user_command == ' ') continue;
      else { printf("Command not found. enter \'h\' for help. \n");}
    } 
  }
  free(contact_list);
  return 0;
}




/*
 * add_contact:                         DONE
 * show_all:                            DONE
 * search                               DONE
  * while menu                          DONE
 * free at the end                      DONE
 * fgets number and name. 
 * delete contact                       DONE       
 * show_contatct()                      DONE 
 * update search - with show_contatct   DONE
 * accept names with spaces
 * delete_contatct(search_contact)      DONE
 * add to file                          DONE
 * check previous file                  DONE
 * sort by name                 
 * similar names
 *
 * ALL DONE IN 173 LINES, 7,500B .
 */
