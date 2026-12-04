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
    int element=arr[0];
    for(int i=1;i<N;i++){
        element = element^arr[i];
    }
    printf("Single element: %d",element);
}
