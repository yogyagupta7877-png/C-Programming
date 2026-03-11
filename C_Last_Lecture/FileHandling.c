#include<stdio.h>
int main(){
    // FILE* ptr = fopen("Yogya.txt","r");
    // char str[100];
    // while(fgets(str,100,ptr)!=NULL) --> fgets to read the file.
    // fprintf("%s",str);

    // Creating a file
    FILE*ptr = fopen("pw.txt","w");
    char str[] = "Placement lagegi sirf yahi se";
    fputs(str,ptr); // To fill data in the file. 
    fclose(ptr);
}