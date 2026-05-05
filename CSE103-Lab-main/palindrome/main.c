#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void palindrome(char *str);
int main()
{
    char str[1000];
    printf("enter a sentence:\n");
    fgets(str,sizeof(str),stdin);
     palindrome(str);
    return 0;
}
void palindrome(char *str){
char *start=str;
char *end=str+strlen(str)-2;

while(*start!='\0' && *end!='\0'){
    if(*start!=*end){
    printf("given sentence is not a palindrome.\n");
    return 0;}
    start++;
    end--;
}

    printf("given string is a palindrome.\n");





}
