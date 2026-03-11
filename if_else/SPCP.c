#include<stdio.h>
void main()
{
    int cp;
    printf("Enter cost price: ");
    scanf("%d",&cp);

    int sp;
    printf("Enter selling price: ");
    scanf("%d",&sp);

    if(sp>cp){
        printf("profit");
    }
    // else{ 
    //     printf("loss");
    // }
    if(sp==cp){
        printf("No profit,No loss");
    }
    if (sp<cp){
        printf("Loss");
    }

}