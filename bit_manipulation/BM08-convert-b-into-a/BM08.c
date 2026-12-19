#include<stdio.h>
int main(){
    int a,b;
    printf("Enter A and B: ");
    scanf("%d %d",&a,&b);
    int x_bits=a^b;
    int count=0;
    while(x_bits!=0){
        count++;
        x_bits=x_bits&(x_bits-1);
    }
    x_bits=a^b;
    printf("Bits to Flip: %d\n",count);
    for(int i=31;i>=0;i--){
        if((x_bits&(1<<i))!=0){
            b=b^(1<<i);
        }
    }
    printf("B after conversion: %d",b);
}
