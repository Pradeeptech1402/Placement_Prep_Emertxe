#include<stdio.h>
int main(){
    unsigned int n;
    printf("Enter n: ");
    scanf("%u",&n);
    for(int i=0;i<16;i++){
       if((((n&(1<<i))!=0)&&((n&(1<<(31-i)))==0))||(((n&(1<<i))==0)&&((n&(1<<(31-i)))!=0))){
           n=n^(1<<i);
           n=n^(1<<(31-i));
       }
    }
    printf("Result: %u",n);
}
