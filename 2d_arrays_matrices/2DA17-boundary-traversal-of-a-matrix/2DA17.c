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
    printf("Boundary Elements:\n");
    int count=0;
    if(count<(row*col)){
    for(int i=0;i<col;i++){
        printf("%d ",arr[0][i]);
        count++;
    }    
    }
    if(count<(row*col)){
    for(int i=1;i<row;i++){
        printf("%d ",arr[i][col-1]);
        count++;
    }   
    }
    if(count<(row*col)){
    for(int i=col-2;i>=0;i--){
        printf("%d ",arr[row-1][i]);
        count++;
    }        
    }
    if(count<(row*col)){
    for(int i=row-2;i>=1;i--){
        printf("%d ",arr[i][0]);
        count++;
    }   
    }

}
