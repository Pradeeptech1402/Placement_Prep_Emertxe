#include<stdio.h>
int main(){
    char str[100];
    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);
    int len=0;
    while(str[len])len++;
    len--;
    for(int i=0;i<((len)/2);i++){
        char temp=str[i];
        str[i]=str[(len-1)-i];
        str[(len-1)-i]=temp;
    }
    printf("Reversed String: %s",str);
}
