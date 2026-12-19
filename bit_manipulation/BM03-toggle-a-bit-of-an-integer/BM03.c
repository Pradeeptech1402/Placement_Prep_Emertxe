#include<stdio.h>
int main(){
    int n,pos,result;
    printf("Enter n and pos: ");
    scanf("%d %d",&n,&pos);
    result=n^(1<<pos);
    printf("Result: %d",result);
}
