#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    if(n%15==0){
        printf("Divisible by 15");
    }
    else{
        printf("Not divisible by 15");
    }
    return 0;
}