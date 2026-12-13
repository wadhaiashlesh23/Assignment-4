
#include <stdio.h>

int main()
{
    int num, last;

    printf("Enter a number: ");
    scanf("%d", &num);

    last = num % 10;

    if (last < 0)
        last = -last;

    printf("Last digit is: %d", last);

    return 0;
}
