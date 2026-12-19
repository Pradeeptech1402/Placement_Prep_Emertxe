#include<stdio.h>
int main(){
    int a,b;
    printf("Enter A and B: ");
    scanf("%d %d",&a,&b);
    int bits=a^b;
    int count=0;
    while(bits!=0){
        count++;
        bits=bits&(bits-1);
    }
    printf("Bits to Flip: %d",count);
    
}
