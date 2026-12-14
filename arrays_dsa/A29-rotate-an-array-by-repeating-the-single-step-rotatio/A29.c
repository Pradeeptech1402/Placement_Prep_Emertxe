#include<stdio.h>
int main(){
    int N,direction,count;
    printf("Enter N: ");
    scanf("%d",&N);
    printf("Enter elements: ");
    int arr[N];
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter direction  (1-Left, 2-Right): ");
    scanf("%d",&direction);
    printf("Enter repeat count: ");
    scanf("%d",&count);
    printf("Rotated array: ");
    for(int i=0;i<count;i++){
        if(direction==1){
            int element=arr[0];
            for(int j=0;j<N-1;j++){
                arr[j]=arr[j+1];
            }
            arr[N-1]=element;
        }else if(direction==2){
            int element=arr[N-1];
            for(int j=N-1;j>0;j--){
                arr[j]=arr[j-1];
            }
            arr[0]=element;
        }
    }
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
}
