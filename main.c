#include <stdio.h>

int main(void) {
    char str[] = "i topi non avevano nipoti";
    char *p1 = &str[0];
    char *p2 = &str[0];

    for (int i = 0; str[i] != '\0'; i++)
    {
        p2++;
    }

    p2--;

    while (p1 < p2) {


        if (*p1 == ' ') {
            p1++;
            continue;
        }
        if (*p2 == ' ') {
            p2--;
            continue;
        }

        if (*p1 != *p2)
        {
            printf("No palindromo\n");
            return 0;
        }

        p1++;
        p2--;

    }

    printf("Palindromo\n");

    return 0;
}