#include<stdio.h>
#define M 2
int main(void){
    int A[M][M] = {{2,3},
                   {1,4}};
    int B[M][M] = {{5,1},
                   {2,3}};
    int C[M][M] = {0};
    //行列積Bの計算
    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            for(int k = 0;k < M;k++){
                C[i][j] = A[j][k] * B[k][j];
            }
        }
    }
    //行列Aの表示
    printf("行列A\n");
    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            printf("%2d",A[i][j]);
        }  
    }
    printf("\n");
    //行列Aの表示
    printf("行列B\n");
    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            printf("%2d",B[i][j]);
        }
    }
    //行列積Cの表示
    printf("行列積C\n");
    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            printf("%2d",C[i][j]);
        }
    }
    return 0;
}