#include <stdio.h>
#include <stdlib.h>

int fact(int a);
int main()
{
    int n,res;
    printf("enter an integer:");
    scanf("%d",&n);
    res=fact(n);
    printf("factorial:%d",res);
    return 0;
}
int fact(int a){
if(a!=0){
    return a*fact(a-1);
}
else {
    return 1;
}
}
