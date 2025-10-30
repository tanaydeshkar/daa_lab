#include<stdio.h>
#include<stdlib.h>

int isSafe(int r, int c, int *board, int n){
	for(int i=0; i<r ; i++){
		int q_col = board[i];
		if(q_col==c || abs(q_col-c) == abs(i-r)){
			return 0;
		}
	}
	return 1;
}

void solveNQueen(int r, int n, int *board, int *count){
	if(r==n){
		(*count)++;
		return;
	}

	for(int c=0; c<n ; c++){
		if(isSafe(r, c, board, n)){
			board[r] = c;
			solveNQueen(r+1, n, board, count);
		}
	}
}

int nQueen(int n){
	int board[15];
	int count = 0;
	solveNQueen(0, n, board, &count);
	return count;
}

int main(){
	int n;
	scanf("%d", &n);
	int result = nQueen(n);
	printf("%d\n", result);

	return 0;
}