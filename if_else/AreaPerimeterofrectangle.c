#include<stdio.h>
void main()
{
    int length;
    printf("Enter the length : ");
    scanf("%d", &length);
     
    int breadth;
    printf("Enter the breadth : ");
    scanf("%d", &breadth);
   
     int area = length*breadth;
     int perimeter = 2 * (length + breadth);

     if(area>perimeter)
     {
        printf("Area is greater than perimeter");
     }
     else{
        printf("perimeter is greater than area");
     }
}