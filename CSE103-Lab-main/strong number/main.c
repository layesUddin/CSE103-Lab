#include <stdio.h>
#include <stdlib.h>

int main()
{
   int i,j,k,num,n,factorial,strong,temp,digit[100];
   printf("enter upper limit:");
   scanf("%d",&n);
   for(num=n;num>0;num--){
        i=0;
   strong=0;
    temp=num;
    while(temp!=0){
        digit[i]=temp%10;
        temp/=10;
        i++;}
        for(j=i;j>0;j--){
            factorial=1;
            for(k=digit[j-1];k>0;k--){
                factorial*=k;}
                strong+=factorial;

        }
        if(strong==num){printf("%d\n",strong);}
    }

    return 0;
}
