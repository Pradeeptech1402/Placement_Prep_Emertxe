#include<stdio.h>
int main(){
    int N;
    printf("Enter M: ");
    scanf("%d",&N);
    printf("Enter first array: ");
    int arr1[N];
    for(int i=0;i<N;i++){
        scanf("%d",&arr1[i]);
    }
    int K;
    printf("Enter K: ");
    scanf("%d",&K);
    printf("Enter second array: ");
    int arr2[K];
    for(int i=0;i<K;i++){
        scanf("%d",&arr2[i]);
    }
    printf("Common elements: ");
    int count=0;
    for(int i=0;i<N;i++){
        int repeat=0;
        for(int j=0;j<i;j++){
            if(arr1[j]==arr1[i]){
                repeat=1;
                break;
            }
        }
        if(!repeat){
            for(int j=0;j<K;j++){
                if(arr1[i]==arr2[j]){
                    printf("%d ",arr1[i]);
                    count++;
                }
            }
        }
    }
    if(!count){
        printf("None\n");
    }
}
