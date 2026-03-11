#include<stdio.h>
#include<string.h>

// character's pointer can also be used to store address of a string.

int main(){
    char str[] = "College wallah";
    char* ptr = str; // ptr now points to str[0]
    // printf("%p\n",&str[0]);
    // printf("%p",str);
    int i = 0;
    while(*ptr!='\0'){
        printf("%c",*ptr);
        ptr++;
        i++;
    }
    return 0;
}


// In normal initialization,we can modify individual character but not the entire string.

// pointer initialization, we can modify entire string but not the individual character.