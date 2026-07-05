#include <stdio.h>

// Forward declarations
void namaste();
void halo();

int main()
{
    printf("enter: ");
    char ch;
    scanf("%c", &ch);

    if (ch == 'i') // single quotes for char comparison
    {
        namaste();
    }
    else if (ch == 'g') // single quotes for char comparison
    {
        halo();
    }
    else
    {
        printf("error\n"); // added semicolon + newline
    }

    return 0;
}

void namaste()
{
    printf("namaste\n");
}

void halo()
{
    printf("halo\n");
}