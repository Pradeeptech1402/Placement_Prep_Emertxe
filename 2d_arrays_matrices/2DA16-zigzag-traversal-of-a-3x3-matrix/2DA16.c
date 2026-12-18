#include<stdio.h>
int main(){
    int row,col;
    printf("Enter rows and columns: ");
    scanf("%d %d",&row,&col);
    printf("ENter matrix elements:\n");
    int arr[row][col];
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Zigzag Order (3x3):\n");
    int line=0;
    while(line<row){
        if(line<row){
            for(int i=0;i<col;i++){
                printf("%d ",arr[line][i]);
            }
            line++;
        }
        if(line<row){
            for(int i=col-1;i>=0;i--){
                printf("%d ",arr[line][i]);
            }
            line++;
        }
    }
}
