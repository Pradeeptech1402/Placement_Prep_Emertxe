#include<stdio.h>
int main(){
    int row,col;
    printf("Enter rows and columns: ");
    scanf("%d %d",&row,&col);
    printf("Enter matrix elements:\n");
    int arr[row][col];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d ",&arr[i][j]);
        }
        printf("\n");
    }
    printf("Row-wise:\n");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    printf("Column-wise:\n");
    for(int i=0;i<col;i++){
        for(int j=0;j<row;j++){
            printf("%d ",arr[j][i]);
        }
        printf("\n");
    }
}
