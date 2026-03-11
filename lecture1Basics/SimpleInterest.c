#include<stdio.h>
int main()
{
    float principal,rate,time,si;
    printf("Enter Principal : ");
    scanf("%f",&principal);
    printf("Enter Rate : ");
    scanf("%f",&rate);
    printf("Enter Time : ");
    scanf("%f",&time);
    // p = 40;
    // r = 30;
    // t = 20;
    si = (principal*rate*time)/100;
    printf("Your Simple Interest is: %f",si);


    // float p = 20;
    // float r = 10;
    // float t = 5;
    // float si = (p*r*t)/100;
    // printf("%f",si);

    return 0;

}