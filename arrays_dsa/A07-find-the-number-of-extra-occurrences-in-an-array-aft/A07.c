#include<stdio.h>
int main(){
    int N;
    int count=0;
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
                exist = 1;
                break;
            }
        }
        if(!exist){
            for(int j=0;j<N;j++){
                if(i!=j && arr[i]==arr[j]){
                    count++;
                }
            }
        }
    }
    printf("Extra occurrences: %d",count);
}
