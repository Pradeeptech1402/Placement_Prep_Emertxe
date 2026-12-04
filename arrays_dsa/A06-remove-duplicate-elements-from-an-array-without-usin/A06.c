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
        for(int j=i+1;j<N;j++){
            int k=j;
            if(arr[i]==arr[j]){
                while(k!=N-1){
                    arr[k]=arr[k+1];
                    k++;
                }
                N--;
                j--;
            }
        }
    }
    
    printf("After removing duplicates: ");
    for(int i=0;i<N;i++){
        printf("%d ",arr[i]);
    }
    
    
}
