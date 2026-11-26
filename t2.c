#include <stdio.h>
#include <windows.h>
int sum_of_digits(int n);

int main(void)
{
    SetConsoleOutputCP(65001);
    int number;

    printf("Введіть ціле число: ");
    if (scanf("%d", &number) != 1) {
        printf("Помилка: потрібно ввести ціле число.\n");
        return 1;
    }

    printf("Сума цифр числа %d дорівнює: %d\n", number, sum_of_digits(number));
    return 0;
}

int sum_of_digits(int n)
{
    if (n > -10 && n < 10)
        return n < 0 ? -n : n;

    int digit = n % 10;
    if (digit < 0)
        digit = -digit;

    return digit + sum_of_digits(n / 10);
}