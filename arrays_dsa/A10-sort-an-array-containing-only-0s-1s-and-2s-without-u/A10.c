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
    printf("Sorted array: ");
    int low=0;
    int mid=0;
    int high=N-1;
    while(mid<=high){
        if(arr[mid]==0){
            int temp=arr[mid];
            arr[mid]=arr[low];
            arr[low]=temp;
            low++;
            mid++;
            continue;
        }
        if(arr[mid]==1){
            mid++;
            continue;
        }
        if(arr[mid]==2){
            int temp=arr[mid];
            arr[mid]=arr[high];
            arr[high]=temp;
            high--;
            continue;
        }
    }
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
}
