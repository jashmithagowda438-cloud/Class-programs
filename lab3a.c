#include<stdio.h>
void main(){
 float BMI,weight,height;
 printf("Enter the weight in kg:");
 scanf("%f",&weight);
 printf("Enter the height in m:");
 scanf("%f",&height);
 BMI= weight/(height*height);
 printf("The body mass index=%f\n",BMI);
}
