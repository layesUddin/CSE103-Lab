#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int main()
{
 char small[21],big[21],word[21];
 int len;

 printf("enter a word:\n");
 scanf("%s",word);
  len=strlen(word);
  strcpy(small,word);
  strcpy(big,word);
  while(len!=4){
        printf("enter a word:\n");
  scanf("%s",word);
   if( strcmp(word,small)<0){
    strcpy(small,word);
   }
   if( strcmp(word,big)>0){
    strcpy(big,word);

  }
  len=strlen(word);
  }
  printf("smallest word:%s\n",small);
   printf("largest word:%s\n",big);

    return 0;
}
