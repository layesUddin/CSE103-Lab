#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a=5,b=10,c=20;
    int *p;
    p=&a;


    printf("value of A:%d\n",*p);
    p=&b;
    printf("value of b:%d\n",*p);
 p=&c;
    printf("value of c:%d\n",*p);

    return 0;
}
