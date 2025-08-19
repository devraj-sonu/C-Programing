#include<stdio.h>
int main() {
    int a = 5;
    int* x = &a; //int* -> int ka adress store karata hai
    //VVIP ->  *x = 7; //a is changed
    int*y = &x; //int** ->int* ka adree store karata hai
    printf("%d\n",x); //%p se adress print hota hai
    printf("%d\n",y);
    return 0;
}