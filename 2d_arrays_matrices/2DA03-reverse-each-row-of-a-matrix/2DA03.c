#include<stdio.h>
int main(){
    int row,col;
    printf("Enter rows and columns: ");
    scanf("%d %d",&row,&col);
    printf("Enter matrix elements:\n");
    int arr[row][col];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Reversed Matrix:\n");
    for(int i=0;i<row;i++){
        for(int j=0;j<(col/2);j++){
            int temp=arr[i][j];
            arr[i][j]=arr[i][col-1-j];
            arr[i][col-1-j]=temp;
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
