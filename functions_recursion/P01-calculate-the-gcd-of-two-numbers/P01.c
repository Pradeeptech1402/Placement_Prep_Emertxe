#include<stdio.h>
int main(){
    int num1,num2;
    printf("Enter two numbers: ");
    scanf("%d %d",&num1,&num2);
    int GCD=0;
    for(int i=1;(i<=num1||i<=num2);i++){
        if((num1%i==0)&&(num2%i==0)){
            GCD = i;
        }
    }
    printf("GCD: %d",GCD);
}
