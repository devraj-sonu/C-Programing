// store marks of the students for user given input


#include<stdio.h>
int main() {
    int n;
    printf("Enter the number of students : ");
    scanf("%d",&n);
    int arr[n][2];
    for(int i=0; i<n; i++) {
        for(int j=0; j<2; j++) {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");

    for(int i=0; i<n; i++) {
        for(int j=0; j<2; j++) {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }


    return 0;
}