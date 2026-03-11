#include<stdio.h>
#include<string.h>
int main(){
    char s1[] = "Physics Wallah";
    char* s2 = s1; // Shallow copy
    s1[0] = 'M';
    printf("%s",s2); // S2 reflect the same character of the string.
    return 0;
}