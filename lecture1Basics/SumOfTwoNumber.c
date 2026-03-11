#include<stdio.h>
int main()
{
    // int x;
    // x = 5;
    // printf("%d",x);


    
    // int x;
    // scanf("%d",&x);
    // printf("The number you entered is : %d", x);

int x;
printf("Enter first number\n");
scanf("%d", &x);//user will give x a value.

int y;
printf("Enter second number\n");
scanf("%d", &y);// user will give y a value.
 
int sum = x+y;
printf("sum of the numbers that you gave is %d", sum);

return 0;
}