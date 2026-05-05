#include <stdio.h>
#include <stdlib.h>

int main()
{
int fib[40]={0,1},i;
printf("fibonacci series:");
for(i=2;i<40;i++){
    fib[i]=fib[i-1]+fib[i-2];

    printf("%d\n",fib[i]);

    }


    return 0;
}
