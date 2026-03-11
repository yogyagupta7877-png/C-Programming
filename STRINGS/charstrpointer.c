#include<stdio.h>
#include<string.h>
int main(){
    char str[] = "College Wallah";
    // char* ptr = str;
    // ptr = "Physics Wallah";
    char* p = str;
    *p = 'p';
    printf("%s",str);
    return 0;
}

// char*ptr = "Physics Wallah";
// printf("%s\n",ptr);
// ptr = "College Wallah"; It initiate the complete string.
// printf("%s",ptr);