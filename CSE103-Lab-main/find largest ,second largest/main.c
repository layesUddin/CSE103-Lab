#include <stdio.h>
#include <stdlib.h>
void find_two_largest(const int *a, int n, int *largest,int *second_largest){
int i;

    if (*a > *(a + 1)) {
        *largest = *a;
        *second_largest = *(a + 1);
    } else {
        *largest = *(a + 1);
        *second_largest = *a;
    }

    for (i = 2; i < n; i++) {
        if (a[i] > *largest) {
            *second_largest = *largest;
            *largest = a[i];
        } else if (a[i] > *second_largest && a[i] != *largest) {
            *second_largest = a[i];
        }
    }
}

int main()
{
    int a[100],n,i,large,second;
    printf("How many elements:\n");
    scanf("%d",&n);
    printf("enter elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    find_two_largest(a,  n,  &large,&second);
    printf("largest:%d\n",large);
    printf("second largest:%d",second);
    return 0;
}
