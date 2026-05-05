#include <stdio.h>
#include <stdlib.h>
#include<string.h>
int compute_vowel_count(const char *sentence);
int main()
{
    char str[1000];
    printf("write a sentence:\n");
    fgets(str,sizeof(str),stdin);
     compute_vowel_count(str);
     printf("total vowels in the given sentence is:%d\n", compute_vowel_count(str));
    return 0;
}
int compute_vowel_count(const char *sentence){
char *c=sentence;
int count=0;
while(*c!='\0'){
    if(*c=='a'|| *c=='e'||*c=='i'||*c=='o'||*c=='u'||*c=='A'|| *c=='E'||*c=='I'||*c=='O'||*c=='U'){
        count++;

    }
    c++;
}
return count;
}

