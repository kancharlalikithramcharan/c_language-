#include <stdio.h>
struct employee
{
    int code;
    float salary;
    char name[10];
};
int main()
{
    struct employee e1, e2, e3;
    printf("the code of employee");
    scanf("%d", &e1.code);

    printf("the salary of employee");
    scanf("%f", &e1.salary);

    printf("the name of employee");
    scanf("%9s", e1.name);

    printf("the code of employee : %d,the salary of employee : %f,the name of employee : %c", e1.code, e1.salary, e1.name);

    return 0;
}
