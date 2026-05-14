#include <stdio.h>
#include <string.h>

struct Book {char title[50]; char author[50]; int year; int count;};
char empty_string[50]; 

void showbook (struct Book *thebook, int first, int last) {
  for (int booknumber = first; booknumber <= last; booknumber++) {
    printf("  Title: %s | Author: %s | Year: %d | Available: %d\n",
      thebook[booknumber].title, thebook[booknumber].author,
      thebook[booknumber].year, thebook[booknumber].count);
  }
}
void showbook_list (struct Book *thebook, int search_results[50], int how_many_results) {
  printf("%d Results found: \n\n");
  for (int booknumber = 1; booknumber < 100; booknumber++) {
    for (int search_result_counter = 1; search_result_counter < 100; search_result_counter++) {
      if (booknumber == search_result_counter) {
        printf("  Title: %s | Author: %s | Year: %d | Available: %d\n",
          thebook[booknumber].title, thebook[booknumber].author,
          thebook[booknumber].year, thebook[booknumber].count);

      }
    }
    printf("  Title: %s | Author: %s | Year: %d | Available: %d\n",
      thebook[booknumber].title, thebook[booknumber].author,
      thebook[booknumber].year, thebook[booknumber].count);
  }
}
int search_results[50];

int search_property( struct Book *library, int library_size, char string_to_search[50], 
int number_to_search) {
  int how_many_results = 0;
  for (int booknumber = 1; booknumber < library_size + 1; booknumber++) {
    for (int resultnumber = 1; resultnumber < library_size+1; resultnumber++) {
      if ( strcmp(library[booknumber].title, string_to_search) == 0 ) {
        search_results[resultnumber] = booknumber;how_many_results ++;
      }
      else if ( strcmp(library[booknumber].author, string_to_search) == 0 ) {
        search_results[resultnumber] = booknumber;how_many_results ++;
      }
      else if (library[booknumber].year == number_to_search) {
        search_results[resultnumber] = booknumber;how_many_results ++;
      }
      else if (library[booknumber].count == number_to_search) {
        search_results[resultnumber] = booknumber; how_many_results ++;
      }
      else return how_many_results;
    }
  }
} 
int main() {
  struct Book library[5] = {
    {"Shahnameh", "Ferdowsi", 1010, 1},
    {"Boostan", "Saadi", 1257, 1},
    {"Divan Hafez", "Hafez", 1350, 1},
    {"Rostam va Sohrab", "Ferdowsi", 1020, 1},
    {"Golestan", "Saadi", 1258, 1}
  };
  showbook(library, 0, 4);
  
  printf("Search Author: "); char author_to_search[50]; scanf("%s", author_to_search);
  int how_many_results = search_property(library, 5, author_to_search, 0);
  if (how_many_results == 0 ) { printf("No results found!\n"); return 0;}
  else { printf("how_many_results: %d\n", how_many_results);}
  //int searched_booknumber = search_property(library, 5, author_to_search, 0);
  printf("\n"); showbook_list( library, search_results, how_many_results);

  printf("Release year: "); int year_to_search; scanf("%d", &year_to_search); 
  int searched_booknumber = search_property(library, 5, empty_string, year_to_search);
  printf("\n"); showbook(library, searched_booknumber, searched_booknumber);
  // search_property(library, size, year_to_search, 3);
  return 0;
}
