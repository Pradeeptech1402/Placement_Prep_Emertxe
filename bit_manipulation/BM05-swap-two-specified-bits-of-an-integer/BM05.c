#include<stdio.h>
int main(){
    int n,i,j;
    printf("Enter n: ");
    scanf("%d",&n);
    printf("Enter positions i and j: ");
    scanf("%d %d",&i,&j);
    int get_i=n&(1<<i);
    int get_j=n&(1<<j);
    if(!((get_i!=0&&get_j!=0)||(get_i==0&&get_j==0))){
        n=n^(1<<i);
        n=n^(1<<j);
    }
    printf("Result: %d",n);
}
