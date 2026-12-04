#include<stdio.h>
int main(){
    int N ;
    printf("Enter N: ");
    scanf("%d",&N);
    int arr[N];
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    int status=0;
    for(int i=0;i<N;i++){
        for(int j=i+1;j<N;j++){
            if(arr[i]==arr[j]){
                status=1;
                break;
            }
        }
        if(status){
            break;
        }
    }
    printf("%d",status);
}
