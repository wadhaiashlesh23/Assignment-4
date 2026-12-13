
#include <stdio.h>

int main()
{
    float basic, hra, da, pt, it, net;

    printf("Enter Basic Salary: ");
    scanf("%f", &basic);

    hra = basic * 10 / 100;
    da = basic * 152 / 100;

    pt = basic * 5 / 100;
    it = basic * 20 / 100;

    net = basic + hra + da - pt - it;

    printf("\n--- Employee Salary Details ---\n");

    printf("Basic Salary = %.2f\n", basic);
    printf("House Rent Allowance = %.2f\n", hra);
    printf("Dearness Allowance = %.2f\n", da);
    printf("Professional Tax = %.2f\n", pt);
    printf("Income Tax = %.2f\n", it);

    printf("Net Salary = %.2f\n", net);

    return 0;
}
