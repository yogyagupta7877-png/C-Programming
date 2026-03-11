#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
int main(){
    // int n; // 4 bytes
    // printf("Enter array's size : ");
    // scanf("%d",&n);
    // int arr[n]; // n*4
    // for(int i=0;i<n;i++){
    //     scanf("%d",&arr[i]);
    // }
    // for(int i=0;i<n;i++){
    //     printf("%d ",arr[i]);
    // }

    int*ptr = (int*) malloc(10*4);
    printf("%d \n",*ptr);
    ptr++;
    printf("%d \n",*ptr);
    ptr++;
    printf("%d ",*ptr);
}