#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,row_sum,column_sum,a[2][3];
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            printf("a[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);
        }

    }
printf("A=");
printf("\n");
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
          printf("%d",a[i][j]);
        }
printf("\n");
    }
        for(i=0;i<2;i++){
                row_sum=0;
        for(j=0;j<3;j++){
            row_sum+=a[i][j];

        }
printf("row=%d\nroe sum=%d\nrow average=%d",i+1,row_sum,row_sum/j);
    }
        for(j=0;j<3;j++){
                column_sum=0;
        for(i=0;i<2;i++){
          column_sum+=a[i][j];

        }
printf("column=%d\n column sum=%d\n column average=%d",j+1,column_sum,column_sum/i);
    }
    return 0;
}
