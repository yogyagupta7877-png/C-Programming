#include<stdio.h>
int main()
{
//in input form

    float radius;
    printf("Enter radius : ");
    scanf("%f",&radius);
    float pi = 3.1415;
    float area = pi * radius * radius;
    printf("The area of circle is : %f", area);
    
    return 0;

}


// float radius = 10;
// float pi = 3.1415;
// float area = pi*radius*radius;
// printf("The area of circle is : %f" , area);
// return 0;
// }