#include <stdio.h>
void main()
{
    // (< , ++)(>, --)
    // 1.for(initialization;condition;incre/decre){body}
    int i;
    for (i = 1; i <= 10; i++)
    {
        printf("i = %d\n", i);
    }
    for (i = 10; i >= 1; i--)
    {
        printf("i = %d\n", i);
    }
    // 2.while(condition){body}
    int j = 1;
    while (j <= 5)
    {
        printf("j = %d\n", j);
        j++;
    }
    int k = 5;
    while (k >= 1)
    {
        printf("k = %d\n", k);
        k--;
    }

    // 3.do{body} while(condition);
    int p = 1;
    do
    {
        printf("p = %d\n", p);
        p++;
    } while (p <= 5);

    int q = 5;
    do
    {
        printf("q = %d\n", q);
        q--;
    } while (q >= 1);
}