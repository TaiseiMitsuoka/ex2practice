#include<stdio.h>
#define M 3
int main(void){
    int A[M][M] = {{2,4,6},
                   {1,3,5},
                   {7,8,9}};
    int B[M][M];

    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            B[i][j] = A[i][j];
        }
    }
    //転置行列
    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            B[i][j] = A[j][i];
        }
    }
    //表示 行列A
    printf("行列A\n");
    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            printf("%2d",A[i][j]);
        }
        printf("\n");
    }
    //表示 転置行列B
    printf("転置行列B\n");
    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            printf("%2d",B[i][j]);
        }
        printf("\n");
    }
    return 0;
}