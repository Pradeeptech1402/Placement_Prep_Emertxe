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
    printf("Wave Order:\n");
    int line=0;
    while(line<col){
        if(line<col){
            for(int i=0;i<row;i++){
                printf("%d ",arr[i][line]);
            }
            line++;
        }
        if(line<col){
            for(int i=row-1;i>=0;i--){
                printf("%d ",arr[i][line]);
            }
            line++;
        }
    }
}
