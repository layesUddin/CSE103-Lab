#include<stdio.h>
int sum_array(int row_size, int col_size, int my_array[row_size][col_size]);
int main()
{
int m,n,i,j;
printf("Enter the number of rows:\n");
scanf("%d",&m);
printf("Enter the number of columns:\n");
scanf("%d",&n);
int arr[m][n];
for ( i=0; i<m; i++){
printf("Enter row%d:",i+1);
for ( j=0; j<n; j++){
scanf("%d",&arr[i][j]);
}}
printf("The sum of the elements is: %d",sum_array(m,n,arr));
return 0;
}
int sum_array(int row_size, int col_size,
int my_array[row_size][col_size])

{
int s=0,i,j;
for (i=0; i<row_size; i++)
for ( j=0; j<col_size; j++)
s+=my_array[i][j];
return s;
}
