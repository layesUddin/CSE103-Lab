#include <stdio.h>
#include <stdlib.h>

int main()
{
      char s1[1000],s2[1000],result[2000];
    int i=0,j=0;
    printf("write 1st string:\n");
    fgets(s1,sizeof(s1),stdin);
    printf("write 2nd string:\n");
    fgets(s2,sizeof(s2),stdin);
    printf("1st string:%s\n",s1);
    printf("2nd string:%s\n",s2);
    while(s1[i]!='\0' && s1[i]!='\n'){
        result[i]=s1[i];
        i++;
    }
     while(s2[j]!='\0' && s2[j]!='\n'){
        result[i+j]=s2[j];
        j++;
    }
    result[i+j]='\0';
    printf("after joining two strings:%s\n",result);
    return 0;
}
