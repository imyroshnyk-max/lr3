#include <stdio.h>
#include <math.h>
#include <windows.h>

void Calculations(double *group, double *variant, double *course);
void print_array(const double arr[], int size);

int main(void)
{
    SetConsoleOutputCP(65001);
    const double GROUP = 75, VARIANT = 7, COURSE = 3;
    double group = GROUP, variant = VARIANT, course = COURSE;

    Calculations(&group, &variant, &course);

    /* скорочене оголошення: розмір визначає компілятор */
    double arr[] = {1, 2, group, variant, course};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Масив до змін: ");
    print_array(arr, size);

    arr[0] = GROUP;
    arr[1] = COURSE;

    for (int i = 0; i < size; i++)
        arr[i] += VARIANT;

    printf("Масив після змін: ");
    print_array(arr, size);
    return 0;
}

void Calculations(double *group, double *variant, double *course)
{
    double sum = *group + *variant + *course;
    double product = *group * *variant * *course;
    double trig = ((int)*variant % 2 == 0) ? sin(sum) : cos(product);

    *group = sum;
    *variant = product;
    *course = trig;
}

void print_array(const double arr[], int size)
{
    printf("[");
    for (int i = 0; i < size; i++)
        printf("%s%.15g", i ? " " : "", arr[i]);
    printf("]\n");
}