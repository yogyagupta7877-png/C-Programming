#include<stdio.h>
#define PI 3.14159265359
#define area(r) (PI*r*r)

int main(){
    // double x =3.14159265359;
    // printf("%.11f",x);
    // float --> 6 decimal places
    printf("%f",area(10));
}