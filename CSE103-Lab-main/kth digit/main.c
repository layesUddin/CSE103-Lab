#include <stdio.h>
#include <stdlib.h>
int digit(int n,int k);
int main()
{
    int num,pos,res;
    printf("enter number and position:");
    scanf("%d %d",&num,&pos);
    res=digit(num,pos);
    printf("result:%d",res);
    return 0;
}
int digit(int n,int k){
int i,remainder;
for(i=0;i<k;i++){
    remainder=n%10;
    n/=10;
}
return remainder;
}
