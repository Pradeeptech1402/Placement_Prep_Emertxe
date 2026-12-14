#include<stdio.h>
int main(){
    int N,K;
    printf("Enter N: ");
    scanf("%d",&N);
    printf("Enter elements: ");
    int arr[N];
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter K: ");
    scanf("%d",&K);
    printf("Rotated array: ");
    for(int i=0;i<K;i++){
        int element=arr[N-1];
        for(int j=N-1;j>0;j--){
            arr[j]=arr[j-1];
        }
        arr[0]=element;
    }
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
}
