#include<stdio.h>
#define M 3

int main(void){

    int A[M][M] ={{1,2,3},
                  {4,5,6},
                  {7,8,9}};

    int row[M] = {0},col[M] = {0};
    int total = 0;

    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            row[i] += A[i][j];
            col[i] += A[j][i];
        }
        total += row[i];
    }

    for(int i = 0;i < M;i++){
        for(int j =0;j < M;j++){
            printf("%3d",A[i][j]);
        }
        printf("%4d",row[i]);
        printf("\n");
    }
    for(int i = 0;i < M;i++){
        printf("%3d",col[i]);
    }
    printf("%3.d",total);
    return 0;
}