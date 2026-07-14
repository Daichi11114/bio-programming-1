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
    printf("  0 1 2 3 4 5 6 7\n");
    for(int i = 0; i < 8; i++){
        printf("%d ", i);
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
            }else if(board[i][j] == 'O'){
                (*o)++;
            }
        }
    }
}
bool HasValidMove(char board[SIZE][SIZE], char player){
    for(int i = 0; i < SIZE; i++){
        for(int j = 0; j < SIZE; j++){
            if(IsValidMove(board, i, j, player)){
                return true;
            }
        }
    }
    return false;
}


int main(void) {
    printf("オセロゲームを開始します。\n座標を入力する際には、縦座標 --> 横座標の順で入力してください。\n");
    char board[SIZE][SIZE];
    InitializeBoard(board);
    PrintBoard(board);
    int x[60];
    int y[60];
    char player = 'X';
    int pass_count = 0;
    int i = 0, x_s, y_s;
    while(true){
        if(!HasValidMove(board, player)){
            printf("Player %c has no valid moves. Pass the turn.\n", player);
            pass_count++;
            if(pass_count == 2){
                break;
            }
            player = GetOpponent(player);
            continue;
        }else{
            pass_count = 0;
            printf("%cの番です。\n", player);
            printf("置きたい場所を座標で入力してください。\n");
            scanf("%d %d", &x_s, &y_s);
            if(x_s == -1 && y_s == -1){
                break;
            }
            if(PlaceStone(board, x_s, y_s, player)){
                x[i] = x_s;
                y[i] = y_s;
                i += 1;
                PrintBoard(board); 
                player = GetOpponent(player); 
            }
        }
    }

    int x_count = 0;
    int o_count = 0;

    CountStones(board, &x_count, &o_count);
    printf("X:%d O:%d\n", x_count, o_count);
    if(x_count > o_count){
        printf("Xの勝利です。\n");
    }else if(x_count < o_count){
        printf("Oの勝利です。\n");
    }else{
        printf("引き分けです。\n");
    }
    return 0;
}