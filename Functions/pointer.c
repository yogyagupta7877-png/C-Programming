#include<stdio.h>
int main(){
    int a = 5;
    int* x = &a;// pass by reference h ek type ka
    *x = 7; // a is changed
    printf("%d\n",a); // %p se address print hota h
    return 0;
}

// printf("%p",x); --> address 5rb4nk
// printf("%p",&x); --> address f09ck5
// printf("%d",*x); -->  value --> 5

