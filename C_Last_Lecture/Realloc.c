#include<stdio.h>
#include<stdlib.h>
int main(){
    int* ptr =(int*)malloc(10*4); // 0jf46543 --> some address
    printf("%p\n",ptr);
    ptr = realloc(ptr,20000*4); // 01ft6576 --> some address
    printf("%p",ptr);
}