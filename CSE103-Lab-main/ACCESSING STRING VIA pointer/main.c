#include <stdio.h>
#include <stdlib.h>

int main()
{
    char str[]="raquib";
    char *ptr;

    ptr=&str;

    while(*ptr!='\0'){
        printf("%c",*ptr);
        ptr++;
    }
    return 0;
}
