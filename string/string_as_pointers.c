#include<stdio.h>
#include<string.h>

int main() {
    char str[] = "collage wallah";
    char* ptr = &str[0];
    printf("%p",ptr); 
    return 0;
}

//string as pointers

#include<stdio.h>
#include<string.h>

int main() {
    char str[] = "collage wallah";
    char* ptr = str;    

    return 0;
}