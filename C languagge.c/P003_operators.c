#include <stdio.h>
void main()
{
    // 1.Arithmetic -> +,-,*,/,%
    int a = 10, b = 3, c;
    c = a + b;
    printf("c = %d\n", c); // 12
    c = a - b;
    printf("c = %d\n", c); // 8
    c = a * b;
    printf("c = %d\n", c); // 20
    c = a / b;
    printf("c = %d\n", c); // 5
    c = a % b;
    printf("c = %d\n", c);

    float base = 243.45;
    float height = 23.23;
    float areaOfTriangle = (base * height) / 2;
    printf("area of tringle = %f\n", areaOfTriangle);

    float radius = 43.5;
    float h = 12.23;
    float surfaceAreaOfCyclinder = 2 * 3.14 * radius * (radius + h);
    printf("surface area of cylinder = %f\n", surfaceAreaOfCyclinder);

    // 2.assignment -> =,+=,-=,*=,/=
    int i = 12;
    i += 12;               // i = i + 12
    printf("i = %d\n", i); // 24

    i -= 10; // i = i -10
    printf("i = %d\n", i);

    i *= 2; // i = i*2
    printf("i = %d\n", i);

    i /= 2;
    printf("i = %d\n", i);

    int j = 10;
    i += j; // i = i+j
    printf("i = %d\n", i);

    // 3.unary -> ++,--
    int p = 10;
    p++; // p = p+1
    printf("p = %d\n", p);

    p++;
    printf("p = %d\n", p);

    p--;                   // p = p-1
    printf("p = %d\n", p); // 11

    int q = p++; // post increment
    printf("q = %d\n", q);
    printf("p = %d\n", p);

    // 4.relational operator -> >,>=,<,<=,==,!=
    int i1;
    printf("enter value of i = ");
    scanf("%d", &i1);
    int j1;
    printf("enter value of j = ");
    scanf("%d", &j1);

    // i1 > j1 => true/false
    // 0 ->false , 1->true
    printf("%d\n", (i1 > j1));
    printf("%d\n", (i1 >= j1));
    printf("%d\n", (i1 < j1));
    printf("%d\n", (i1 <= j1));
    printf("%d\n", (i1 == j1));
    printf("%d\n", (i1 != j1));

    //5.logical -> &&,||,!
}