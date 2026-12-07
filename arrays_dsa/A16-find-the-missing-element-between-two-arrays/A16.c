#include<stdio.h>
int main(){
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    int arr1[N];
    int sum1=0;
    printf("Enter first array: ");
    for(int i=0;i<N;i++){
        scanf("%d",&arr1[i]);
        sum1+=arr1[i];
    }
    printf("Enter second array: ");
    int arr2[N-1];
    int sum2=0;
    for(int i=0;i<N-1;i++){
        scanf("%d",&arr2[i]);
        sum2+=arr2[i];
    }
    printf("Missing element: %d",sum1-sum2);
    
}
