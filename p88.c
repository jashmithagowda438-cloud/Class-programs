#include<stdio.h>
float circum(float r);
void main()
{
 float r,c;
 printf("Enter the radius\n");
 scanf("%f",&r);
 c = circum(r);
 printf("Circumference of circle : %f\n",c);
 }
 float circum(float r)
{
 float c;
 c = 2 * 3.142 *r;
 return c;
}

