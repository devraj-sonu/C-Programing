 // to find the maximum number in an array
 
 #include<stdio.h>

 int main() {
    int arr[7] = {1,4,19,3,56,78,45};
    int max = arr[0]; // sabse chhota number 

    for(int i=0; i<=6; i++) {
        if(max<arr[i]) {
            max = arr[i];
        }
    }
    printf("%d",max);


    return 0;
 }