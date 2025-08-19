//find the diffrence between the sum of elements at even indices to the sum 
//of elements at odd indices

#include<stdio.h>

int main() {
    
    int arr[6] = {1,2,3,4,5,6};
    
    int sum_even = 0;
    int sum_odd = 0;

    for(int i=0; i<=5; i++) {
        if(i%2==0){
            sum_even += arr[i];
        }
        else{
            sum_odd += arr[i];
        }
    }

    int result = sum_odd - sum_even;
    printf("%d",result);    

    return 0;
}