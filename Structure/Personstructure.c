#include<stdio.h>
#include<string.h>
int main(){
    struct person{ // user defined data type
        char name[50]; 
        int salary;
        int age;
    } person1, person2; // member declaration

    strcpy(person1.name,"Ram");
    printf("%s\n",person1.name);

    person2.age = 20;
    printf("%d",person2.age);
    return 0;
}