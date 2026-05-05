#include <stdio.h>
#include <stdlib.h>

int main()
{
    char s1[1000],s2[1000];
    int i=0;
    printf("write a sentence:\n");
    fgets(s1,sizeof(s1),stdin);
    printf("1st string:%s\n",s1);
    while(s1[i]!='\0'){
        s2[i]=s1[i];
        i++;
    }
    printf("copying string from 1st string to 2nd string:%s\n",s2);
    return 0;
}
