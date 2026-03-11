#include<stdio.h>
#include<math.h>
#include<limits.h>
int main(){
    printf("Hello\n");
    float x = sqrt(3);
    printf("%f ",x);
    int y = INT_MAX; // Largest value of integer.
    printf("\n%d",y);

    long z = LONG_MAX;
    // 9223372036854775807
    printf("\n%ld",z);
}