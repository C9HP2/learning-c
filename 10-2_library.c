#include <stdio.h>
#include <string.h>

struct Book {char title[50]; char author[50]; int year; int count;};
char property_index[4][50] = {"name", "author", "year", "count"}; // for searching
char empty_string[50]; 
void showbook (struct Book *thebook, int first, int last) {
  for (int booknumber = first; booknumber <= last; booknumber++) {
    printf("Title: %s | Author: %s | Year: %d | Available: %d\n",
      thebook[booknumber].title, thebook[booknumber].author,
      thebook[booknumber].year, thebook[booknumber].count);
  }
}

int search_property( struct Book *library, char string_to_search[50], int number_to_search) {
  for (int booknumber = 0; booknumber < 5; booknumber++) {
    if ( strcmp(library[booknumber].title, string_to_search) == 0 ) {return booknumber;}
    else if ( strcmp(library[booknumber].author, string_to_search) == 0 ) {return booknumber;}
    else if (library[booknumber].year == number_to_search) {return booknumber;}
    else if (library[booknumber].count == number_to_search) {return booknumber;}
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
  int searched_booknumber = search_property(library, author_to_search, 0);
  printf("\n"); showbook(library ,searched_booknumber, searched_booknumber);

  printf("Release year: "); int year_to_search; scanf("%d", year_to_search); 
  searched_booknumber = search_property(library, empty_string, year_to_search);
  printf("\n"); showbook(library ,searched_booknumber, searched_booknumber);
  // search_property(library, size, year_to_search, 3);
  return 0;
}
