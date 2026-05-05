#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i=0,sum=0,sum1,count=0,temp,num,digit[100];
    printf("enter a number:");
    scanf("%d",&num);
    temp=num;
    while(temp!=0){
        digit[i]=temp%10;
        temp/=10;
        count++;
        i++;}
        printf("number of digits:%d\n",count);
        sum=0;
        for(i=0;i<count;i++){
            sum+=digit[i];
        }
        while(sum>=10){
            sum1=0;
            while(sum!=0){
                sum1+=sum%10;
                sum/=10;}
            sum=sum1;}
        printf("\n sum=%d\n",sum);

    return 0;
}
