#include<stdio.h>
int main(){
    int row,col;
    printf("Enter rows and columns: ");
    scanf("%d %d",&row,&col);
    int arr[row][col];
    printf("Enter matrix elements:\n");
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Matrix after setting zeroes:\n");
    int r_arr[row];
    for(int i=0;i<row;i++){
        r_arr[i]=0;
    }
    int c_arr[col];
    for(int i=0;i<col;i++){
        c_arr[i]=0;
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(arr[i][j]==0){
                r_arr[i]=1;
                c_arr[j]=1;
            }
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(r_arr[i]==1||c_arr[j]==1){
                arr[i][j]=0;
                printf("%d ",arr[i][j]);
            }else{
                printf("%d ",arr[i][j]);
            }
        }
        printf("\n");
    }
    
}
