#include <stdio.h>
#include <math.h>
#include <windows.h>

void Calculations(double *group, double *variant, double *course);

int main(void)
{
    SetConsoleOutputCP(65001);   

    double group = 79;    
    double variant = 10;  
    double course = 4;    

    printf("Початкові значення: група = %g, варіант = %g, курс = %g\n",
           group, variant, course);

    Calculations(&group, &variant, &course);

    printf("Нові значення: група = %g, варіант = %g, курс = %f\n",
           group, variant, course);
    return 0;
}

void Calculations(double *group, double *variant, double *course)
{
    double sum = *group + *variant + *course;
    double product = *group * *variant * *course;
    double trig;

    if ((int)*variant % 2 == 0)
        trig = sin(sum);
    else
        trig = cos(product);

    *group = sum;
    *variant = product;
    *course = trig;
}