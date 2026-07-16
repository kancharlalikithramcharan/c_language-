#include <stdio.h>
struct Point
{
    int i;
    int j;
};
int main()
{
    struct Point p = {1, 2};
    printf("%di + %dj", p.i, p.j);
    return 0;
}
