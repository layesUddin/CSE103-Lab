#include <stdio.h>
#include <stdlib.h>
int ascii(int a);
int main()
{
    char c,ASCII;
    printf("enter a character:");
    scanf("%c",&c);
    ASCII=ascii(c);
    printf("ASCII VALUE OF %c is:%d",c,c);
    return 0;
}
int ascii(int a){
return a;
}
