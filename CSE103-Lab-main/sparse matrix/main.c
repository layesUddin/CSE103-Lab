#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,row,col, a[10][10],zero=0,limit;
    printf("enter row and columns:");
    scanf("%d %d",&row,&col);
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("a[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);
        }
    }
       for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            if(a[i][j]==0){
                zero++;
            }
        }
    }
    limit=(row*col)/2;
    if(zero>=limit){
        printf("given matrix is a sparse matrix.");
    }
    else {
        printf("given matrix is not a sparse matrix.");
    }
    return 0;
}
