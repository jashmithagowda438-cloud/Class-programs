#include<stdio.h>
 float cel(float F);
 void main()
{
 float F, C;
 printf("Enter the value of fahrenheit:");
 scanf("%f",&F);
 C = cel(F);
 printf("The value in celsius = %f\n",F);
 
}
 float cel(float F){
 float C;
 C = (F - 32)* 0.56;
 return C;
}

