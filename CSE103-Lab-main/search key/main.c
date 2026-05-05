#include <stdio.h>
#include <stdlib.h>
#include<stdbool.h>
bool search(const int a[], int n, int key){
const int *ptr,*end=a+n;
for(ptr=a;ptr<end;ptr++){
    if(*ptr==key){
        return true;


    }
    else
return false;
}
}
int main()
{
    int a[100],n,key,i,match;
    printf("How many elements:\n");
    scanf("%d",&n);
    printf("enter elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("enter a number that you want to search:");
    scanf("%d",&key);
    match= search( a,  n,  key);
     if(match){
     printf("%d found",key);}
     else{
     printf("%d did not exist",key);
     }
    return 0;
}
