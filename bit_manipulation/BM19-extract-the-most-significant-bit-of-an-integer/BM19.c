#include<stdio.h>
int main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    printf("MSB: ");
    if((n&(1<<31))!=0){
        printf("%d",1);
    }else{
        printf("%d",0);
    }
}
