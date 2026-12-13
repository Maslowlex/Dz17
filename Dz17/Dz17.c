#include <stdlib.h>
#include "Dz17.h"

int* before_zero(const int* a, int n, int* size)
{
    int* b = NULL;
    *size = 0;

    for (int i = 0; i < n && a[i] != 0; i++) {
        int* temp = realloc(b, ((size_t)*size + 1) * sizeof(int));

        if (temp == NULL) {
            free(b);
            *size = -1;
            return NULL;
        }

        b = temp;
        b[*size] = a[i];
        (*size)++;
    }

    return b;
}
