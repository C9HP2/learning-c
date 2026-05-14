#include <stdio.h>
#include <stdbool.h>

#define BLUE "\033[1;34m"; #define RED "\033[1;31m"; #define WHITE "\033[1;37m"
int player_choice; bool game_state = true;
char board_content[3][3] = {{' ', ' ', ' '},{' ', ' ', ' '},{' ', ' ', ' '}};
char board_numbers[3][3] = {{'1', '2', '3'},{'4', '5', '6'},{'7', '8', '9'}};
int win_scenario[8][3] = {
  {0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}
};

void draw_board(char content[3][3]) {
  printf("   ___________________\n");
  for (int board_col = 0; board_col < 3; board_col++) {
    printf("   |     |     |     |\n");
    printf("   |  %c  |  %c  |  %c  |\n", 
    content[board_col][0],content[board_col][1] , content[board_col][2]);
    printf("   |_____|_____|_____|\n");

  }
}

int check_win() {
//  for (int scenario_number = 0; scenario_number < 8; scenario_number++) {
//    for (int current)
//  }
}

char check_position[9] = () {

}  

void bot_answer() {
  
}

int main() {
  
  draw_board(board_numbers);
  while (game_state == true) { 
    printf("   Choose your square: "); scanf("%d", &player_choice); printf("\n"); 
    int col = (player_choice-1) / 3; int row = (player_choice-1) % 3;
    board_content[col][row] = 'X';
    draw_board(board_content);
  }
  return 0;
}













//   ___________________
//   |     |     |     |
//   |  X  |     |     |
//   |_____|_____|_____|
//   |     |     |     |
//   |  O  |     |     |
//   |_____|_____|_____|
//   |     |     |     |
//   |  X  |     |     |
//   |_____|_____|_____|
