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
                num=((i+1)*N)-(N-(j+1));
            }
        }
    }
    printf("Missing Number: %d",num);
}
