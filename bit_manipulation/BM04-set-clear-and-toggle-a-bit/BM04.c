#include<stdio.h>
int main(){
    int n,s_pos,c_pos,t_pos;
    printf("Enter n");
    scanf("%d",&n);
    printf("Enter set, clear, toggle positions: ");
    scanf("%d %d %d",&s_pos,&c_pos,&t_pos);
    printf("After Set: %d\n",n|(1<<s_pos));
    printf("After Clear: %d\n",n&(~(1<<c_pos)));
    printf("After Toggle: %d\n",n^(1<<t_pos));
}
