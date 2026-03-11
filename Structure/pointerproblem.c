#include<stdio.h>
typedef int* int_pointer;
int main(){
    int x = 5,y = 7;
    int_pointer a = &x,b = &y; // int* X and int y
    printf("%p\n",a);
    printf("%p\n",b);
    return 0;
}