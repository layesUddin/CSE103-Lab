#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[100][100],b[100][100],r1,r2,c1,c2,i,j,sum[100][100];

    printf("enter r1 and c1:");
    scanf("%d %d",&r1,&c1);
     printf("enter r2 and c2:");
    scanf("%d %d",&r2,&c2);
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            printf("a[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);
        }
    }
      for(i=0;i<r2;i++){
        for(j=0;j<c2;j++){
            printf("b[%d][%d]:",i,j);
            scanf("%d",&b[i][j]);
        }
    }

      for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            printf("sum=%d",sum[r1+r2][c1+c2]);

        }
        printf("\n");
    }
    return 0;
}
