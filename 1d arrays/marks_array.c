/*given an array of marks of students,if the marks of any student is less than 35 print its roll number.
[roll number here refers to the index of the array]*/

#include<stdio.h>

int main() {
    int marks[10] = {95,90,32,45,50,21,56,35,67,89};
    for(int i=0; i<10; i++) {
        if(marks[i]<=35) {
            printf("%d\n",i);
        }
    }

    return 0;
}

//0r,,,,,,,,,-------by user input

#include<stdio.h>

int main() {
    int marks[10];
    for(int i=0; i<10; i++) {
        printf("enter the number of student %d\n ",i+1);
        scanf("%d",&marks[10]);
        }
    for(int i=0; i<10; i++) {
        if(marks[i]<35)
        printf("%d ",i);
    }
    
    return 0;
}

