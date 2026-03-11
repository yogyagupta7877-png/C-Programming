#include<stdio.h>
int main(){
    int arr[7] = {1,4,2,80,19,5,12};
    int max = arr[0]; // sabse chhota number
    for(int i=1;i<=6;i++){
        if(max<arr[i]){
            max = arr[i];
        }
    }
    printf("%d",max);
    return 0;
}