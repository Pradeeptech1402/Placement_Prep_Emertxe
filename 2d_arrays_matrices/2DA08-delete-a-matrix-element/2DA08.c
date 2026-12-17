#include<stdio.h>
int main(){
    int row,col;
    printf("Enter rows and columns: ");
    scanf("%d %d",&row,&col);
    printf("Enter matrix elements: \n");
    int arr[row][col];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int d_row,d_col;
    printf("Enter row and column to delete: ");
    scanf("%d %d",&d_row,&d_col);
    int f_arr[(row*col)-1];
    int size=0;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(!((i==d_row-1)&&(j==d_col-1))){
                f_arr[size++]=arr[i][j];
            }
        }
    }
    printf("Matrix after deletion:\n");
    for(int i=0;i<size;i++){
        printf("%d ",f_arr[i]);
    }
}
