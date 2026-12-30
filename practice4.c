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
}