#include<stdio.h>
int main(){
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    printf("Enter matrix elements:\n");
    int arr[N][N];
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Primary Diagonal: ");
    for(int i=0;i<N;i++){
        printf("%d ",arr[i][i]);
    }
    printf("\nSecondary Diagonal: ");
    for(int i=0;i<N;i++){
        printf("%d ",arr[i][N-1-i]);
    }
}
