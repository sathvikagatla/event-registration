#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], fs[200] = "";
    char sd, ed;
    char temp[2];
    int i;

    printf("Enter characters to be stuffed: ");
    scanf("%99s", a);

    printf("Enter a character that represents starting delimiter: ");
    scanf(" %c", &sd);

    printf("Enter a character that represents ending delimiter: ");
    scanf(" %c", &ed);

    /* Add starting delimiter */
    temp[0] = sd;
    temp[1] = '\0';
    strcat(fs, temp);

    /* Character stuffing */
    for (i = 0; i < strlen(a); i++)
    {
        temp[0] = a[i];
        temp[1] = '\0';

        if (a[i] == sd)
        {
            /* Stuff another starting delimiter */
            strcat(fs, temp);
            strcat(fs, temp);
        }
        else if (a[i] == ed)
        {
            /* Stuff another ending delimiter */
            strcat(fs, temp);
            strcat(fs, temp);
        }
        else
        {
            strcat(fs, temp);
        }
    }

    /* Add ending delimiter */
    temp[0] = ed;
    temp[1] = '\0';
    strcat(fs, temp);

    printf("After stuffing: %s\n", fs);

    return 0;
}
