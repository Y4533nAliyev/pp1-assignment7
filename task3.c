#include <stdio.h>
#include <stdbool.h>
#include <string.h>

#define N 3

char um_player1(char matrix[3][3], int index[2]);
char um_player2(char matrix[3][3], int index[2]);
bool check_matrix(char matrix[3][3], int index[2]);
void show_board(char matrix[3][3]);
bool is_full(char matrix[3][3]);
bool check_turn(char matrix[3][3]);
bool determine_winner(char matrix[3][3]);

int main() 
{
	printf("Let The Game Begin!\n");

  int x = 0;
  int x2 = 0;
  int y = 0;
  int y2 = 0;

	// You fill in here
  char matrix[3][3] = {{' ', ' ', ' '},
                       {' ', ' ', ' '},
                       {' ', ' ', ' '}};
  int index[2]; // index for player 1
  int index2[2]; // index for player 2
  while(true){
    if(check_turn(matrix)){
      printf("Player 1 turn: ");
      scanf("%d %d", &x, &y);
      index[0] = x;
      index[1] = y;
    
      if(check_matrix(matrix, index) == false){
       continue;
      }
      um_player1(matrix, index);
 
      show_board(matrix);
      if(determine_winner(matrix)){
        printf("The Winner is Player 1!\n");
        break;
      }

      if(is_full(matrix)){
        break;
      }
    } else{
      printf("Player 2 turn: ");
      scanf("%d %d", &x2, &y2);
      index2[0] = x2;
      index2[1] = y2;
      if(check_matrix(matrix, index2) == false){
       continue;
      }
      um_player2(matrix, index2);
    
      show_board(matrix);
      if(determine_winner(matrix)){
        printf("The Winner is Player 2!\n");
        break;
      }
      if(is_full(matrix)){
        break;
      }
    }
  }
	return 0;
}


// Here you may add your own functions if you want

char um_player1(char matrix[3][3], int index[2]){
  int x = 0;
  int y = 0;
  x = index[0];
  y = index[1];
  
  return matrix[x][y] = 'X';
}


char um_player2(char matrix[3][3], int index[2]){
  int x = 0;
  int y = 0;
  x = index[0];
  y = index[1];
  
  return matrix[x][y] = 'O';
}

 bool check_matrix(char matrix[3][3], int index[2]){
  if((index[0] > 2 || index[0] < 0) || (index[1] < 0 || index[1] > 2)){ // error handling for big numbers
    printf("Please give numbers within the matrix (0-2) for x and y\n");
    return 0;
  }

  int x = 0;
  int y = 0;
  x = index[0];
  y = index[1];
  if(matrix[x][y] != ' '){
    printf("That space is already marked!\n");
    return 0;
  }
  return 1;
}

void show_board(char matrix[3][3]){
  for(int i = 0; i < 3; i++){
    for(int j = 0; j < 3; j++){
      printf("%c ", matrix[i][j]);
    }
    printf("\n");
  }
}


bool is_full(char matrix[3][3]){
  int count = 0;
  for(int i = 0; i < 3; i++){
    for(int j = 0; j < 3; j++){
      if(matrix[i][j] == ' '){
        count++;
      }
    }
  }
  if(count == 0){
    return true;
  }
  return false;
}

bool check_turn(char matrix[3][3]){
  int x_counter = 0;
  int o_counter = 0;
  for(int i = 0; i < 3; i++){
    for(int j = 0; j < 3; j++){
      if(matrix[i][j] == 'X'){
        x_counter++; 
      }else if(matrix[i][j] == 'O'){
        o_counter++;
      }
    }
  }
  if(x_counter == o_counter){
    return true;
  }else{
    return false;
  }
}

bool determine_winner(char matrix[3][3]){
  for(int i = 0; i < 3; i++){
    for(int j = 0; j < 3; j++){
      if(matrix[0][2] == matrix[1][1] && matrix[1][1] == matrix[2][0] && matrix[0][2] != ' '){ // diagonal win
        return true;
      }
      if(matrix[0][0] == matrix[1][1] && matrix[1][1] == matrix[2][2] && matrix[0][0] != ' '){ // reverse diagonal win
        return true;
      }
      if(matrix[0][j] == matrix[1][j] && matrix[1][j] == matrix[2][j] && matrix[0][j] != ' '){ // vertical
        return true;
      }
      if(matrix[i][0] == matrix[i][1] && matrix[i][1] == matrix[i][2] && matrix[i][0] != ' '){ // horizontal
        return true;
      }
    }
  }
  return false;
}

