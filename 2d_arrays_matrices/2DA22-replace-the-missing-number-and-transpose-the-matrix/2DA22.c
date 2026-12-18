#include<stdio.h>
int main(){
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    printf("Enter matrix elements:\n");
    int arr[N][N];
    int num=0;
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            scanf("%d",&arr[i][j]);
            if(arr[i][j]==0){
                arr[i][j]=((i+1)*N)-(N-(j+1));
                num=arr[i][j];
            }
        }
    }
    for(int i=0;i<N-1;i++){
        for(int j=i+1;j<N;j++){
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
        }
    }
    printf("Missing Number: %d\n",num);
    printf("Transposed Matrix:\n");
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
