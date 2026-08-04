#include <stdio.h>
#include <string.h>

int f = 0, ll = 0;

char *binsub(char *x, char *y)
{
    static char w[50];
    int i;

    w[0] = '\0';

    for (i = 0; i < strlen(x); i++)
    {
        if ((x[i] == '1' && y[i] == '1') ||
            (x[i] == '0' && y[i] == '0'))
            strcat(w, "0");
        else
            strcat(w, "1");
    }

    return w;
}

char *bindiv(char *s, char *d)
{
    static char b[100], q[100];
    char *w;
    int i, j, k, x, h, p, l;

    x = 13;

    for (i = 0; i < strlen(s); i++)
    {
        if ((i + x) > strlen(s))
            x = (i + x) - strlen(s) + 1;

        k = 0;

        for (j = i; j < i + x; j++)
            b[k++] = s[j];

        b[k] = '\0';

        if (ll != 0)
            printf("\n%s", b);

        ll = 1;

        if (strlen(b) == 12)
            break;

        w = binsub(b, d);

        i = j - 1;

        for (l = 0; l < strlen(w); l++)
        {
            if (w[l] == '1')
                break;
        }

        if (l == strlen(w))
        {
            f = 1;
            return w;
        }

        p = 0;

        for (h = l; h < strlen(w); h++)
            q[p++] = w[h];

        q[p] = '\0';

        x = 13 - strlen(q);

        strcpy(b, q);
    }

    return b;
}

int main()
{
    char *a;
    char p[20] = "1100000001011";
    char g[100], g1[100], yy[30] = "";
    char td[100];

    int l = 0, i;

    printf("enter transfered data : ");
    scanf("%99s", g);

    printf("enter received data : ");
    scanf("%99s", td);

    strcpy(g1, g);

    strcat(g, "000000000000");

    printf("\n%s ) %s (", p, g);

    a = bindiv(g, p);

    if (strlen(a) < 12)
    {
        for (i = strlen(a); i < 12; i++)
            yy[l++] = '0';

        yy[l] = '\0';
    }

    strcat(yy, a);
    strcat(g1, yy);

    printf("\ncrc is %s", yy);

    strcat(td, yy);

    printf("\n\n%s ) %s (", p, td);

    ll = 0;
    f = 0;

    a = bindiv(td, p);

    printf("\n%s", a);
    printf("\n-----------------");

    if (f == 1)
        printf("\ndata transfered correctly\n");
    else
        printf("\ndata transfered incorrectly\n");

    return 0;
}
