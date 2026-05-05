#include <stdio.h>
#include <stdlib.h>
#include<string.h>
double compute_average_word_length(const char
*sentence);
int main()
{
    char str[1000];

    printf("enter a string:\n");
    fgets(str,sizeof(str),stdin);
    compute_average_word_length(str);
    printf("average length:%lf\n", compute_average_word_length(str));
    return 0;
}
double compute_average_word_length(const char
*sentence){
int len,count=0,total=0;
char *s=sentence;
while( *s!='\0'){

    if(*s!=' ' && *s!='\n'){
        len=0;

    while(*s!=' ' && *s!='\n' && *s!='\0'){
        len++;
        s++;
    }
total+=len;
count++;
}
else{
    s++;
}

}
if(count==0){
    return 0.0;
}


return (double)total/count;
}
