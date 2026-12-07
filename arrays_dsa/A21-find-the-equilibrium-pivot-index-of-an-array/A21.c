#include<stdio.h>
int main(){
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    int arr[N];
    printf("Enter elements: ");
    int total_sum=0;
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
        total_sum+=arr[i];
    }
    printf("Equilibrium index: ");
    int left_sum=0;
    int found = 0;
    for(int i=0;i<N;i++){
        if(N==1){
            printf("%d",i);
            return 0;
        }
        int right_sum = total_sum-arr[i]-left_sum;
        if(left_sum==right_sum){
            found = 1;
            printf("%d",i);
            return 0;
        }
        left_sum += arr[i];    
    }
    if(!found){
        printf("%d",-1);
    }
}
