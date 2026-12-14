#include<stdio.h>
 float fahren(float C);
 void main()
{
 float C , F;
 printf("Enter the value of celsius:");
 scanf("%f",&C);
 F = fahren(C);
 printf("The value in fahrenheit = %f\n",F);
 
}
 float fahren(float C){
 float F;
 F = (C * 1.8) + 32;
 return F;
}

