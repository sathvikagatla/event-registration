#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], fs[200] = "";
    int i, count = 0;

    printf("Enter bit string: ");
    scanf("%99s", a);

    /* Starting delimiter */
    strcat(fs, "01111110");

    /* Bit stuffing */
    for (i = 0; i < strlen(a); i++)
    {
        char temp[2];

        temp[0] = a[i];
        temp[1] = '\0';

        strcat(fs, temp);

        if (a[i] == '1')
        {
            count++;

            /* After five consecutive 1's, stuff a 0 */
            if (count == 5)
            {
                strcat(fs, "0");
                count = 0;
            }
        }
        else
        {
            count = 0;
        }
    }

    /* Ending delimiter */
    strcat(fs, "01111110");

    printf("After stuffing: %s\n", fs);

    return 0;
}
