#include<stdio.h>
int main(){
    char arr[] = "College Wallah is best channel for coders\0";
    // In this type the '\0' is not used for ending the string.
    // It automatically kept it in use. 
    int i = 0;
    while(arr[i]!='\0'){
         printf("%c",arr[i]);
         i++;
     }   
     return 0;
}
// '\0' is used when we want to print the full string without initiate any array from i=0 to i<n.