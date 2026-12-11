#include<stdio.h>
int main(){
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    int arr[N];
    printf("Enter elemetns: ");
    for(int i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    int largest_palendrom=-1;
    for(int i=0;i<N;i++){
        int num=arr[i];
        int temp=0;
        while(num!=0){
            int digit = num%10;
            temp = (temp * 10) +digit;
            num /= 10;
        }
        if((arr[i]==temp)&&(temp>largest_palendrom)){
            largest_palendrom=temp;
        }
    }
    printf("Largest palindrome: %d",largest_palendrom);
}
