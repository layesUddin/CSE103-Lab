#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[5]={1,2,3,4,5};
int *ptr;
ptr=&a[2];
printf("value of the 3rd element:%d\n",*ptr);
printf("value of the 2nd element:%d\n",*(ptr-1));
printf("value of the 4th element:%d\n",*(ptr+1));
    return 0;
}
