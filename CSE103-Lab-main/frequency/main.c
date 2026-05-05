#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,count,temp,digit[100],num;
    printf("enter a number:");
    scanf("%d",&num);
    i=0;
    temp=num;
    while(temp!=0){
        digit[i]=temp%10;
        temp/=10;
        i++;
    }
    for(j=0;j<10;j++){
        count=0;
        for(i=0;i<10;i++){
            if(j==digit[i]){count++;}
        }
        if(count==0){continue;}
        printf("the frequency of %d in the array is:%d\n",j,count);
    }
    return 0;
}
