#include<stdio.h>
int main(){
    int n,pos,N;
    printf("Enter n, pos, N: ");
    scanf("%d %d %d",&n,&pos,&N);
    int mask=(((1<<N)-1)<<pos);
    printf("Extracted: %d",((n&mask)>>pos));
}
