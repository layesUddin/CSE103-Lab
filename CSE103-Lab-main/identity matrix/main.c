#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,A[3][3]={[0][0]=1,[0][1]=0,[0][2]=0,[1][0]=0,[1][1]=1,[1][2]=0,[2][0]=0,[2][1]=0,[2][2]=1};

    printf("3x3 Identity Matrix:\n");
      for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            printf("%d ",A[i][j]);

        }
        printf("\n");
    }


    return 0;
}
