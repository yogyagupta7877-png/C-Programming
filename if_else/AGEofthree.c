#include <stdio.h>
void main()
{
    int a;
    int b;
    int c;
    printf("Enter Ram age : ");
    scanf("%d", &a);
    printf("Enter Shyam age : ");
    scanf("%d", &b);
    printf("Enter Ajay age: ");
    scanf("%d", &c);
    if (a < b && a < c)
    {
        printf("Ram is younger ", a);
    }
    if (b < a && b < c)
    {
        printf("Shyam is younger", b);
    }
    if (c<a && c<b){
        printf("Ajay is younger", c);
    }
}
