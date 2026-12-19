#include<stdio.h>
int main(){
    unsigned int n,K;
    scanf("%u %u",&n,&K);
    K=K%32;
    for(unsigned int i=0;i<K;i++){
        if((n&1)!=0){
            n=n>>1;
            n=n|(1<<31);
        }else{
            n=n>>1;
            n=n&(~(1<<31));
        }
    }
    printf("Result: %u",n);
}
