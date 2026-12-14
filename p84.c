#include<stdio.h>
 int add(int a,int b);
 void main()
{
 int a, b ,c ;
 printf("Enter 2 numbers\n");
 scanf("%d%d",&a ,&b);
 c = add(a,b);
 printf("Addition of 2 numbers = %d\n",c);
 }
 int add(int a , int b)
{
 int c;
 c = a + b;
 return c ;
}

