#include <stdio.h>
#include <stdlib.h>

int main()
{
   int num,i=0,temp,digit[100],cube,ams=0;
   printf("enter a number:");
   scanf("%d",&num);
temp=num;
   while(temp!=0){
    digit[i]=temp%10;

    temp/=10;




 cube=digit[i]*digit[i]*digit[i];
 ams+=cube;
 i++;
}


   if(ams==num){
    printf("it is an armstrong number");
   }
   else{
    printf("it is not an armstrong number");
   }
    return 0;
}
