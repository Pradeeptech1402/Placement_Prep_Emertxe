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
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
    }
    for(int i=0;i<N;i++){
        for(int j=0;j<(N/2);j++){
            int temp=arr[i][j];
            arr[i][j]=arr[i][N-j-1];
            arr[i][N-j-1]=temp;
        }
    }
    printf("Rotated Matrix (90 CW):\n");
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
