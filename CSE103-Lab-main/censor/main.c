#include <stdio.h>
#include <stdlib.h>
void censor(char *str);
int main()
{
    char str[1000];
    printf("write a sentence:\n");
    fgets(str,sizeof(str),stdin);
    censor(&str);
    return 0;
}
void censor(char *str){
int i=0;
char *c=str;
while(*(c+2)!='\0'){
    if(*c=='f' && *(c+1)=='o' && *(c+2)=='o'){
        *c=*(c+1)=*(c+2)='X';
    }
    c++;
}
puts(str);
}

