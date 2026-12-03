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
    printf("Unique elements: ");
    
    int uniq_count=0;
    for(int i=0;i<N;i++){
        int flag=1;
        for(int j=0;j<N;j++){
            if(i!=j&&arr[i]==arr[j]){
                flag=0;
            }
        }
        if(flag){
            printf("%d ",arr[i]);
            uniq_count++;
        }
    }
    if(!uniq_count){
        printf("None");
    }

}
