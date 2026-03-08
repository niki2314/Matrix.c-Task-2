#include <stdio.h>

int main() {
    int a[10][10], b[10][10], result[10][10];
    int i, j, k, r1, c1, r2, c2, choice;

    printf("Matrix Operations\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Multiplication\n");
    printf("3. Matrix Transpose\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1) {
        printf("Enter rows and columns: ");
        scanf("%d %d", &r1, &c1);

        printf("Enter first matrix:\n");
        for(i=0;i<r1;i++)
            for(j=0;j<c1;j++)
                scanf("%d",&a[i][j]);

        printf("Enter second matrix:\n");
        for(i=0;i<r1;i++)
            for(j=0;j<c1;j++)
                scanf("%d",&b[i][j]);

        for(i=0;i<r1;i++)
            for(j=0;j<c1;j++)
                result[i][j] = a[i][j] + b[i][j];

        printf("Result Matrix:\n");
        for(i=0;i<r1;i++){
            for(j=0;j<c1;j++)
                printf("%d ",result[i][j]);
            printf("\n");
        }
    }

    else if(choice == 2) {
        printf("Enter rows and columns of first matrix: ");
        scanf("%d %d",&r1,&c1);

        printf("Enter rows and columns of second matrix: ");
        scanf("%d %d",&r2,&c2);

        if(c1 != r2) {
            printf("Matrix multiplication not possible");
            return 0;
        }

        printf("Enter first matrix:\n");
        for(i=0;i<r1;i++)
            for(j=0;j<c1;j++)
                scanf("%d",&a[i][j]);

        printf("Enter second matrix:\n");
        for(i=0;i<r2;i++)
            for(j=0;j<c2;j++)
                scanf("%d",&b[i][j]);

        for(i=0;i<r1;i++){
            for(j=0;j<c2;j++){
                result[i][j]=0;
                for(k=0;k<c1;k++)
                    result[i][j]+=a[i][k]*b[k][j];
            }
        }

        printf("Multiplication Result:\n");
        for(i=0;i<r1;i++){
            for(j=0;j<c2;j++)
                printf("%d ",result[i][j]);
            printf("\n");
        }
    }

    else if(choice == 3) {
        printf("Enter rows and columns: ");
        scanf("%d %d",&r1,&c1);

        printf("Enter matrix:\n");
        for(i=0;i<r1;i++)
            for(j=0;j<c1;j++)
                scanf("%d",&a[i][j]);

        printf("Transpose Matrix:\n");
        for(i=0;i<c1;i++){
            for(j=0;j<r1;j++)
                printf("%d ",a[j][i]);
            printf("\n");
        }
    }

    else {
        printf("Invalid choice");
    }

    return 0;
}