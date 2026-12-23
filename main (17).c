/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

#define MAX_LEN 256

int main(void) {
    char source_line[MAX_LEN] = "";
    char result_line[MAX_LEN] = "";
    char symbol_to_append = '\0';
    int choice = 0;
    int flush_ch = 0;

    do {
        printf("\n=== МЕНЮ ===\n");
        printf("1. Ввести рядок з клавіатури\n");
        printf("2. Ввести символ для додавання в кінець рядка\n");
        printf("3. Додати символ у кінець рядка \n");
        printf("0. Вихід\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);
        for (; (flush_ch = getchar()) != '\n' && flush_ch != EOF; ) {
        }
        printf("Обрано пункт: %d\n", choice);

        switch (choice) {
            case 1: {
                size_t len = 0;
                size_t has_newline = 0;
                printf("Введіть рядок (до %d символів): ", MAX_LEN - 1);
                fgets(source_line, sizeof(source_line), stdin);
                for (; source_line[len] != '\0'; ++len) {
                }
                has_newline = (len > 0) & (source_line[len - (len > 0)] == '\n');
                source_line[(len - has_newline) * (len > 0)] = '\0';
                result_line[0] = '\0';
                printf("Введений рядок: \"%s\"\n", source_line);
                break;
            }
            case 2: {
                printf("Введіть символ для додавання в кінець: ");
                scanf(" %c", &symbol_to_append);
                for (; (flush_ch = getchar()) != '\n' && flush_ch != EOF; ) {
                }
                printf("Введений символ: '%c'\n", symbol_to_append);
                break;
            }
            case 3: {
                size_t len = 0;
                size_t limit = 0;
                size_t i = 0;
                for (; source_line[len] != '\0'; ++len) {
                }
                limit = (len < sizeof(result_line) - 2) ? len : (sizeof(result_line) - 2);
                for (i = 0; i < limit; ++i) {
                    result_line[i] = source_line[i];
                }
                result_line[i] = symbol_to_append;
                result_line[i + 1] = '\0';
                printf("Символ '%c' додано у додатковий рядок.\n", symbol_to_append);
                printf("Результат: \"%s\"\n", result_line);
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

    return 0;
}
