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
    for(int i=0;i<N;i++){
        int exist=0;
        for(int j=0;j<i;j++){
            if(i!=j && arr[i]==arr[j]){
                exist=1;
                break;
            }
        }
        if(!exist){
            int frequency = 0;
            for(int k=0;k<N;k++){
                if(arr[i]==arr[k]){
                    frequency++;
                }
            }
            printf("\n%d -> %d",arr[i],frequency);
        }
    }
}
