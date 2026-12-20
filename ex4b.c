#include <stdio.h>

#define MAX 64

void add(int A[MAX][MAX], int B[MAX][MAX],
         int C[MAX][MAX], int n)
{

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }
}

void subtract(int A[MAX][MAX], int B[MAX][MAX],
              int C[MAX][MAX], int n)
{

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            C[i][j] = A[i][j] - B[i][j];
        }
    }
}

void mm(int A[MAX][MAX], int B[MAX][MAX],
              int C[MAX][MAX], int n)
{
    int k = n / 2;

    int A11[MAX][MAX], A12[MAX][MAX];
    int A21[MAX][MAX], A22[MAX][MAX];

    int B11[MAX][MAX], B12[MAX][MAX];
    int B21[MAX][MAX], B22[MAX][MAX];

    int P[MAX][MAX], Q[MAX][MAX];
    int R[MAX][MAX], S[MAX][MAX];
    int T[MAX][MAX], U[MAX][MAX];
    int V[MAX][MAX];

    int T1[MAX][MAX], T2[MAX][MAX];

    int C11[MAX][MAX], C12[MAX][MAX];
    int C21[MAX][MAX], C22[MAX][MAX];

    /* Base case */
    if (n == 1)
    {
        C[0][0] = A[0][0] * B[0][0];
        return;
    }

    /* Divide matrices into four submatrices */
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < k; j++)
        {
            A11[i][j] = A[i][j];
            A12[i][j] = A[i][j + k];
            A21[i][j] = A[i + k][j];
            A22[i][j] = A[i + k][j + k];

            B11[i][j] = B[i][j];
            B12[i][j] = B[i][j + k];
            B21[i][j] = B[i + k][j];
            B22[i][j] = B[i + k][j + k];
        }
    }

    // P = (A11 + A22) * (B11 + B22) 
    add(A11, A22, T1, k);
    add(B11, B22, T2, k);
    mm(T1, T2, P, k);

    // Q = (A21 + A22) * B11
    add(A21, A22, T1, k);
    mm(T1, B11, Q, k);

    // R = A11 * (B12 - B22)
    subtract(B12, B22, T2, k);
    mm(A11, T2, R, k);

    // S = A22 * (B21 - B11)
    subtract(B21, B11, T2, k);
    mm(A22, T2, S, k);

    // T = (A11 + A12) * B22 
    add(A11, A12, T1, k);
    mm(T1, B22, T, k);

    // U = (A21 - A11) * (B11 + B12)
    subtract(A21, A11, T1, k);
    add(B11, B12, T2, k);
    mm(T1, T2,U, k);

    // V = (A12 - A22) * (B21 + B22) 
    subtract(A12, A22, T1, k);
    add(B21, B22, T2, k);
    mm(T1, T2, V, k);

    //C11 = P+S-T+V
    add(P, S, T1, k);
    subtract(T1, T, T2, k);
    add(T2, V, C11, k);

    // C12 = R+T 
    add(R, T, C12, k);

    // C21 = Q+S
    add(Q, S, C21, k);

    // C22 = P+R-Q+U
    subtract(P, Q, T1, k);
    add(T1, R, T2, k);
    add(T2, U, C22, k);

    /* Combine four submatrices */
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < k; j++)
        {
            C[i][j] = C11[i][j];
            C[i][j + k] = C12[i][j];
            C[i + k][j] = C21[i][j];
            C[i + k][j + k] = C22[i][j];
        }
    }
}

int main()
{
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];
    int n, i, j;

    printf("Enter the size of matrix: ");
    scanf("%d", &n);

    printf("\nEnter elements of Matrix A:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    printf("\nEnter elements of Matrix B:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    mm(A, B, C, n);

    printf("\nResultant Matrix:\n");
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}