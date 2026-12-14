#include<stdio.h>
void main(){
 int marks;
 printf("\nEnter the marks:");
 scanf("%d",&marks);
 if(marks>90){
  printf("Distinction");
}
 else if(marks>80){
  printf("First class");
} 
 else if(marks>70){
  printf("Second class");
}
 else if(marks>60){
  printf("Third class");
}
 else if(marks>50){
  printf("Pass");
}
 else{
  printf("Fail");
}
}
