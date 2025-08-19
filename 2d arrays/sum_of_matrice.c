//sum of the elements of matrix

#include<stdio.h>
int main() {
    int r;
    printf("Enter the number of rows : ");
    scanf("%d",&r);
    int s;
    printf("Enter the number of coloumns : ");
    scanf("%d",&s);
    printf("Enter the elements : \n");
    int arr[r][s];
    for(int i=0; i<r; i++) {
        for(int j=0; j<s; j++) {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    for(int i=0; i<r; i++) {
        for(int j=0; j<s; j++) {
            printf("%d",arr[i][j]);
        }
        printf("\n");
    }
    int sum = 0;
    for(int i=0; i<r ; i++) {
        for(int j=0; j<s; j++) {
            sum += arr[i][j];
        }
    }
    printf("The sum of the given matrices is %d",sum);

    return 0;
}