#include <stdio.h>
int m[100][100], s[100][100];
int p[100];
void printOrder(int i, int j){
    if(i == j){
        printf("A%d", i);
        return;
    }

    printf("(");

    printOrder(i, s[i][j]);
    printOrder(s[i][j] + 1, j);

    printf(")");
}
int main(){
    int n, i, j, k, L, q;

    printf("Enter the number of matrices: ");
    scanf("%d", &n);
    printf("Enter the dimensions of matrices:\n");

    for(i = 0; i <= n; i++){
        scanf("%d", &p[i]);
    }

    for(i = 1; i <= n; i++){
        m[i][i] = 0;
    }

    for(L = 2; L <= n; L++){
        for(i = 1; i <= n-L+1; i++){
            j = i + L - 1;
            m[i][j] = 999999999;

            for(k = i; k < j; k++){
                q = m[i][k] + m[k+1][j]
                    + p[i-1] * p[k] * p[j];

                if(q < m[i][j]){
                    m[i][j] = q;
                    s[i][j] = k;
                }
            }
        }
    }

    printf("\nOptimal Parenthesization: ");
    printOrder(1, n);

    printf("\nMinimum number of scalar multiplications: %d",
           m[1][n]);

    return 0;
}

