#include<stdio.h>
int main() {

    char arr[] = "Devraj giri is good in coding\0";
 int i = 0;
    while(arr[i]!='\0') {
        printf("%c",arr[i]);
        i++;
    }
    return 0;
}

//to substitute a string character in a given string

#include<stdio.h>

int main() {

    char str[20] = "collagewallah";
    str[1] = 98;
    int i = 0;
    while(str[i]!='\0') {
        printf("%c",str[i]);
        i++;
    }

    return 0;
}