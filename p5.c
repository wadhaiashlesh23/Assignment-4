
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    printf("Previous character = %c\n", ch - 1);
    printf("Next character = %c", ch + 1);

    return 0;
}
