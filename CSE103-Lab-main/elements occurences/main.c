#include <stdio.h>
#include <stdlib.h>
int occ(int a[],int size,int ele);
int main()
{
    int a[100],x,n,i;
    printf("How many elements:");
    scanf("%d",&n);
    printf("enter the elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("element you want to search:");
    scanf("%d",&x);
    printf("%d occurs %d times.",x,occ(a,n,x));

    return 0;
}
int occ(int a[],int size,int ele){
int i,count=0;
for(i=0;i<size;i++){
    if(ele == a[i]){
        count++;
    }
}
return count;

}
