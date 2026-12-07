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
    printf("Smallest missing positive: ");
    for(int i=1;i<=N+1;i++){
        int found=0;
        for(int j=0;j<N;j++){
            if(arr[j]==i){
                found=1;
                break;
            }
        }
        if(!found){
            printf("%d",i);
            break;
        }
    }
}
