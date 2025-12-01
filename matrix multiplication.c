#include <stdio.h>

int main() {
    int m, n, p;
    
    // Size input
    printf("Enter m n p: ");
    scanf("%d %d %d", &m, &n, &p);

    int a[m][n], b[n][p], c[m][p];

    // Input A
    printf("Enter Matrix A:\n");
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    // Input B
    printf("Enter Matrix B:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < p; j++)
            scanf("%d", &b[i][j]);


    // Initialize C
    for (int i = 0; i < m; i++)
        for (int j = 0; j < p; j++)
            c[i][j] = 0;

    // Multiply (same as your tracing)
    for (int i = 0; i < m; i++)
        for (int j = 0; j < p; j++)
            for (int k = 0; k < n; k++)
                c[i][j] += a[i][k] * b[k][j];

    // Output C
    printf("Result Matrix C:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < p; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }

    return 0;
}
output:
Enter m n p: 2 3 2
Enter Matrix A:
1 2 3
4 5 6
Enter Matrix B:
7 8
9 10
11 1