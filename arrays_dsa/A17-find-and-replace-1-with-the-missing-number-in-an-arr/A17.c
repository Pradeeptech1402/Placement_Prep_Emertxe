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
    for(int i=1;i<=N;i++){
        if(arr[i-1]==-1){
            arr[i-1]=i;
            break;
        }
    }
    printf("Updated array: ");
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
}
