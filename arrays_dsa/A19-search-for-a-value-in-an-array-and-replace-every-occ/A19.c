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
    int target;
    printf("Enter target: ");
    scanf("%d",&target);
    printf("Updated array: ");
    for(int i=0;i<N;i++){
        if(arr[i]==target){
            arr[i]=-1;
        }
        printf("%d ",arr[i]);
    }

}
