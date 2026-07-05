#include <stdio.h>
void printvalue(float value);
int main()
{
    float value = 100;
    printvalue(value);
    printf("the actual value is : %f \n", value);
    return 0;
}
void printvalue(float value)
{
    value = value + (0.18 * value);
    printf("after tax %f \n", value);
}