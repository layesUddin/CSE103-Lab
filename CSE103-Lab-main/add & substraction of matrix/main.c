#include <stdio.h>
#include <stdlib.h>

int main()
{
    int row,col,a[10][10],b[10][10],c[10][10],i,d[10][10],j;

    printf("enter row and columns :");
    scanf("%d %d",&row,&col);
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("a[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);
        }
    }
        for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("b[%d][%d]:",i,j);
            scanf("%d",&b[i][j]);
        }
    }
        for(i=0;i<row;i++){
        for(j=0;j<col;j++){

         c[i][j]=a[i][j]+b[i][j];
        }
    }
        for(i=0;i<row;i++){
        for(j=0;j<col;j++){

            d[i][j]=a[i][j]-b[i][j];
        }
    }
    printf("addition:");
    printf("\n");
        for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("%d ",c[i][j]);

        }
        printf("\n");
    }
        printf("substraction:");
        printf("\n");
        for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("%d ",d[i][j]);

        }
        printf("\n");
    }

    return 0;
}
