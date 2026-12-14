#include<stdio.h>
int main(){
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    printf("Enter elements: ");
    int arr[N];
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<(1<<N);i++){
        printf("{");
        int first=1;
        for(int j=0;j<N;j++){
            if((i&(1<<j))!=0){
                if(!first)printf(" ");
                printf("%d",arr[j]);
                first=0;
            }
            
        }
        printf("}\n");
    }
}
