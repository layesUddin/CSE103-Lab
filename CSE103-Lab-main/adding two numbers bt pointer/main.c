#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x=20,y=30,sum;
    int *p1,*p2;
    p1=&x;
    printf("X=%d\n",*p1);
    p2=&y;
    printf("Y=%d\n",*p2);
    sum=*p1+*p2;
    printf("sum=%d\n",sum);
    return 0;
}
