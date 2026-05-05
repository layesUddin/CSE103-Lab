#include <stdio.h>
#include <stdlib.h>

int main()
{
    int c,r,n;
    printf("n=");
    scanf("%d",&n);


     for(r=n;r>=1;r--){
        for(c=1;c<=r;c++)
            printf("*");
        printf("\n");
    }
     for(r=1;r<=n;r++){
        for(c=1;c<=r;c++)
            printf("%d",r);
        printf("\n");
    }

    return 0;
}
