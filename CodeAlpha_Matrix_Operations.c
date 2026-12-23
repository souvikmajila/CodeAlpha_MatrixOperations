#include <stdio.h>

void addMat(int a[10][10], int b[10][10], int r, int c) {
    int i, j;
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++) {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }
}

void mulMat(int a[10][10], int b[10][10], int r1, int c1, int c2) {
    int i, j, k, sum;
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            sum = 0;
            for (k = 0; k < c1; k++) {
                sum += a[i][k] * b[k][j];
            }
            printf("%d ", sum);
        }
        printf("\n");
    }
}

void transMat(int a[10][10], int r, int c) {
    int i, j;
    for (i = 0; i < c; i++) {
        for (j = 0; j < r; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main() {
    int choice, r1, c1, r2, c2, i, j;
    int a[10][10], b[10][10];

    printf("1. Add\n2. Multiply\n3. Transpose\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter rows: ");
        scanf("%d", &r1);
        printf("Enter cols: ");
        scanf("%d", &c1);
        printf("Enter Matrix A:\n");
        for (i = 0; i < r1; i++)
            for (j = 0; j < c1; j++)
                scanf("%d", &a[i][j]);
        printf("Enter Matrix B:\n");
        for (i = 0; i < r1; i++)
            for (j = 0; j < c1; j++)
                scanf("%d", &b[i][j]);
        printf("Result:\n");
        addMat(a, b, r1, c1);
    } else if (choice == 2) {
        printf("Enter rows of A: ");
        scanf("%d", &r1);
        printf("Enter cols of A: ");
        scanf("%d", &c1);
        printf("Enter rows of B: ");
        scanf("%d", &r2);
        printf("Enter cols of B: ");
        scanf("%d", &c2);
        if (c1 != r2) {
            printf("Cannot multiply.\n");
            return 0;
        }
        printf("Enter Matrix A:\n");
        for (i = 0; i < r1; i++)
            for (j = 0; j < c1; j++)
                scanf("%d", &a[i][j]);
        printf("Enter Matrix B:\n");
        for (i = 0; i < r2; i++)
            for (j = 0; j < c2; j++)
                scanf("%d", &b[i][j]);
        printf("Result:\n");
        mulMat(a, b, r1, c1, c2);
    } else if (choice == 3) {
        printf("Enter rows: ");
        scanf("%d", &r1);
        printf("Enter cols: ");
        scanf("%d", &c1);
        printf("Enter Matrix:\n");
        for (i = 0; i < r1; i++)
            for (j = 0; j < c1; j++)
                scanf("%d", &a[i][j]);
        printf("Transpose:\n");
        transMat(a, r1, c1);
    } else {
        printf("Wrong choice.\n");
    }

    return 0;
}