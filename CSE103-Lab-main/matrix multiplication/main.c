#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,j,k,sum=0,a[10][10],b[10][10],res[10][10],r1,r2,c1,c2;
    printf("Enter the value of rows and columns for matrix A:");
    scanf("%d %d",&r1,&c1);
     printf("Enter the value of rows and columns for matrix B:");
    scanf("%d %d",&r2,&c2);
    while(c1!=r2){
        printf("Error!!!!");
         printf("Enter the value of rows and columns for matrix A:");
    scanf("%d %d",&r1,&c1);
     printf("Enter the value of rows and columns for matrix B:");
    scanf("%d %d",&r2,&c2);

    }

    for(i=0;i<r1;i++){ //taking input for A
        for(j=0;j<c1;j++){
            printf("A[%d][%d]:",i,j);
            scanf("%d",&a[i][j]);
        }
    }
       for(i=0;i<r2;i++){ //taking input for B
        for(j=0;j<c2;j++){
            printf("B[%d][%d]:",i,j);
            scanf("%d",&b[i][j]);
        }
    }
       for(i=0;i<r1;i++){ //multiplying matrix
        for(j=0;j<c2;j++){
                for(k=0;k<c1;k++){
                    sum=sum+a[i][k]*b[k][i];
                }
            res[i][j]=sum;
            sum=0;
        }
    }
    printf("Multiplication:\n");
       for(i=0;i<r1;i++){ // printimg result
        for(j=0;j<c2;j++){
            printf("%d ",res[i][j]);

        }
        printf("\n");
    }
    return 0;
}
