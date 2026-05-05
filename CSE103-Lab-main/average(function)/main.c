#include <stdio.h>
#include <stdlib.h>
double ave(double a,double b);
int main()
{
    double x,y,result;
    printf("enter two numbers:");
    scanf("%lf %lf",&x,&y);
    result=ave(x,y);
    printf("average:%lf",result);
    return 0;
}
double ave(double a,double b){
return (a+b)/2.0;
}
