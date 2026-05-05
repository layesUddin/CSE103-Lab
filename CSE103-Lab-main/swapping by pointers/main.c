#include <stdio.h>
#include <stdlib.h>
void swap( int *p1,int *p2);
int main()
{
    int x=10,y=20;



    printf("before swapping x=%d\n y=%d\n",x,y);
   swap(&x,&y);
    printf("after swapping x=%d\n y=%d\n",x,y);
    return 0;
}
void swap( int *p1,int *p2){
int temp;

temp=*p1;
*p1=*p2;
*p2=temp;
}
