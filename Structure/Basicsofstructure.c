#include<stdio.h>
int main(){
    struct pokemon{ // user defined data type
        int hp; 
        int speed;
        int attack;
        char tier; // S,A,B,C,D
    };
    struct pokemon pikachu; // member declaration
   // member initialization

   // pikachu.attack = 60;
    printf("Enter attack of pikachu : ");
    scanf("%d",&pikachu.attack);
    pikachu.hp = 50;
    pikachu.speed = 100;
    pikachu.tier = 'A';

    printf("%d",pikachu.attack);

    // Dot operator is used to access the element.
    struct pokemon charizard;
    charizard.attack = 130;
    charizard.hp = 80;
    charizard.speed = 80;
    charizard.tier = 'S';

    return 0;
}