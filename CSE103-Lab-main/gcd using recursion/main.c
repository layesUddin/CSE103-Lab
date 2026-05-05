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
if(b==0){
    return a;
}
else {
    return gcd(b,a%b);
}
}
