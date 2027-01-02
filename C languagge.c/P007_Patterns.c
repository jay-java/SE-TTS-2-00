#include <stdio.h>

void main()
{
    //  123
    // 1 ***
    // 2 ***
    // 3 ***
    for (int i = 1; i <= 5; i++)
    { // row
        for (int j = 1; j <= 5; j++)
        { // column
            printf("*");
        }
        printf("\n");
    }

    for (int i = 1; i <= 5; i++)
    { // row
        for (int j = 1; j <= i; j++)
        { // column
            printf("%d", i);
        }
        printf("\n");
    }

    for (int i = 1; i <= 5; i++)
    { // row
        for (int j = 1; j <= i; j++)
        { // column
            printf("%d", j);
        }
        printf("\n");
    }

    for (int i = 1; i <= 5; i++)
    { // row
        for (int s = 4; s >= i; s--)
        { // space
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        { // column
            printf("* ");
        }
        printf("\n");
    }

    // *****
    //  ****
    //   ***
    //    **
    //     *
    for (int i = 1; i <= 5; i++)
    { // row
        for (int s = 2; s <= i; s++)
        { // space
            printf(" ");
        }
        for (int j = 5; j >= i; j--)
        { // column
            printf("*");
        }
        printf("\n");
    }
}