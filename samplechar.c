
#include <stdio.h>

int main(void)
{
    char a[20];

    printf("Enter a name: ");
    scanf("%19s", a);

    printf("Entered name is: %s\n", a);

    return 0;
}
