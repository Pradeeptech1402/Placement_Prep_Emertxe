#include<stdio.h>
int main(){
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    int arr[N];
    printf("Enter elements: ");
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    printf("Next greater: ");
    for(int i=0;i<N;i++){
        int exist=0;
        for(int j=i+1;j<N;j++){
            if(arr[j]>arr[i]){
                printf("%d ",arr[j]);
                exist=1;
                break;
            }
        }
        if(!exist){
            printf("%d ",-1);
        }
    }
}
