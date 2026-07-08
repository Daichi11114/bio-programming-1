#include <stdio.h>
#include <stdbool.h>
#define SIZE 8

const int dirs[8][2] ={
    {0, 1},
    {0, -1},
    {1, 0},
    {1, 1},
    {1, -1},
    {-1, 0},
    {-1, 1},
    {-1, -1}
};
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
char GetOpponent(char input){
    if(input == 'O'){
        return 'X';
    }else if(input == 'X'){
        return 'O';
    }
}
bool IsValidPosition(int x, int y){
    return(x < SIZE && y < SIZE && x >= 0 && y >= 0);
}
bool IsValidMove(char board[SIZE][SIZE], int x, int y, char player){
    if(!IsValidPosition(x,y) || board[x][y] != ' '){
        return false;
    }
    char opponent = GetOpponent(player);

    for(int i = 0; i < 8; i++){
        int dx = dirs[i][0];
        int dy = dirs[i][1];
        
        int nx = x + dx;
        int ny = y + dy;
        if(IsValidPosition(nx, ny) == true && board[nx][ny] == opponent){
            while(IsValidPosition(nx, ny)){
                if(board[nx][ny] == ' '){
                    break;
                }else if(board[nx][ny] == player){
                    return true;
                }  
                nx += dx;
                ny += dy;
            }
        }
    }    
    return false;
}
void FlipStones(char board[SIZE][SIZE],int x,int y,char player){
    char opponent = GetOpponent(player);
    for(int i = 0; i < 8; i++){
        int dx = dirs[i][0];
        int dy = dirs[i][1];
        int nx = x + dx;
        int ny = y + dy;

        if(IsValidPosition(nx, ny) == true && board[nx][ny] == opponent){
            while(IsValidPosition(nx, ny)){
                if(board[nx][ny] == ' '){
                    break;
                }else if(board[nx][ny] == player){
                    int fx = x + dx;
                    int fy = y + dy;
                    while (fx != nx || fy != ny) {
                        board[fx][fy] = player;
                        fx += dx;
                        fy += dy;
                    }
                    break;
                }
                nx += dx;
                ny += dy;
            }
        }
    }  
}

bool PlaceStone(char board[SIZE][SIZE],int x,int y,char player){
    if(IsValidMove(board, x, y, player)){
        board[x][y] = player;
        FlipStones(board, x, y, player);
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



int main(void) {
    char board[SIZE][SIZE];
    InitializeBoard(board);
    PrintBoard(board);

    int x[9] = {4, 5, 2, 2, 2, 3, 6, 4, 4};
    int y[9] = {2, 2, 4, 3, 2, 2, 2, 1, 0};

    char player = 'X';

    for (int i = 0; i < 9; i++) {
        PlaceStone(board, x[i], y[i], player);
        PrintBoard(board);
        player = GetOpponent(player);
    }

    int x_count = 0;
    int o_count = 0;

    CountStones(board, &x_count, &o_count);
    printf("X:%d O:%d\n", x_count, o_count);

    return 0;
}