/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int matrix_size = 0;
    double min_bound = 0.0;
    double max_bound = 0.0;

    printf("Введіть розмірність квадратної матриці H(N, N): ");
    scanf("%d", &matrix_size);

    printf("Введіть нижню межу інтервалу випадкових чисел: ");
    scanf("%lf", &min_bound);

    printf("Введіть верхню межу інтервалу випадкових чисел: ");
    scanf("%lf", &max_bound);

    double **matrix_h = (double **)malloc((size_t)matrix_size * sizeof(double *));
    for (int row = 0; row < matrix_size; ++row) {
        matrix_h[row] = (double *)malloc((size_t)matrix_size * sizeof(double));
    }

    srand((unsigned int)time(NULL));
    double range = max_bound - min_bound;

    for (int row = 0; row < matrix_size; ++row) {
        for (int col = 0; col < matrix_size; ++col) {
            double unit_random = (double)rand() / ((double)RAND_MAX + 1.0);
            matrix_h[row][col] = min_bound + unit_random * range;
        }
    }

    printf("\nПочаткова матриця H(%d, %d):\n", matrix_size, matrix_size);
    for (int row = 0; row < matrix_size; ++row) {
        for (int col = 0; col < matrix_size; ++col) {
            printf("%7.2f ", matrix_h[row][col]);
        }
        printf("\n");
    }

    double min_diagonal_value = matrix_h[0][0];
    for (int i = 1; i < matrix_size; ++i) {
        double current_diagonal = matrix_h[i][i];
        double candidates[2] = {min_diagonal_value, current_diagonal};
        min_diagonal_value = candidates[current_diagonal < min_diagonal_value];
    }

    printf("\nМінімальний елемент головної діагоналі: %.2f\n", min_diagonal_value);

    int last_col = matrix_size - 1;
    for (int row = 0; row < matrix_size; ++row) {
        matrix_h[row][last_col] = min_diagonal_value;
    }

    printf("\nМатриця H(%d, %d) після заміни останнього стовпця:\n", matrix_size, matrix_size);
    for (int row = 0; row < matrix_size; ++row) {
        for (int col = 0; col < matrix_size; ++col) {
            printf("%7.2f ", matrix_h[row][col]);
        }
        printf("\n");
    }

    for (int row = 0; row < matrix_size; ++row) {
        free(matrix_h[row]);
    }
    free(matrix_h);

    return 0;
}
