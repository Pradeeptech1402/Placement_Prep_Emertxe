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
    int even_count=0;
    for(int i=0;i<N;i++){
        if(arr[i]%2==0){
            int element=arr[i];
            for(int j=i;j>even_count;j--){
                arr[j]=arr[j-1];
            }
            arr[even_count]=element;
            even_count++;
        }
    }
// ---------------------------------------------
    // for(int i=0;i<N-1;i++){
        // if(arr[i]%2!=0){
            // int element=arr[i];
            // for(int j=i;j<N-1;j++){
                // arr[j]=arr[j+1];
            // }
            // arr[N-1]=element;
        // }
    // }
// --------------------------------------------------
    // int start=0,end=N-1;
    // while(start<=end){
        // if(arr[start]%2==0){
            // start++;
        // }
        // else{
            // int temp = arr[start];
            // arr[start]=arr[end];
            // arr[end]=temp;
            // end--;
        // }
    // }
    printf("Rearranged array: ");
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
}
