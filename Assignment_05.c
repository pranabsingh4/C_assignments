#include <stdio.h>

#define MAX 10

void addMatrices(int a[MAX][MAX], int b[MAX][MAX], int r, int c) {
    int i, j, sum[MAX][MAX];
    printf("\nAddition of matrices:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}

void saddlePoint(int a[MAX][MAX], int n) {
    int i, j, k, min, col, found = 0;

    printf("\nSaddle Point(s):\n");
    for(i = 0; i < n; i++) {
        min = a[i][0];
        col = 0;
        for(j = 1; j < n; j++) {
            if(a[i][j] < min) {
                min = a[i][j];
                col = j;
            }
        }

        for(k = 0; k < n; k++) {
            if(a[k][col] > min)
                break;
        }

        if(k == n) {
            printf("%d at position (%d,%d)\n", min, i, col);
            found = 1;
        }
    }

    if(!found)
        printf("No Saddle Point\n");
}

int determinant(int a[MAX][MAX], int n) {
    int det = 0;

    if(n == 2)
        return (a[0][0]*a[1][1] - a[0][1]*a[1][0]);

    for(int p = 0; p < n; p++) {
        int sub[MAX][MAX], subi = 0;
        for(int i = 1; i < n; i++) {
            int subj = 0;
            for(int j = 0; j < n; j++) {
                if(j == p) continue;
                sub[subi][subj++] = a[i][j];
            }
            subi++;
        }
        int sign = (p % 2 == 0) ? 1 : -1;
        det += sign * a[0][p] * determinant(sub, n-1);
    }
    return det;
}

void inverse2x2(int a[MAX][MAX]) {
    int det = determinant(a, 2);
    if(det == 0) {
        printf("\nInverse does not exist (determinant = 0)\n");
        return;
    }

    printf("\nInverse of matrix:\n");
    printf("%.2f %.2f\n", (float)a[1][1]/det, (float)(-a[0][1])/det);
    printf("%.2f %.2f\n", (float)(-a[1][0])/det, (float)a[0][0]/det);
}

void magicSquare(int a[MAX][MAX], int n) {
    int i, j, sum = 0, temp;

    for(j = 0; j < n; j++)
        sum += a[0][j];

    for(i = 1; i < n; i++) {
        temp = 0;
        for(j = 0; j < n; j++)
            temp += a[i][j];
        if(temp != sum) {
            printf("\nNot a Magic Square\n");
            return;
        }
    }

    for(j = 0; j < n; j++) {
        temp = 0;
        for(i = 0; i < n; i++)
            temp += a[i][j];
        if(temp != sum) {
            printf("\nNot a Magic Square\n");
            return;
        }
    }

    int d1 = 0, d2 = 0;
    for(i = 0; i < n; i++) {
        d1 += a[i][i];
        d2 += a[i][n-i-1];
    }

    if(d1 != sum || d2 != sum) {
        printf("\nNot a Magic Square\n");
        return;
    }

    printf("\nIt is a Magic Square\n");
}

int main() {
    int a[MAX][MAX], b[MAX][MAX];
    int r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter elements of Matrix A:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of Matrix B:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    addMatrices(a, b, r, c);

    if(r == c) {
        saddlePoint(a, r);

        if(r == 2)
            inverse2x2(a);
        else
            printf("\nInverse only implemented for 2x2 matrix\n");

        magicSquare(a, r);
    } else {
        printf("\nSaddle point, inverse, and magic square require square matrix\n");
    }

    return 0;
}