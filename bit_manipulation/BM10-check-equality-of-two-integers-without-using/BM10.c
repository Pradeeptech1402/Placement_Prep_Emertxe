#include<stdio.h>
int main(){
    int a,b;
    printf("Enter A and B: ");
    scanf("%d %d",&a,&b);
    int diff=a^b;
    if(diff){
        printf("Not Equal");
    }else{
        printf("Equal");
    }
}
