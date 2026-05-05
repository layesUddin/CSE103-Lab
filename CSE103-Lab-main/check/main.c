#include <stdio.h>
#include <stdlib.h>
int check(int x,int y,int n);
int main()
{
    int a,b,c,result;
    printf("enter two integers:");
    scanf("%d %d",&a,&b);
    printf("enterr limit:");
    scanf("%d",&c);
    result=check(a,b,c);
    if(result){
        printf("both numbers fall between 0 and n-1.\n");
    }
    else {
         printf("atleast one number doesn't falls between 0 and n-1.\n");
    }
    return 0;
}
int check(int x,int y,int n){
if(x>=0 && x<=(n-1) && y>=0 && y<=(n-1)){
    return 1;
}
else {
    return 0;
}
}
