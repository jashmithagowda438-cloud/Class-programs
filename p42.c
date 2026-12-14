#include<stdio.h>
void main(){
  int n1,n2,n3,small;
  printf("\nEnter 3 numbers=");
  scanf("%d%d%d",&n1,&n2,&n3);
  if(n1<n2){
  if(n1<n3){
  small=n1;
  }
  else{
  small=n3;
  }
 }
 else{
  if(n2<n3){
  small=n2;
  }
  else{
  small=n3;
 }
}   
printf("\nSMALLEST NUMBER=%d",small);
}
