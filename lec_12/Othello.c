#include <stdio.h>
#include <stdbool.h>
#define SIZE 8

void InitializeBoard(char board[SIZE][SIZE]){
    for(int i = 0; i < 8; i++){
        for(int j = 0; j < 8; j++){
            board[i][j] = ' ';
        }
    }
    board[3][3] = 'X';
    board[4][4] = 'X';
    board[3][4] = 'O';
    board[4][3] = 'O';
}
void PrintBoard(char board[SIZE][SIZE]){
    printf(" 0 1 2 3 4 5 6 7\n");
    for(int i = 0; i < 8; i++){
        printf("%d", i);
        for(int j = 0; j < 8; j++){
            printf("%c ",board[i][j]);
        }
        printf("\n");
    }
}
bool PlaceStone(char board[SIZE][SIZE],int x,int y,char input){
    if( x < 8 && y < 8 && x >= 0 && y >= 0&& board[x][y] == ' '){
        board[x][y] = input;
        return true;
    }else{
        printf("Invalid Move! Try Again.\n");
        return false;
    }
}
void CountStones(char board[SIZE][SIZE], int *x, int *o){
    for(int i = 0; i < 8; i++){
        for(int j = 0; j < 8; j++){
            if(board[i][j] == 'X'){
                (*x)++;
            }
        }
    }
    for(int i = 0; i < 8; i++){
        for(int j = 0; j < 8; j++){
            if(board[i][j] == 'O'){
                (*o)++;
            }
        }
    }
}
char GetOpponent(char input){
    if(input == 'O'){
        return 'X';
    }else if(input == 'X'){
        return 'O';
    }
}


int main(void){
    char board[SIZE][SIZE];
    InitializeBoard(board);
   

    PlaceStone(board, 2, 5,'O');
    PlaceStone(board, 3, 7,'X');
    PlaceStone(board, 1, 1,'O');
    PlaceStone(board, 7, 7,'O');

    PrintBoard(board);

    int x_count = 0;
    int o_count = 0;
    CountStones(board, &x_count, &o_count);
    printf("X:%d O:%d\n",x_count,o_count);

    printf("%c\n", GetOpponent('X'));
    printf("%c\n", GetOpponent('O'));
    return 0;
}