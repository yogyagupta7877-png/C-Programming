// #include<stdio.h>
// int main(){
//     int arr[7] = {1,4,2,80,19,5,12};
//     int max = -1; // sabse chhota number
//     for(int i=0;i<=7;i++){
//         if(max<arr[i]){
//             max = arr[i];
//         }
//     }
//     printf("%d",max);
//     return 0;
// }


// #include<stdio.h>
// int main(){
//     int arr[7] = {1,4,2,80,19,5,12};
//     int max = arr[0]; // sabse chhota number
//     for(int i=1;i<=6;i++){
//         if(max<arr[i]){
//             max = arr[i];
//         }
//     }
//     printf("%d",max);
//     return 0;
// }

#include<stdio.h>
#include<limits.h>
int main(){
    int arr[7] = {-10,-4,-200,-80,-19,-5,-12};
    int max = INT_MIN; // sabse chhota number
    for(int i=0;i<=6;i++){
        if(max<arr[i]){
            max = arr[i];
        }
    }
    printf("%d",max);
    return 0;
}
//int minimum value -2147483648