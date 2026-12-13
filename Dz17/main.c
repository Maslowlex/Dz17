#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "Dz17.h"

int main(void)
{
    int n, size;
    int* a = NULL;

    printf("Введите количество элементов: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Некорректный размер массива.\n");
        return 1;
    }

    if (n > 0) {
        a = malloc((size_t)n * sizeof(int));
        if (a == NULL) {
            printf("Ошибка выделения памяти.\n");
            return 1;
        }

        printf("Введите элементы массива:\n");
        for (int i = 0; i < n; i++) {
            if (scanf("%d", &a[i]) != 1) {
                free(a);
                return 1;
            }
        }
    }

    int* b = before_zero(a, n, &size);

    if (size == -1) {
        printf("Ошибка выделения памяти.\n");
    }
    else if (size == 0) {
        printf("Подходящих элементов нет.\n");
    }
    else {
        printf("Новый массив: ");
        for (int i = 0; i < size; i++)
            printf("%d ", b[i]);
        printf("\n");
    }

    if (size >= 0)
        printf("Размер нового массива: %d\n", size);

    free(a);
    free(b);
    return size == -1 ? 1 : 0;
}
