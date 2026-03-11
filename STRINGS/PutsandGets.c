#include<stdio.h>
#include<strings.h>
int main(){
    char str[40];
   // scanf("%s",str); // only the first word will be considered 
   gets(str); // Entire sentence can be input
   printf("Your Input Was : %s",str);

    return 0;
}