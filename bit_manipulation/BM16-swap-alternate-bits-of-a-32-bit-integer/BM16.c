#include<stdio.h>
int main(){
    unsigned int n;
    printf("Enter n: ");
    scanf("%u",&n);
    for(int i=0;i<31;i=i+2){
        if(((((n&(1<<i))!=0)&&((n&(1<<(i+1)))==0)))||(((n&(1<<i))==0)&&((n&(1<<(i+1)))!=0))){
            n=n^(1<<i);
            n=n^(1<<(i+1));
        }
    }
    printf("Result: %u",n);
}
