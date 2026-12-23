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
    int rows = 0;
    int cols = 0;
    int choice = 0;
    char **matrix = NULL;
    const char alphabet[] = {
        'a', 'b', 'c', 'd', 'e', 'f', '0', '1', '2', '3',
        '+', '-', '*', '/', '=', '?', '!', '@'
    };
    const int alphabet_size = (int)(sizeof(alphabet) / sizeof(alphabet[0]));

    srand((unsigned int)time(NULL));

    do {
        printf("\n=== МЕНЮ ===\n");
        printf("1. Ввести розміри матриці (m x n)\n");
        printf("2. Згенерувати матрицю випадковими символами (rand)\n");
        printf("3. Вивести матрицю на екран\n");
        printf("4. Підрахувати кількість символів '+', '-', '*'\n");
        printf("0. Вихід\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);
        printf("Обрано пункт: %d\n", choice);

        switch (choice) {
            case 1: {
                for (int r = 0; r < rows; ++r) {
                    free(matrix[r]);
                }
                free(matrix);

                printf("Введіть кількість рядків m: ");
                scanf("%d", &rows);
                printf("m = %d\n", rows);

                printf("Введіть кількість стовпців n: ");
                scanf("%d", &cols);
                printf("n = %d\n", cols);

                matrix = (char **)malloc((size_t)rows * sizeof(char *));
                for (int r = 0; r < rows; ++r) {
                    matrix[r] = (char *)malloc((size_t)cols * sizeof(char));
                }
                break;
            }
            case 2: {
                for (int r = 0; r < rows; ++r) {
                    for (int c = 0; c < cols; ++c) {
                        matrix[r][c] = alphabet[rand() % alphabet_size];
                    }
                }
                printf("Матрицю згенеровано випадковими символами.\n");
                break;
            }
            case 3: {
                printf("\nМатриця символів (%d x %d):\n", rows, cols);
                for (int r = 0; r < rows; ++r) {
                    for (int c = 0; c < cols; ++c) {
                        printf("%c ", matrix[r][c]);
                    }
                    printf("\n");
                }
                break;
            }
            case 4: {
                int counts[3] = {0, 0, 0};
                for (int r = 0; r < rows; ++r) {
                    for (int c = 0; c < cols; ++c) {
                        char ch = matrix[r][c];
                        counts[0] += (ch == '+');
                        counts[1] += (ch == '-');
                        counts[2] += (ch == '*');
                    }
                }
                printf("\nРезультати підрахунку:\n");
                printf("  '+' : %d\n", counts[0]);
                printf("  '-' : %d\n", counts[1]);
                printf("  '*' : %d\n", counts[2]);
                printf("  Разом ('+', '-', '*'): %d\n", counts[0] + counts[1] + counts[2]);
                break;
            }
            case 0:
                printf("Завершення роботи програми.\n");
                break;
            default:
                printf("Невідомий пункт меню.\n");
                break;
        }
    } while (choice != 0);

    for (int r = 0; r < rows; ++r) {
        free(matrix[r]);
    }
    free(matrix);

    return 0;
}
