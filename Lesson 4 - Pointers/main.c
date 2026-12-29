# include <stdio.h>

int main(){

    float salary = 0.0f;

    printf("Enter your salary: ");
    scanf("%f", &salary);

    float* pSalary = &salary;

    printf("Your current salary is R%.2f\n", *pSalary);



    *pSalary *= 2;

    printf("Your new salary is R%.2f", *pSalary);




}