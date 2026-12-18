#include<stdio.h>
int main(){
    int row,col;
    printf("Enter rows and columns: ");
    scanf("%d %d",&row,&col);
    printf("Enter matrix elements: ");
    int arr[row][col];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Rotated Matrix (180):\n");
    for(int i=0;i<row/2;i++){
        for(int j=0;j<col;j++){
            int temp=arr[i][j];
            arr[i][j]=arr[row-i-1][j];
            arr[row-i-1][j]=temp;
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col/2;j++){
            int temp=arr[i][j];
            arr[i][j]=arr[i][col-j-1];
            arr[i][col-j-1]=temp;
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
