// #include<stdio.h>
// ----declaration/protype
// void printHello();

// int main() {
//     printHello() ; ----function call
//     printHello() ;
//     printHello() ;
//     return 0;
// }

// ----function defination
// void printHello() {
//     printf("Hello");
// }


//Q27--------------write 2 function--one to print "Hello" & second to print "good bye".

// #include<stdio.h>

// void printHello();
// void printgoodbye();

// int main() {
//     printHello();
//     printgoodbye();
//     return 0;
// }

// void printHello() {
//     printf("Hello!\n");
// }

// void printgoodbye() {
//     printf("good bye\n");
// }



//Q28---------write a function that prints Namaste if user is Indian & Bonjour if the user is French

// #include<stdio.h>

// void namaste();
// void bonjour();

// int main() {
//     printf("enter f for french & i for indian : ");
//     char ch;
//     scanf("%c", &ch);

//     if(ch == 'i') {
//         namaste();
//     } else {
//         bonjour();
//     }
//     return 0;
// }

// void namaste() {
//     printf("Namaste\n");
// }

// void bonjour() {
//     printf("Bonjour\n");
// }



//Q29------------- use library function to calculate the square of a number given by user

// #include<stdio.h>
// #include<math.h>

// int main() {

//     int n = 4;
//     printf("%f",pow(n,2));

//     return 0;
// }



//Q30 ------------ write function to calculate area of  asquare,a cirle & a rectangle.

// #include<stdio.h>
// #include<math.h>

// float squareArea(float side);
// float circleArea(float rad);
// float rectangleArea(float a, float b);

// int main() {
//     float a = 5.0;
//     float b = 10.0;

//     printf("area is : %f", rectangleArea(a,b));
//     return 0;
// }

// float squareArea(float side) {
//     return side * side;
// }
// float cirleArea(float rad) {
//     return 3.14 * rad * rad;
// }
// float rectangleArea(float a, float b) {
//     return a * b;
// }


//Q30--------------------sum of first n natural number.

// #include<stdio.h>

// int sum(int n);

// int main() {
//     printf("sum is : %d", sum(5));
//     return 0;
// }

// int sum(int n) {
//     if(n ==1) {
//         return 1;
//     }
//     int sumNm1 = sum(n-1);
//     int sumN = sumNm1 + n;
//     return sumN;
// }


//Q31-----------------factorial of n

// #include<stdio.h>

// int fact(int n);

// int main() {
//     printf("factorial is : %d",fact(5));
//     return 0;
// }
// int fact(int n) {
//     if(n == 0) {
//         return 1;
//     }
//     int factNm1 = fact(n-1);
//     int factN = factNm1 * n;
//     return factN;
// }


//Q32----------------------------write a function to convert celsius to farenheit

// #include<stdio.h>

// float convertTemp(float celsius);

// int main() {
//     float far = convertTemp(0);
//     printf("far : %f", far);
//     return 0;
// }
// float convertTemp(float celsius) {
//     float far = celsius * (9.0/5.0) + 32;
//     return far;
// }


//Q33-------------write a function to calculatr percentage of a student from marks in science,math & sanskrit.

// #include<stdio.h>

// int calcpercentage (int science, int math, int sanskrit);

// int main() {
//     int sc = 98;
//     int math = 95;
//     int sanskrit = 99;

//     printf("percentage is : %d", calcpercentage(sc,math,sanskrit));
//     return 0;

// }
// int calcpercentage (int science, int math, int sanskrit) {
//     return ((science + math +sanskrit)/3);

// }


//Q34--------------------write a function to print n terms of the fibonacci sequence


// #include<stdio.h>

// int fib(int n);

// int main() {
//     printf("%d", fib(6));
//     return 0;
// }

// int fib(int n) {
//     if(n == 0) {
//         return 0;
//     }
//     if(n == 1) {
//         return 1;
//     }
    
//     int fibNm1 = fib(n-1);
//     int fibNm2 = fib(n-2);
//     int fibN = fibNm1 + fibNm2;
//     return fibN;
// }



