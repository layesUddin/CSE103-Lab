#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,n;
    double *ptr,max;
    printf("How many elements:\n");
    scanf("%d",&n);
    ptr=(double*)calloc(n,sizeof(double));
    if(ptr==NULL){
        printf("Error!!memory has not allocated.");
        exit(0);
    }
    printf("enter elements:");
    for(i=0;i<n;i++){
        scanf("%lf",ptr+i);
    }
    max=*ptr;
    for(i=0;i<n;i++){
        if(max<*(ptr+i)){
        max=*(ptr+i);
    }}
    printf("largest element is:%lf",max);
    free(ptr);
    return 0;
}
