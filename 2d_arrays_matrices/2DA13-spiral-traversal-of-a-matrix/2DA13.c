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
    printf("Spiral Order:\n");
    int count=0;
    int s_row=0,s_col=0,e_row=row-1,e_col=col-1;
    while(count<(row*col)){
        if(count<(row*col)){
            for(int i=s_col;i<=e_col;i++){
                printf("%d ",arr[s_row][i]);
                count++;
            }
        }
        if(count<(row*col)){
            for(int i=s_row+1;i<=e_row;i++){
                printf("%d ",arr[i][e_col]);
                count++;
            }        
        }
        if(count<(row*col)){
            for(int i=e_col-1;i>=s_col;i--){
                printf("%d ",arr[e_row][i]);
                count++;
            }    
        }
        if(count<(row*col)){
            for(int i=e_row-1;i>=s_row+1;i--){
                printf("%d ",arr[i][s_col]);
                count++;
            }    
        }
        s_row++;e_col--;e_row--;s_col++;
    }
}
