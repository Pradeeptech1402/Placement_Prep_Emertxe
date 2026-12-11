#include<stdio.h>
int main(){
    int N;
    int profit;
    printf("Enter N: ");
    scanf("%d",&N);
    int arr[N];
    printf("Enter prices: ");
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter target profit: ");
    scanf("%d",&profit);
    
    int max_profit=-1;
    for(int i=0;i<N-1;i++){
        for(int j=i+1;j<N;j++){
            if((arr[j]-arr[i])>=profit){
                max_profit=profit;
            }
        }
    }
    if(max_profit>=profit){
        printf("1");
    }else{
        printf("0");
    }
    
}
