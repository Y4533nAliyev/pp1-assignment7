#include <stdio.h>

#define TRUE 1
#define FALSE 0

#define N 5

typedef char BOOL;

BOOL isSymmetricMatrix(int matrix[N][N]);

/* NO CHANGES to be done on main!!! */
int main() 
{
	int matrix1 [N][N] = {
		{4, 4, 3, 1, 2},
		{4, 5, 4, 7, 5},
		{3, 4, 5, 6, 8},
		{1, 7, 6, 5, 6},
		{2, 5, 8, 6, 4}
	};

	int matrix2 [N][N] = {
		{4, 4, 3, 1, 2},
		{4, 5, 4, 7, 5},
		{3, 4, 5, 6, 8},
		{1, 7, 6, 5, 6},
		{2, 5, 8, 5, 4}
	};

	printf("%s\n", isSymmetricMatrix(matrix1) ? "true" : "false"); // true
	printf("%s\n", isSymmetricMatrix(matrix2) ? "true" : "false"); // false

	return 0;
}


// You fill in here
BOOL isSymmetricMatrix(int matrix[N][N]){
  int first_checks = 0;
  int second_checks = 0;
  int third_checks = 0;
  int fourth_checks = 0;
  for(int i = 0; i < N; i++){
    if(matrix[0][i] == matrix[i][0]){
      first_checks++;
    }
  }
  if(first_checks == 5){
    for(int i = 0; i < 4; i++){
      if(matrix[1][i+1] == matrix[i+1][1]){
        second_checks++;
      }
    }
  } 
  
  if(second_checks == 4){
    for(int i = 0; i < 3; i++){
      if(matrix[2][i+2] == matrix[i+2][2]){
        third_checks++;
      }
    }
  } 
  
  if(third_checks == 3){
    for(int i = 0; i < N-3; i++){
      if(matrix[3][i+3] == matrix[i+3][3]){
        fourth_checks++;
      }
    }
  } 
  if(fourth_checks== 2){
    return true;
  }else{
    return false;
  }
}
