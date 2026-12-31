#include <stdio.h>
void main()
{
    int a = 12; 
    printf("a = %d\n",a);
    float f = 23;
    printf("f = %f\n",f);
    //implicit
    float f1 = a;
    printf("f1 = %f\n",f1);

    float p= 12.23;
    int b = p;
    printf("b = %d\n",b);

    int i = 10;
    int j = 3;
    //explicit
    float c = (float)i / (float)j;
    printf("c = %f\n", c);
}