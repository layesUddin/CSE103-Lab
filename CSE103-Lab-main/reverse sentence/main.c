#include <stdio.h>
#include <stdlib.h>
void rvr();
int main()
{

    printf("enter a sentence:\n");
    rvr();
    return 0;
}
void rvr(){
char c;
scanf("%c",&c);
if(c!='\n'){
    rvr();
    printf("%c",c);

}
}
