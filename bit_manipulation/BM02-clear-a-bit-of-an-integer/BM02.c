#include<stdio.h>
int main(){
    int n,pos;
    printf("Enter n and pos: ");
    scanf("%d %d",&n,&pos);
    int result = n&(~(1<<pos));
    printf("Result: %d",result);
    
}
