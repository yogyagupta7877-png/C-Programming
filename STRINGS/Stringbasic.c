#include<stdio.h>
int main(){
    // char arr[5] = {'a','t','l','a','s'};
    // printf("%c",arr[1]);
    // return 0;

    char arr[] = {'H','e','l','l','o','\0'};
    // char ch ='\0'; // null character
    // int x = 0;
    // char a = (char)x; // a -> '\0'
    // printf("%c",a);
    int i = 0;
    while(arr[i]!='\0'){
        printf("%c ",arr[i]);
        i++;
    }
}
// A = 65
// a = 97 >>>>>> ASCII VALUES
// 0 = 48