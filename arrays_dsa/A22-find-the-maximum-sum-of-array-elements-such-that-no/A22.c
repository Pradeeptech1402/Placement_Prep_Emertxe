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
    
    int max_sum1=0;
    int max_sum2=0;
    for(int i=0;i<N;i++){
        if(i%2==0){
            if(arr[i]+max_sum1>max_sum1){
                max_sum1 += arr[i];
            }
        }
        if(i%2==1){
            if(arr[i]+max_sum2>max_sum2){
                max_sum2 += arr[i];
            }
        }       
    }
    printf("Maximum sum: %d",max_sum1>max_sum2?max_sum1:max_sum2);
}
