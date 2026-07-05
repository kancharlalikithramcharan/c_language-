#include <stdio.h>

int main()
{
    char alphabet[26];
    char *ptr;

    // Fill the array with 'a' to 'z'
    for (int i = 0; i < 26; i++)
    {
        alphabet[i] = 'a' + i;
    }

    ptr = alphabet; // pointer points to the first element

    printf("English alphabet: ");
    for (int i = 0; i < 26; i++)
    {
        printf("%c ", *(ptr + i));
    }
    printf("\n");

    return 0;
}