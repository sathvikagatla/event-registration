#include <stdio.h>
#include <string.h>

int f = 0, ll = 0;

const char *binsub(const char *x, const char *y)
{
    static char w[30];
    int i;

    w[0] = '\0';

    for (i = 0; i < strlen(x); i++)
    {
        if ((x[i] == '1' && y[i] == '1') ||
            (x[i] == '0' && y[i] == '0'))
        {
            strcat(w, "0");
        }
        else
        {
            strcat(w, "1");
        }
    }

    return w;
}

const char *bindiv(const char *s, const char *d)
{
    static char b[50], q[50];
    const char *w;
    int i, j, k, x, h, p, l;

    k = 0;
    x = 13;
    p = 0;

    b[0] = '\0';
    q[0] = '\0';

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

        printf("\n%s", d);
        printf("\n-----------------");

        w = binsub(b, d);

        k = 0;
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

        k = strlen(q);
        p = 0;
    }

    return b;
}

int main()
{
    char *a;
    char p[20] = "1100000001011";
    char g[100], g1[100], yy[30] = "", td[100];
    const char *aa;

    int l = 0, i;

    printf("enter transfered data : ");
    scanf("%99s", g);

    printf("enter received data : ");
    scanf("%99s", td);

    strcpy(g1, g);

    strcat(g, "000000000000");

    printf("\n%s ) %s (", p, g);

    a = (char *)bindiv(g, p);

    if (strlen(a) < 12)
    {
        for (i = strlen(a); i < 12; i++)
            yy[l++] = '0';

        yy[l] = '\0';
    }

    strcat(yy, a);
    strcat(g1, yy);

    printf("\ncrc is %s", yy);
    printf("\n------------------");

    strcat(td, yy);

    printf("\n\n%s ) %s (", p, td);

    ll = 0;

    aa = bindiv(td, p);

    printf("\n%s", aa);
    printf("\n-----------------");

    if (f == 1)
        printf("\ndata transfered correctly\n");
    else
        printf("\ndata transfered incorrectly\n");

    return 0;
}
