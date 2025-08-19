#include<stdio.h>
#include<string.h>

int main() {
    char str[30];
    puts("Enter a string : ");
    gets(str);
    puts("The reverse of the string is :");
    //string plus code
    int size = 0;
    int k = 0;
    while(str[k]!='\0') {
        size++;
        k++;
    } 
for(int i=0, j=size-1; i<=j; i++,j--) {
    char temp = str[i];
    str[i] = str[j];
    str[j] = temp;
}
    puts("The reverse string is : ");
    puts(str);//it automatically gives a next line(\n)
    return 0;
}