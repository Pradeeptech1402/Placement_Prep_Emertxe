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
    
    for(int i=0;i<N-1;i++){
        int ele=arr[i];
        for(int j=i+1;j<N;j++){
            if(arr[j]<ele){
                int temp = ele;
                ele=arr[j];
                arr[j]=temp;
            }
        }
        arr[i]=ele;
    }
    
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
}
