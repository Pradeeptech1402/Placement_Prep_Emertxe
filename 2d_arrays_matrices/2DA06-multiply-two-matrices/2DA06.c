#include<stdio.h>
int main(){
    int r1, c1,r2,c2;


    scanf("%d %d",&r1,&c1);
    printf("Enter elements of first matrix:\n");
    int f_arr[r1][c1];
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            scanf("%d",&f_arr[i][j]);
         }
     }
     printf("Enter dimensions of second matrix: ");
     scanf("%d %d",&r2,&c2);
     printf("Enter elements of second matrix:\n");
     int s_arr[r2][c2];
     for(int i=0;i<r2;i++){
         for(int j=0;j<c2;j++){
             scanf("%d",&s_arr[i][j]);
         }
     }
     if(c1!=r2){
         printf("Invalid matrix dimensions for multiplication.");
         return 0;
     }
    int arr[r1][c2];
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            int sum=0;
            for(int k=0;k<c1;k++){
                sum+=f_arr[i][k]*s_arr[k][j];
            }
            arr[i][j]=sum;
        }
    }
     printf("Product Matrix:\n");
     for(int i=0;i<r1;i++){
         for(int j=0;j<c2;j++){
             printf("%d ",arr[i][j]);
         }
         printf("\n");
     }


}
