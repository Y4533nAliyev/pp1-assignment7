#include <stdio.h>

#define TRUE 1
#define FALSE 0

#define N 5

typedef char BOOL;

BOOL isCoolMatrix(int matrix[N][N]); // added matrix

/* NO CHANGES to be done on main!!! */
int main() 
{
	int matrix1 [N][N] = {
		{4, 4, 3, 1, 2},
		{2, 5, 4, 7, 5},
		{7, 8, 5, 6, 8},
		{4, 2, 6, 5, 6},
		{7, 3, 2, 1, 4}
	};

	int matrix2 [N][N] = {
		{0, 5, 9, 7, 3},
		{1, 5, 6, 8, 3},
		{4, 7, 5, 9, 3},
		{3, 2, 1, 6, 0},
		{4, 2, 6, 7, 9}
	};

	printf("%s\n", isCoolMatrix(matrix1) ? "true" : "false"); // true
	printf("%s\n", isCoolMatrix(matrix2) ? "true" : "false"); // false

	return 0;
}


// You fill in here
BOOL isCoolMatrix(int matrix[N][N]){
  if((matrix[0][0] + matrix[1][1] + matrix[2][2] + matrix[3][3] + matrix[4][4]) == (matrix[0][4] + matrix[1][3] + matrix[2][2] + matrix[3][1] + matrix[4][0])){ // check left diagonal sum and right diagonal sum
    return true;
  } else{
    return false;
  }
}
