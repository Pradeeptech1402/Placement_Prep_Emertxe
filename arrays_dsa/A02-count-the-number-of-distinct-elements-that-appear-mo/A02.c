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
    printf("Duplicate count: ");
    for(int i=0;i<N;i++){
        int exist=0;
        for(int j=0;j<i;j++){
            if(arr[i]==arr[j]){
                exist=1;
            }
        }
        if(!exist){
            int frequency=0;
            for(int k=0;k<N;k++){
                if(arr[i]==arr[k]){
                    frequency++;
                }
            }
            if(frequency>1){
                count++;
            }
        }
        
    }
    printf("%d",count); 
}



// #include<stdio.h>
// #include<stdlib.h>
// int main(){
    // int N;
    // int count=0;
    // printf("Enter N: ");
    // scanf("%d",&N);
    // int arr[N];
    // printf("Enter elements: ");
    // for(int i=0;i<N;i++){
        // scanf("%d",&arr[i]);
    // }
    // int arr_cout[N];
    // printf("Duplicate count: ");
    // if(N<=1){
        // printf("%d",count);
        // return 0;
    // }
    // for(int i=0;i<N;i++){
        // for(int j=i;j<N;j++){
            // if(i!=j && arr[i]==arr[j]){
                // int flag=1;
                // for(int k=0;k<count;k++){
                    // if(arr[i]==arr_cout[k]){
                        // flag=0;
                    // }
                // }
                // if(flag){
                    // arr_cout[count]=arr[i];
                    // count++;
                // }
                // break;
            // }
        // }
    // }
    // printf("%d",count);
// }
