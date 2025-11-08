#include <stdio.h>
int main()
{
    float base_salary, HRA, DA, TA, gross_salary;

    printf("enter base salary: ");
    scanf("%f", &base_salary);

    HRA = base_salary * 0.10;
    DA = base_salary * 0.5;
    TA = base_salary * 0.8;

    gross_salary = base_salary + HRA + DA + TA;

    printf("base salary Entered is : %.2f",base_salary);
    printf("\nHouse rent allowance is :%.2f",HRA);
    printf("\ndearness allowance is:%.2f",TA);
    printf("\n");
    printf("\n gross salary is:%.2f",gross_salary);
    return 0;
}