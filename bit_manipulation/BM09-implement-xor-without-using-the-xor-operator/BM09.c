#include<stdio.h>
int main(){
    int a,b;
    printf("Enter A and B: ");
    scanf("%d %d",&a,&b);
    int xor=0;
    for(int i=31;i>=0;i--){
        if((a&(1<<i))!=(b&(1<<i))){
            xor=xor|(1<<i);
        }
    }
    printf("XOR: %d",xor);
}
