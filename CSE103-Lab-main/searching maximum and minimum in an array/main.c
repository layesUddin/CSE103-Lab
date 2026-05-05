#include <stdio.h>
#include <stdlib.h>

int main()
{
    int max,min,a[100],n,i;
    printf("how many elements:");
    scanf("%d",&n);
    printf("enter the elements of the array:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    max=a[0];
    for(i=1;i<n;i++){
        if(max<a[i]){
            max=a[i];
        }
    }
     min=a[0];
    for(i=1;i<n;i++){
        if(min>a[i]){
            min=a[i];
        }
    }
    printf("maximum number:%d\n",max);
    printf("second largest number:%d\n",max-1);
    printf("minimum number:%d\n",min);

    return 0;
}
