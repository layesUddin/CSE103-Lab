#include <stdio.h>
#include <stdlib.h>
#include<string.h>
int main()
{
    char str[1000],result;
    int i,max=0,len,freq[256]={0};
    printf("write a sentence:\n");
    fgets(str,sizeof(str),stdin);
    len=strlen(str);
    for(i=0;i<len;i++){
        freq[str[i]]++;
    }
    for(i=0;i<len;i++){
        if(max<=freq[str[i]]){
            max=freq[str[i]];
            result=str[i];
        }
    }
    printf("highest frequency in the given string is %d and the word is %c\n",max,result);
    return 0;
}
