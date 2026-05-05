#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,pos,a[10];
    printf("enter the values of the array:");
    for(i=0;i<10;i++){
        scanf("%d",&a[i]);
    }
    printf("enter the elements you want to search:");
    scanf("%d",&pos);
    for(i=0;i<10;i++){

        if(pos==a[i]){

         printf("the element found at %d position",i+1);
         break;}}

            if(pos>9){
                printf("the element doesn't exist");
            }




    return 0;
}
