#include<stdio.h>
int main(){
    int N;
    int option;
    printf("Enter N: ");
    scanf("%d",&N);
    int arr[N];
    printf("Enter elements: ");
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter order (1-Ascending, 2-Decending): ");
    scanf("%d",&option);
    for(int i=0;i<N;i++){
        for(int j=0;j<N-i-1;j++){
            if(option==1){
                if(arr[j]>arr[j+1]){
                    int temp = arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }else if(option==2){
                if(arr[j]<arr[j+1]){
                    int temp = arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=temp;
                }
            }
        }
    }
    printf("Sorted array: ");
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
}
