#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

void print_array(const int *arr, int n);

int main(void)
{
    SetConsoleOutputCP(65001);
    int n;

    printf("Введіть розмір масиву N: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Помилка: N має бути додатним цілим числом.\n");
        return 1;
    }

    int *arr = malloc((size_t)n * sizeof *arr);
    if (arr == NULL) {
        printf("Помилка виділення пам'яті.\n");
        return 1;
    }

    srand((unsigned)time(NULL));
    for (int *ptr = arr; ptr < arr + n; ptr++)
        *ptr = rand() % 100;

    printf("\n=== 1. Початковий масив ===\n");
    print_array(arr, n);

    int *min_ptr = arr;
    int *max_ptr = arr;
    for (int *ptr = arr + 1; ptr < arr + n; ptr++) {
        if (*ptr < *min_ptr)
            min_ptr = ptr;
        if (*ptr > *max_ptr)
            max_ptr = ptr;
    }

    printf("\n=== 2. Результати пошуку ===\n");
    printf("Мінімальний елемент: значення = %d | адреса = %p\n",
           *min_ptr, (void *)min_ptr);
    printf("Максимальний елемент: значення = %d | адреса = %p\n",
           *max_ptr, (void *)max_ptr);

    int temp = *min_ptr;
    *min_ptr = *max_ptr;
    *max_ptr = temp;

    printf("\n=== 3. Результуючий масив після обміну ===\n");
    print_array(arr, n);

    free(arr);
    return 0;
}

void print_array(const int *arr, int n)
{
    for (int i = 0; i < n; i++)
        printf("Елемент %2d: значення = %2d | адреса = %p\n",
               i, *(arr + i), (const void *)(arr + i));
}