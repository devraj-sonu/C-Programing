#include<stdio.h>
int main() {
    char arr[5] = {'a','b','c',};
    printf("%c",arr[2]);

    return 0;
}

#include<stdio.h>
int main() {
    char ch = '0';
    int x = (int)ch;
    printf("%d",x);
}

#include<stdio.h>
int main() {
    char arr[11] = {'H','E','L','L','O',' ','W','O','R','L','D'};

    for(int i=0; i<=11; i++) {
        printf("%c",arr[i]);
    }
    printf("\n");
}