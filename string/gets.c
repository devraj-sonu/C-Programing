#include<stdio.h>
#include<string.h>

int main() {

    char str[40];
    scanf("%s",str);//only the first word will be consider.
    printf("your input is : %s",str);

    return 0;

}

#include<stdio.h>
#include<string.h>

int main() {

    char str[40];
    //scanf("%s",str);.
    gets(str);//entire sentense can be taken as an input.
    printf("your input is : %s",str);

    return 0;

}

//can be done another way

#include<stdio.h>
#include<string.h>

int main() {

    char str[40];
    scanf("%[^\n]s",str);//entire sentense can be taken as an input.
    printf("your input is : %s",str);

    return 0;

}