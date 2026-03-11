#include<stdio.h>
int main(){
 int n;
 printf("Enter a number: ");
 scanf("%d",&n);
 //1 2 4 8 16 32.......
 int a = 100;
 for(int i=1;a>0;i++){
    printf("%d ",a);
    a = a - 3;
 }   
 return 0;
}