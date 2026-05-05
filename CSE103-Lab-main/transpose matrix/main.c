#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,r,c,a[10][10],t[10][10];

    printf("enter rows and columns:");
    scanf("%d %d",&r,&c);
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("a[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("A=:\n");
      for(i=0;i<r;i++){
        for(j=0;j<c;j++){

            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
      for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            t[j][i]=a[i][j];
        }
    }
        printf("Transpose of A=:\n");
      for(i=0;i<c;i++){
        for(j=0;j<r;j++){

            printf("%d ",t[i][j]);
        }
        printf("\n");

    }


    return 0;
}
