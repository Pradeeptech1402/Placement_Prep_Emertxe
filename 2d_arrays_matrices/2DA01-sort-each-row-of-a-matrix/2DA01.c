#include<stdio.h>
int main(){
    int rows, cols;
    printf("Enter rows and columns: ");
    scanf("%d %d",&rows,&cols);
    int arr[rows][cols];
    printf("ENter matrix elements:\n");
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Sorted Matrix:\n");
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            for(int k=0;k<cols;k++){
                for(int l=0;l<cols-k-1;l++){
                    if(arr[i][l]>arr[i][l+1]){
                        int temp=arr[i][l];
                        arr[i][l]=arr[i][l+1];
                        arr[i][l+1]=temp;
                    }
                }
            }
        }
    }
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
