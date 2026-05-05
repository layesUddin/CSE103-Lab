#include <stdio.h>
#include <stdlib.h>

int main()
{
    char str[1000],ch;
    int i=0,count=0;
    printf("write a string:\n");
    fgets(str,sizeof(str),stdin);
    printf("enter a character:");
    scanf("%c",&ch);
    while(str[i]!='\0'){
        if(ch==str[i]){
            count++;
        }
        i++;
    }
    printf("frequency of %c in the string is %d.",ch,count);
    return 0;
}
