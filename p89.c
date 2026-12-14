#include<stdio.h>
 int largest(int a , int b, int c);
 void main()
{
 int a,b,c,l;
 printf("Enter the 3 numbers :");
 scanf("%d%d%d",&a,&b,&c);
 l = largest(a,b,c);
 printf("Largest number = %d\n",l);
}
 int largest(int a , int b , int c)
{
 int l ;
 if(a>b && a>c)
  l = a ;
 else if(b>c && b>a)
  l = b;
 else 
 l = c;
 return l;
}
