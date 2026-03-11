// #include<stdio.h>
// int main(){
//     int arr[7] = {12,21,42,55,6,7};
//     int x = 21;
//     for(int i=0;i<=6;i++){
//         if(arr[i]==x){
//             printf("%d is present in the array its index is %d\n",x,i);
//             break;
//         }
//     }
//     return 0;
// }

// when number is not present in the array.
#include<stdio.h>
#include<stdbool.h>
int main(){
    int arr[7] = {12,21,21,42,21,6,7};
    int x = 42;
    int idx = -1;
    bool flag = false; // false means not present
    for(int i=0;i<=6;i++){
        if(arr[i]==x){
            flag = true; // true means present
            idx = i;
            break;
        }
    }
    if(flag==false){
        printf("%d is not present in the array",x);
    }
    else{
        printf("%d is present in the array and its index is %d",x,idx);  
    }
    return 0;
}