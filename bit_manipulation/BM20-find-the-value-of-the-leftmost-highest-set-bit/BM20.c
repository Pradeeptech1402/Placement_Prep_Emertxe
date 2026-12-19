#include<stdio.h>
int main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    for(int i=31;i>=0;i--){
        if((n&(1<<i))!=0){
            printf("Highest Set Bit Value: %d",(1<<i));
            break;
        }
    }
}
