#include<stdio.h>
void swap_val(int x ,int y)
{
 int temp;
 temp = x;
 x = y;
 y = temp;
 printf("Bed numbers after swapping using call by value\n");
 printf("Bed1 = %d\t,Bed2 = %d\n",x , y);
}
 void swap_ref(int*x,int*y)
{
 int temp;
 temp = *x;
 *x = *y;
 *y = temp;
}
 void main()
{
 int x , y;
 printf("Enter the bed numbers of 2 patients\n");
 scanf("%d%d",&x,&y);
 printf("Original patient bed assignments\n");
 printf("Bed1 = %d\t,Bed2 = %d\n",x ,y);
 printf("\n Demonstrating call by value\n");
 swap_val(x,y);
 printf("\n Demonstrating call by reference\n");
 swap_ref(&x,&y);
 printf("Bed numbers after swapping using call by reference\n");
 printf("Bed1 = %d\t,Bed2 = %d\n",x ,y);
}
