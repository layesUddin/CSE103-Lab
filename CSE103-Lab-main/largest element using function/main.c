#include <stdio.h>
#include <stdlib.h>
int largest(int arr[],int size);
double average(int arr[],int size);
int positive(int arr[],int size);

int main()
{
    int a[100],n,i,max,pos;
    double ave;
    printf("how many elements:");
    scanf("%d",&n);
    printf("enter elements:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    max=largest(a,n);
    ave=average(a,n);
    pos=positive(a,n);
    printf("largest value:%d\n",max);
    printf("average:%lf\n",ave);
    printf("number of positive elements:%d\n",pos);
    return 0;
}
int largest(int arr[],int size){
int max,i;
max=arr[0];
for(i=0;i<size;i++){
    if(max<arr[i]){
        max=arr[i];
    }
}
return max;
}
double average(int arr[],int size){

int i,sum=0;

for(i=0;i<size;i++){

        sum+=arr[i];

}
return sum/size;
}
int positive(int arr[],int size){
int count=0,i;

for(i=0;i<size;i++){
    if(arr[i]>0){
        count++;
    }
}
return count;
}
