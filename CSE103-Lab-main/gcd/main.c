#include <stdio.h>
#include <stdlib.h>

int gcd(int a,int b);
int main()
{
    int x,y,GCD;
    printf("enter two integer:");
    scanf("%d %d",&x,&y);
    GCD=gcd(x,y);
    printf("GCD:%d",GCD);
    return 0;
}
int gcd(int a,int b){

int t;
while(b!=0){
    t=b;
    b=a%b;
    a=t;
}
return a;
}
