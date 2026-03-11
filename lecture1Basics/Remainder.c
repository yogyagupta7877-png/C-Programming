#include <stdio.h>
int main()
{
// int p,q;
// printf("Enter values of p and q\n");
// scanf("%d %d",&p,&q);
// printf("p = %d  q = %d", p,q);
// return 0;


    int a, b; //a>b
    printf("Enter Dividend : ");        
    scanf("%d", &a);
    printf("Enter Divisor :  ");
    scanf("%d", &b);
    // int q  = a/b;
    // int r = a - b*q;//Divisor*quotient+ remainder = Dividend
    // printf("The Remaider when %d is divided by %d is : %d" ,a,b,r);

    int r=a%b;
    printf("The Remaider when %d is divided by %d is : %d" ,a,b,r);

    return 0;
}