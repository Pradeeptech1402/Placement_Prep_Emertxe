#include<stdio.h>
int main(){
    int N,value;
    printf("Enter sorted elements: ");
    scanf("%d+1",&N);
    int arr[N+1];
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter value to insert: ");
    scanf("%d",&value);
    printf("Array after insertion: ");
    for(int i=N;i>=0;i--){
        if(i==0){
            arr[i]=value;
            break;
        }
        if(arr[i-1]>value){
            arr[i]=arr[i-1];
            continue;
        }else{
            arr[i]=value;
            break;
        }
    }
    for(int i=0;i<N+1;i++){
        printf("%d ",arr[i]);
    }
}
