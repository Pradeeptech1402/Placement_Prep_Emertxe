#include<stdio.h>
int main(){
    int n,pos,N;
    printf("Enter n, pos, N: ");
    scanf("%d %d %d",&n,&pos,&N);
    for(int i=pos;i<(N+pos);i=i+2){
        n=n|(1<<i);
        n=n&(~(1<<(i+1)));
    }
    printf("Result: %d",n);
}
