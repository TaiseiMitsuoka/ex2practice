#include<stdio.h>
#define M 3
int main(void){
    char A[M][M] ={{1,2,3},
                   {4,5,6},
                   {7,8,9}};

        for(int i = 0;i < M;i++){
            for(int j = 0;j < M;j++){
                printf("%4d",A[i][j]);
            }
            printf("\n");
        }
        return 0;
}