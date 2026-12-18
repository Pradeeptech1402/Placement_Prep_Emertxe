#include<stdio.h>
#include<limits.h>
int main(){
    int row,col;
    printf("Enter rows and columns: ");
    scanf("%d %d",&row,&col);
    printf("Enter matrix elements:\n");
    int arr[row][col];
    int max=INT_MIN;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
            if(arr[i][j]>max){
                max=arr[i][j];
            }
        }
    }
    printf("Maximum Element: %d",max);
}
