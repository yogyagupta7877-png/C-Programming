#include <stdio.h>
void main()
{
    int n;
    printf("Enter percentage : ");
    scanf("%d", &n);
    // more than 80 pe A.
    // more than 60 pe B.
    // more than 40 pe c.
    // less than 40 pe D.

    // if(n>80){
    //     printf("A grade\n");
    // }
    // else if(n>60){
    //     printf("B grade\n");
    // }
    // else if(n>40){
    //     printf("c grade\n");
    // }
    // else{
    //     printf("D grade\n");
    // }

    if (n > 80)
    {
        printf("A grade\n");
    }
    else
    {
        if (n > 60)
        {
            printf("B grade\n");
        }
        else
        {
            if (n > 40)
            {
                printf("C grade\n");
            }
            else
            {
                printf("D grade\n");
            }
        }
    }
}

//UPAR K DONO CODE SAHI H

//LEKIN USE UPAR KA HI KRNA SHI RHTA H