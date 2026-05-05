#include <stdio.h>
#include <stdlib.h>
void capital(char str[]);
int main()
{
    char str[1000];
    printf("enter a string:");
    fgets(str,sizeof(str),stdin);
    capital(str);
    return 0;
}
void capital(char str[]){
int i=0;
while(str[i]!='\0'){
    if(isalpha(str[i])){
        str[i]=toupper(str[i]);
    }
    i++;
}
puts(str);
}
