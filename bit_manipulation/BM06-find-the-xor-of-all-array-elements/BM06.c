#include<stdio.h>
int main(){
    int size;
    printf("Enter size: ");
    scanf("%d",&size);
    int arr[size];
    printf("Enter elements: ");
    int result=0;
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
        result=result^arr[i];
    }
    printf("XOR: %d",result);
}
