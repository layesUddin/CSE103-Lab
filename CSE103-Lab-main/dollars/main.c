#include <stdio.h>
#include <stdlib.h>
void pay_amount(int dollars, int *twenties, int *tens, int *fives, int *ones){
*twenties=dollars/20;
dollars%=20;
*tens=dollars/10;
dollars%=10;
*fives=dollars/5;
dollars%=5;
*ones=dollars;

}
int main()
{
    int amount,twenties,tens,fives,ones;
    printf("enter amount:");
    scanf("%d",&amount);
    pay_amount(amount,&twenties,&tens,&fives,&ones);
    printf("twenties:%d\n",twenties);
     printf("tens:%d\n",tens);
      printf("fives:%d\n",fives);
       printf("ones:%d\n",ones);
    return 0;
}
