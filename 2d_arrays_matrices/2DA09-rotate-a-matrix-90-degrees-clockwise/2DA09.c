#include<stdio.h>
int main(){
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    printf("Enter matrix elements:\n");
    int arr[N][N];
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            scanf("%d",&arr[j][i]);
        }
    }
    printf("Rotated Matrix (90 CW):\n");
    for(int i=0;i<N;i++){
        for(int j=N-1;j>=0;j--){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
