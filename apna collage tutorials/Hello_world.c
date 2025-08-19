// #include<stdio.h>

// int main() {
//    int age;
//    printf("enter your age");
//    scanf("%d",&age);
//    printf("age is : %d", age);
//     return 0;
// }

//Q1----------------print sum of two digit code with c

// #include<stdio.h>

// int main() {
// int a, b;
// printf("enter a");
// scanf("%d",&a);
// printf("enter b");
// scanf("%d",&b);
// int sum= a + b;
// printf("sum is:%d",sum);
// return 0;
// }


//Q2--------------area of a square calculation

// #include<stdio.h>
// int main() {
//     int side;
//     printf("enter side");
//     scanf("%d", &side);
//     printf("area is : %d", side*side);
//     return 0;
// }

//Q3--------------to calculate erea of a circle

// #include<stdio.h>

// int main() {
//     float radius;
//     printf("enter radius");
//     scanf("%f", &radius);
//     printf("radius is : %f", 3.14*radius*radius);
//     return 0;
// }


// #include<stdio.h>
// #include<math.h>

// int main() {
//     printf("%d", -8%3);
//     return 0;
// }

//Q5--------------- write a program to check a number is divisible by two or not

// #include<stdio.h>
// #include<math.h>

// int main() {
//     int x;
//     printf("enter a number :");
//     scanf("%d", &x);
//     printf("%d", x%2==0);
        
//     return 0;
// }

//Q6 ----------- if it's sunday and it's snowing -> true

// #include<stdio.h>
// #include<math.h>

// int main() {
//     int ismonday =1;
//     int issnowing =1;
//     printf("%d", ismonday && issnowing);

//     return 0;
// }


//Q7------------- if it's monday or it's raining->

// #include<stdio.h>
// #include<math.h>

// int main() {
//     int ismonday =0;
//     int israining =1;
//     printf("%d", &ismonday || israining);
     
//     return 0;
// 


//Q8----------- if  a number is greater than 9 & less than 100->true

// #include<stdio.h>
// #include<math.h>

// int main() {
//     int x;
//     printf("enter a number");
//     scanf("%d", &x);
//     printf("%d",x>9 && x<100);

//     return 0;
// }


//if else statement

// #include<stdio.h>
// #include<math.h>
// int main() {
//     int age;
//     printf("enter age is : ");
//     scanf("%d", &age);

//     if (age >18){
//         printf("adult \n");
//         printf("they can dive\n");
//         printf("they can give vote also\n"); 
        
//     }
//     else {
//         printf("not adult");
//     }
//     return 0;
// }








// #include<stdio.h>
// #include<math.h>
// int main() {
//     int age;
//     printf("enter age is : ");
//     scanf("%d", &age);

//     if (age >= 18) {
//         printf("adult \n");
//         printf("they can dive\n");
//         printf("they can give vote also\n"); 
        
//     }
//     else if (age > 13 && age <18) {
//             printf("teenager");
//     }

//     else {
//         printf("child");
//     }

//     return 0;
// }







//-------------------Ternary operators

// #include<stdio.h>
// int main() {
//     int age;
//     printf("enter age is:");
//     scanf("%d",&age);
//     age >= 18 ? printf("adult \n") : printf("not adult");

//     return 0;
// }





//-----------conditional operators---




// #include<stdio.h>

// int main() {
//     int day;
//     printf("enter day(1-7) : ");
//     scanf("%d", &day);

//     switch (day) {
//         case 1 : printf("monday \n");
//                  break;
//         case 2 : printf("tuesday \n");
//                  break;
//         case 3 : printf("wednusday \n");
//                  break;
//         case 4 : printf("thursday \n");
//                  break;
//         case 5 : printf("friday \n");
//                  break;
//         case 6 : printf("saturday \n");
//                  break;
//         case 7 : printf("monday");
//                  break;
//         default : printf("not a valid day\n");         

//     }

//     return 0;
// }


//--------------nested if else statement check





// #include<stdio.h>

// int main() {
//     int number;
//     printf("enter number : ");
//     scanf("%d", &number);

//     if(number >= 0) {
//         printf("positive \n");
//         if(number % 2 ==0 ) {
//             printf("even number \n");
//         }
//         else {
//             printf("odd number \n");
//         }
//     }

