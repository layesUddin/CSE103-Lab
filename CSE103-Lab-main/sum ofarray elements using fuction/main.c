#include <stdio.h>
#include <stdlib.h>
int sum_arr(int arr[],int size);
int main()
{
    int i,n,a[100],result;
    printf("how many elements:");
    scanf("%d",&n);
    printf("enter the elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    result=sum_arr(a,n);
    printf("sum=%d",result);

    return 0;
}
int sum_arr(int arr[],int size){
int i,s=0;
for(i=0;i<size;i++){
    s+=arr[i];
}
return s;
}
