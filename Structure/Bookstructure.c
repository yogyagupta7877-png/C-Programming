#include<stdio.h>
#include<string.h>
int main(){
    struct Book{
        char name[50];
        int noofPages;
        float price;
    } a,b,c;

    a.noofPages = 100;
    a.price = 411.5;
    strcpy(a.name,"Secret seven");

    b.noofPages = 200;
    b.price = 100.4;
    strcpy(b.name,"Famous Five");

    printf("%d\n",b.noofPages);
    printf("%f\n",a.price);
    printf("%s\n",b.name);


    return 0;
}