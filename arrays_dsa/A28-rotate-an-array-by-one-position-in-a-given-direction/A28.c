#include<stdio.h>
int main(){
    int N,direction;
    printf("ENter N: ");
    scanf("%d",&N);
    printf("Enter elements: ");
    int arr[N];
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter direction (1-left, 2-Right): ");
    scanf("%d",&direction);
    printf("Rotated array: ");
    if(direction==1){
        int element=arr[0];
        for(int i=0;i<N-1;i++){
            arr[i]=arr[i+1];
        }
        arr[N-1]=element;
    }else if(direction==2){
        int element=arr[N-1];
        for(int i=N-1;i>0;i--){
            arr[i]=arr[i-1];
        }
        arr[0]=element;
    }else{
        printf("Invalid direction\n");
    }
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
}
