#include <stdio.h>
#include <stdlib.h>

int main()
{
    char str[]="hello";
    int i=0,count=0;
    while(str[i]!='\0'){
        count++;
        i++;
    }
    printf("length of the string is:%d",count);
    return 0;
}
