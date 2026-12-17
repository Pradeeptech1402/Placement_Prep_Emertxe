#include<stdio.h>
int main(){
    int row,col;
    printf("Enter rows and columns: ");
    scanf("%d %d",&row,&col);
    printf("Enter matrix elements:\n");
    int s_arr[row*col];
    for(int i=0;i<row*col;i++){
        scanf("%d",&s_arr[i]);
    }
    printf("Sorted Matrix:\n");
    for(int i=0;i<row*col;i++){
        for(int j=0;j<(row*col)-1-i;j++){
            if(s_arr[j]>s_arr[j+1]){
                int temp=s_arr[j];
                s_arr[j]=s_arr[j+1];
                s_arr[j+1]=temp;
            }
        }
    }
    int arr[row][col];
    int k=0;
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            arr[i][j]=s_arr[k++];
        }
    }
    
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
