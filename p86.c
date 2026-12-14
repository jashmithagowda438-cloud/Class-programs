#include<stdio.h>
float Si(float P,float R,float T);
void main()
{
 float P,R,T,S;
 printf("Enter principal ,rate,and time:");
 scanf("%f%f%f",&P,&R,&T);
 S = Si(P,R,T);
 printf("Simple interest = %f",S);
 }
 float Si(float P,float R,float T){
 float S ;
 S = ( P * R * T)/100;
 return S ;
}
 
