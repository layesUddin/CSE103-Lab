#include <stdio.h>
#include <stdlib.h>


int main()
{
    int i,j,row,col,a[10][10],flag=0;
    printf("enter row and column:");
    scanf("%d %d",&row,&col);
    while(row!=col){
        printf("ERROR!!!\n");
          printf("enter row and column:");
    scanf("%d %d",&row,&col);
    }
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("A[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);}}
        for(i=0;i<row;i++){
        for(j=0;j<col;j++){
             if(i==j && a[i][j]!=1 && i!=j && a[i][j]!=0){
            flag=1;
           }
    }}
    if(flag==0){
        printf("yes");
    }

else{
    printf("no");
}







    return 0;
}
