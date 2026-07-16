#include <stdio.h>
#include <string.h>
struct employee
{
    int salary;
    float code;
    char name[50];
};
int main()
{
    struct employee s1;
    strcpy(s1.name, "lukaku");
    s1.salary = 10000000;
    s1.code = 67.67;
    printf("the name of employee : %c ,his salary is :%d,his code : %f", s1.name, s1.salary, s1.code);
    return 0;
}
