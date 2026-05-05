#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[5]={10,20,30,40,50},i;
    int *ptr;
    ptr=&a;
    for(i=0;i<5;i++){
        printf("%d ",*ptr);
        ptr++;
    }

    return 0;
}
