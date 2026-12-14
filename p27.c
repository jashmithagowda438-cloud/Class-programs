#include<stdio.h>
void main()
{
 float sub1,sub2,sub3,sub4,sub5;
 float total,avg,percent;
 printf("Enter marks of 5 subjects:");
 scanf("%f%f%f%f%f",&sub1,&sub2,&sub3,&sub4,&sub5);
 total = sub1 + sub2 + sub3 + sub4 + sub5;
 avg = total / 5;
 percent = (total/500)*100;
 printf("Total marks = %f\n",total);
 printf("Avg marks = %f\n",avg);
 printf("Total percentage  = %f\n",percent);
}
