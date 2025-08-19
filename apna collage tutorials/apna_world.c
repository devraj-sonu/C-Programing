//break statement------------------

//Q17----------------keep taking numbers as input from user until user enters an odd number

// #include<stdio.h>

// int main() {
//     int n;
//     do{
//     printf("enter a number : ");
//     scanf("%d", &n);
//     printf("%d \n ",n);

//     if(n % 2 != 0) {
//         break;
//     }
    
//     } while (1);
//     printf("thank you");

//     return 0;
// }


//Q18---------------------keep taking number as input from user until user enters a number which is multiple of 7.


// #include<stdio.h>

// int main() {
//     int n;
//     do{
//         printf("enter a number : ");
//         scanf("%d", &n);
//         printf("%d \n", n);
    

//         if(n % 7 == 0) {
//             break;
//         }

// } while(1);
// printf("thank you");


//     return 0;
// }



//-------------continue statement


// #include<stdio.h>

// int main () {
//     for(int i = 1; i<=8 ; i++) {
//         if( i==3 ) {
//             continue;
//         }
//         printf("%d \n", i);
//     }

//     return 0;
// }


//Q19------------print all numbers from 1 to 10 except 6

// #include<stdio.h>

// int main() {
//     for(int i=1; i<= 10 ; i++) {
//         if(i == 6) {
//             continue;
//         }
//         printf("%d \n", i);
//     }


//     return 0;
// }


//Q20---------- print all the odd numbers from 5 to 50.


// #include<stdio.h>

// int main() {
//     int n;
//     for(int i = 5; i<= 50 ; i++) {
//         if(i %2 != 0){
//             printf("%d \n", i);
//         }
//     }

//     return 0;
// }



//Q21 ----- print the factorial of a number n.

// #include<stdio.h>

// int main() {
//     int n;
//     printf("enter a factorial num : ");
//     scanf("%d", &n);

//     int fact = 1;
//     for(int i= 1; i<=n; i++) {
//         fact = fact * i;
//     }

//     printf("final factorial is %d \n", fact);


//     return 0;
// }




//Q22 ---------- print reverse of the table for a number n.


// #include<stdio.h>

// int main() {
//     int n;
//     printf("enter a number to reverse : ");
//     scanf("%d", &n);
//     for(int i = 10; i>=1 ; i--) {
//         printf("the reverse of the given number %d \n", n*i );
//     }

//     return 0;
// }


//Q23-----------calculate the sum of all numbers between 5 to 50.

// #include<stdio.h>

// int main() {
//     int sum = 0;
//     for(int i = 5; i<=50; i++) {
//         sum += i;
//     }

//     printf("sum is %d", sum);

//     return 0;
// }