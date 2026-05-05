#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,row,col,a[10][10],flag=0,t[10][10];
    printf("roe & col:\n");
    scanf("%d %d",&row,&col);
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            printf("A[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
        t[j][i]=a[i][j];
        }}
    for(i=0;i<row;i++){
        for(j=0;j<col;j++){
            if(t[j][i]!=a[i][j]){
                flag=1;
            }

        }}
        if(flag==0){
            printf("yes its a symmetric.");
        }
        else{
            printf("no");
        }
    return 0;
}
