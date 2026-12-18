
#include <stdio.h>
#include <string.h>

int main()
{
    char str[200], result[200];
    int i, j = 0, count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        char ch = str[i];

        if(ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u' || ch == 'A' ||
           ch == 'E' || ch == 'I' || ch == 'O' ||
           ch == 'U')
        {
            count++;
        }
        else
        {
            result[j] = ch;
            j++;
        }
    }

    result[j] = '\0';

    printf("Number of vowels = %d\n", count);
    printf("String after removing vowels = %s", result);

    return 0;
}
