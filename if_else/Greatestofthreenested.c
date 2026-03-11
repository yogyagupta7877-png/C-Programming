// #include <stdio.h>
// void main()
// {
//     int a;
//     int b;
//     int c;
//     printf("Enter 1st number : ");
//     scanf("%d", &a);
//     printf("enter 2nd number : ");
//     scanf("%d", &b);
//     printf("Enter 3rd number : ");
//     scanf("%d", &c);
//     if (a > b && a > c)
//     {
//         printf("%d is greatest", a);
//     }
//     if (b > a && b > c)
//     {
//         printf("%d is greatest", b);
//     }
//     if (c > a && c > b)
//     {
//         printf("%d is greatest", c);
//     }
// }

#include <stdio.h>
void main()
{
    int a, b, c;
    printf("Enter 1st number : ");
    scanf("%d", &a);
    printf("enter 2nd number : ");
    scanf("%d", &b);
    printf("Enter 3rd number : ");
    scanf("%d", &c);
    if (a > b)
    { // b is out of race
        if (a > c)
            printf("%d is greatest", a);
        else // a<c  ->  a  ab sabse bada to nhi h
            printf("%d is greatest", c);
    }

    else
    { // b> a  ->  a ab sabse bada to nhi h
        if (b > c)
            printf("%d is greatest", b);
        else // c>b  ->  a<b<c
            printf("%d is greatest ", c);
    }
}