#include <stdio.h>
#include <stdlib.h>

int main()
{
 int i,j,dec,bin[100];
 printf("enter a decimal number:");
 scanf("%d",&dec);
 i=0;
 printf("binary:");
 while(dec!=0){
    bin[i]=dec%2;
    dec/=2;
    i++;


 }
 printf("binary:");
 for(j=i;j>0;j--){
    printf("%d",bin[j-1]);
 }




    return 0;
}
