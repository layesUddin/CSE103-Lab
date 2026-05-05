#include <stdio.h>
#include <stdlib.h>
void string(char str[]);
int main()
{
    char str[50];
    printf("enter string:");
    fgets(str,sizeof(str),stdin);
    string(str);
    return 0;
}
void string(char str[]){
printf("string output:");
puts(str);
}
