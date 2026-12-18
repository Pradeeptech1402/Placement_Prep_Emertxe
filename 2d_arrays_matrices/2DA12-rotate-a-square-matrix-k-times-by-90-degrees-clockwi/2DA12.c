#include<stdio.h>
int main(){
    int N,K;
    printf("Enter N: ");
    scanf("%d",&N);
    printf("Enter matrix elements:\n");
    int arr[N][N];
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Enter K: ");
    scanf("%d",&K);
    printf("Rotated Matrix:\n");
    for(int k=0;k<K;k++){
        for(int i=0;i<N-1;i++){
            for(int j=i+1;j<N;j++){
                int temp=arr[i][j];
                arr[i][j]=arr[j][i];
                arr[j][i]=temp;
            }
        }
        for(int i=0;i<N;i++){
            for(int j=0;j<N/2;j++){
                int temp=arr[i][j];
                arr[i][j]=arr[i][N-1-j];
                arr[i][N-1-j]=temp;
            }
        }
    }
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
