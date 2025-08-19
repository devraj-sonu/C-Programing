//-------------pointers


// #include<stdio.h>

// int main() {
//     int age = 22;
//     int *ptr =&age;
//     int _age = *ptr;
    
//     printf("%d", _age);
//     return 0;
// }


// #include<stdio.h>

// *ptr = value adress of ptr

// int main() {
//     int x;
//     int *ptr;

//     ptr = &x;
//     *ptr = 0;

//     printf("x = %d", x); //0
//     printf(" *ptr = %d", *ptr); // 0

//     *ptr += 5;
//     printf("x = %d", x); // 5
//     printf(" *ptr = %d", *ptr); // 5

//     (*ptr)++;
//     printf("x = %d", x); // 6
//     printf("*ptr = %d", *ptr); // 6
//     return 0;
// }



//------------------pointer to pointer

// #include<stdio.h>

// int main() {
// float price = 100.00;
// float *ptr = &price;
// float **pptr = &ptr;
//     return 0;
// }



//Q37 --------------------------print the value of i from its pointer to pointer

// #include<stdio.h>

// int main() {
//     int i = 5;
//     int *ptr = &i;
//     int **pptr = &ptr;

//     printf("%d", **pptr);

//     return 0;
// }


//---------pointers of function call

//Q38----------swap 2 numbers, a & b.

// #include<stdio.h>

// void swap(int a, int b);

// int main() {
//     int a = 3, b = 5;
//     return 0;

// }

// void swap(int a,int b) {
//     int t = a;
//     a = b;
//     b = a;
//     printf("a = %d & b = %d", a,b);
// }



