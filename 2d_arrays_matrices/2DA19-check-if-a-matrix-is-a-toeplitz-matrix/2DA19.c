#include<stdio.h>
int main(){
    int row,col;
    printf("ENter rows and columns: ");
    scanf("%d %d",&row,&col);
    int arr[row][col];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int flag=0;
    for(int i=1;i<row;i++){
        for(int j=1;j<col;j++){
            if(arr[i][j]!=arr[i-1][j-1]){
                flag=1;
                break;
            }
        }
    }
    if(flag){
        printf("Not a Toeplitz Matrix");
    }else{
        printf("Toeplitz Matrix");
    }
}
