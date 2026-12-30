#include<stdio.h>
#define M 3
int main(void){
    int A[M][M] = {{1,2,3},
                   {4,5,6},
                   {7,8,9}};
    int B[M][M] = {0};

    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            B[i][j] = A[i][j];
        }
    }
    B[1][1] = 100;

    printf("行列A\n");
    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            printf("%4d",A[i][j]);
        }
        printf("\n");
    }
    printf("行列B\n");
    for(int i = 0;i < M;i++){
        for(int j = 0;j < M;j++){
            printf("%4d",B[i][j]);
        }
        printf("\n");
    }
    return 0;
}