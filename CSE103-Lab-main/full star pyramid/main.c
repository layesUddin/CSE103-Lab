#include <stdio.h>
#include <stdlib.h>

int main()
{
    //full pyramid low to up
    int r,c,n;
    printf("n=");
    scanf("%d",&n);
    for(r=1;r<=n;r++){
        for(c=1;c<=n-r;c++)
            printf(" ");

        for(c=1;c<=2*r-1;c++)
            printf("%d",c);

        printf("\n");
    }
printf("\n");
 for(r=1;r<=n;r++){
        for(c=1;c<=n-r;c++)
            printf(" ");

        for(c=1;c<=2*r-1;c++)
            printf("%d",r);

        printf("\n");
    }
printf("\n");
 for(r=1;r<=n;r++){
        for(c=1;c<=n-r;c++)
            printf(" ");

        for(c=1;c<=2*r-1;c++)
            printf("*");

        printf("\n");
    }
    printf("\n");

    for(r=n;r>=1;r--){
        for(c=1;c<=n-r;c++)
            printf(" ");

        for(c=1;c<=2*r-1;c++)
            printf("%d",r);

        printf("\n");
    }
    printf("\n");

    for(r=n;r>=1;r--){
        for(c=1;c<=n-r;c++)
            printf(" ");

        for(c=1;c<=2*r-1;c++)
            printf("%d",c);

        printf("\n");
    }
printf("\n");

    for(r=n;r>=1;r--){
        for(c=1;c<=n-r;c++)
            printf(" ");

        for(c=1;c<=2*r-1;c++)
            printf("*");

        printf("\n");
    }
    return 0;
    }
