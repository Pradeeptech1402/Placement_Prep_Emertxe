#include<stdio.h>
int main(){
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    int arr1[N],arr2[N];
    printf("Enter first array: ");
    for(int i=0;i<N;i++){
        scanf("%d",&arr1[i]);
    }
    printf("Enter second array: ");
    for(int i=0;i<N;i++){
        scanf("%d",&arr2[i]);
    }
    int flag=0;
    for(int i=0;i<N;i++){
        if(arr1[i]!=arr2[N-i-1]){
            flag=1;
            break;
        }
    }
    if(flag){
        printf("No\n");
    }else{
        printf("Yes\n");
    }
}