//     else{
//         printf("nagative \n");
//     }

//     return 0;
// }





//Q9------------ write a program to check if a studnt passed or failed in a exam



// #include<stdio.h>

// int main() {
//     int marks;
//     printf("enter numbers (0-100) : ");
//     scanf("%d", &marks);
//     if(marks >=0 && marks <= 30 ) {
//         printf("fail");
//     }
//     else if(marks > 30 && marks <= 80) {
//         printf("good");
//     }
//     else if(marks > 80 && marks <= 100) {
//         printf("excellent");
//     }
//     else {
//         printf("wrong marks");
//     }
    

//     return 0;
// }




// #include<stdio.h>
// int main() {
//     int marks;
//     printf("enter numbers (1-100) : ");
//     scanf("%d", &marks);
//     marks <=30 ? printf("fail") : printf("pass");      
      
//     return 0;
// }



//Q12-----------------write a program to find if a character entered by the user is upper case or not



// #include<stdio.h>


// int main() {
//     char ch;
//     printf("enter character : ");
//     scanf("%c", &ch);

//     if(ch >= "A" && ch <= "Z") {
//         printf("upper case");
//     }
//     else if(ch >= "a" && ch <= "z") {
//         printf("lower case");
//     }
//     else {
//         printf("not english letter");
//     }

//     return 0;
// }

//-------------------for loop statement


// #include<stdio.h>

// int main () {
//     increment operators
//     ++i (pre increment operators)
//     i++ (post increment operators)

//     int i=1
//     printf("%d \n", i++) use,then increase
//     printf("%d \n", ++i) increase,then _USE
//     printf("%d \n",i);


//     return 0;
// }





// #include<stdio.h>

// int main() {
//     for(float i=1.0; i<=5.0; i++) {
//         printf("%f", i);
//     }

//     for(char ch="a"; ch<="z"; ch++ ) {
//         printf("%c", ch);
//     }

//     return 0;
// }




//infinite loop


// #include<stdio.h>

// int main() {
//     for(int i=1; ; i++) {
//         printf("hello world");
//     }

//     return 0;
// }




//--------------while loop


//print 1-5

// #include<stdio.h>
// int main() {
//     int i=1;
//     while(i<=5){
//         printf("%d \n",i);
//         i++;
//     }

//     return 0;
// }



//Q14--------------print the number from 0 to n,if n is given by the user


// #include<stdio.h>
// int main() {
//     int n;
//     printf("enter number : ");
//     scanf("%d", &n);

//     int i=0;
//     while(i<=n) {
//         printf("%d \n", i);
//         i++;
//     }

//     return 0;
// }


// #include<stdio.h>

// int main() {
//     int n;
//     printf("enter a number : ");
//     scanf("%d", &n);

//     for(int i=0; i<=n; i++) {
//         printf("%d \n", i);
//     }

//     return 0;
// }



//-------------do while loop

// #include<stdio.h>

// int main() {
//     int i = 0;
//     do{
//         printf("%d \n", i);
//         i++;
//     }
//         while(i<=5);
        

//     return 0;
// }


//Q15----------------print the sum of first n natural numbers, also print them in reverse


// #include<stdio.h>

// int main() {
//     int n;
//     printf("enter a number : ");
//     scanf("%d", &n);

//     int sum = 0;
//     for(int i = 0; i<=n; i++) {
//         sum = sum + i;
        
//     }
//     printf("sum is %d \n", sum);


//     for(int i = n; i>=1; i--) {
//         printf("%d \n", i);
//     }

//     return 0;
// }

//or---

// #include<stdio.h>
// int main() {
//     int n;
//     printf("enter a number : ");
//     scanf("%d", &n);
//     int sum = 0;
//     for(int i =1, j=n; i<=n && j>=1; i++, j--){
//         sum = sum + i;
//         printf("%d\n", j);
//     }

//     printf("sum id %d \n", sum);

//     return 0;
// }


//Q16------------- print the table of  a number input by the user n=2

// #include<stdio.h>

// int main() {
//     int n;
//     printf("enter a number : ");
//     scanf("%d", &n);
//     for(int i = 1; i<=100; i++) {
//         printf("%d \n", n*i);
//     }

//     return 0;
// }


