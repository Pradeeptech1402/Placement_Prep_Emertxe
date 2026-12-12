#include<stdio.h>
int main(){
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    printf("Enter elements: ");
    int arr[N];
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }    
    int max=arr[0];
    for(int i=1;i<N;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    printf("Maximum element: %d",max);
}
