#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,a[2][3];
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            printf("enter the value of a[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("A=");
    printf("\n");
        for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            printf("%3d",a[i][j]);

        }
        printf("\n");
    }

    return 0;
}
