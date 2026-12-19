#include<stdio.h>
int main(){
    unsigned int n,K;
    printf("Enter n and K: ");
    scanf("%u %u",&n,&K);
    for(unsigned int i=0;i<K;i++){
        if((n&(1<<31))!=0){
            n=n<<1;
            n=n|1;
            
        }else{
            n=n<<1;
        }
    }
    printf("Result: %u",n);
}
