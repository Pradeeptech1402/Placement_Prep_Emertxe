#include<stdio.h>
int main(){
    int N;
    int swap_count=0;
    printf("Enter N: ");
    scanf("%d",&N);
    int arr[N];
    printf("Enter elements: ");
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<N;i++){
        for(int j=0;j<N-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap_count++;
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    printf("Swaps: %d",swap_count);
}
