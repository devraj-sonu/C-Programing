
//print a^b-------------


#include<stdio.h>

int power(int a, int b) {
    int x = 1;
    for(int i=1; i<=b; i++) {
        x = x*a;
    }
    return x;
}

int main() {
    int a;
    printf("enter a : ");
    scanf("%d",a);

    int b;
    printf("enter b : ");
    scanf("%d",b);
    int p;
    p = power(a,b);
    printf("%d raised to the power of %d is : %d ",a,b,p);

    return 0;
}




#include<stdio.h>

int power(int a, int b) {
    if(b==0) return 1;
    int recans =  a*power(a,b-1);
    return recans;
}

int main() {
    int a;
    printf("enter a : ");
    scanf("%d",a);

    int b;
    printf("enter b : ");
    scanf("%d",b);
    int p;
    p = power(a,b);
    printf("%d raised to the power of %d is : %d ",a,b,p);

    return 0;
}