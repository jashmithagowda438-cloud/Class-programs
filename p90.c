#include<stdio.h>
float meter(float km);
void main()
{
 float km ,m;
 printf("Enter the value for kilometer:");
 scanf("%f",&km);
 m = meter(km);
 printf("THE VALUE OF METERS :%f\n",m);
}
 float meter(float km){
 float m;
 m = km * 1000;
 return m;
}
