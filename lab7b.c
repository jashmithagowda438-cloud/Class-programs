#include<stdio.h>
 void read_matrix(int mat[30][30],int rows,int cols);
 void print_matrix(int mat[30][30],int rows,int cols);
 void compute_matrix(int a[30][30],int b[30][30],int c[30][30],int m,int n ,int q);
 int main()
{
 int a[30][30],b[30][30],c[30][30];
 int m,n,p,q;
 printf("Enter the order of matrixA/n");
 scanf("%d%d",&m,&n);
 printf("Enter the order of matrixB/n");
 scanf("%d%d",&p,&q);
 if(n!=p)
{
 printf("Matrix Multiplication not possible\n");
}
 else
{
 printf("Enter the elements of matrixA\n");
 read_matrix(a,m,n);
 printf("Matrix A is displayed as\n");
 print_matrix(a,m,n);
 printf("Enter the elements of matrixB\n");
 read_matrix(b,p,q);
 printf("Matrix B is displayed as\n");
 print_matrix(b,p,q);
 printf("\n MATRIX MULTIPLICATION\n");
 compute_matrix(a,b,c,m,n,q);
 printf("RESULTANT MATRIX\n");
 print_matrix(c,m,q);
}
 return 0;
}
 void read_matrix(int mat[30][30],int rows,int cols)
{
 int i ,j;
 for(i=0; i<rows;i++)
{
 for(j=0;j<cols;j++)
{
 scanf("%d",&mat[i][j]);
}
}
}
void print_matrix(int mat[30][30],int rows,int cols)
{
  int i ,j;
  for(i=0; i<rows;i++)
{
   for(j=0;j<cols;j++)
{
   printf("%d\t",mat[i][j]);
}
 printf("\n");
}
}

 void compute_matrix(int a[30][30],int b[30][30],int c[30][30],int m,int n ,int q)
 {
  int i ,j,k;
  for( i =0;i<m;i++)
{
  for(j=0;j<q;j++)
{
  c[i][j] = 0;
  for(k=0; k<n;k++)
{
  c[i][j] = c[i][j] + a[i][k] * b[k][j];
 
}
}
}
}


















