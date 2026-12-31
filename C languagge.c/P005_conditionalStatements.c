#include <stdio.h>

void main()
{
    printf("enter a = ");
    int a;
    scanf("%d", &a);

    printf("enter b = ");
    int b;
    scanf("%d", &b);

    // 1.if else
    if (a < b)
    {
        printf("condition true\n");
    }
    else
    {
        printf("condition false\n");
    }
    // 2.nested if
    printf("enter age = ");
    int age;
    scanf("%d", &age);
    if (age > 18)
    {
        if (age < 60)
        {
            printf("you are eligible!\n");
        }
        else
        {
            printf("age is greater than 18 but not less than 60\n");
        }
    }
    else
    {
        printf("age is less than 18\n");
    }

    // 3.else if ladder
    printf("enter mark = ");
    int per;
    scanf("%d", &per);
    if (per < 33)
    {
        printf("fail!\n");
    }
    else if (per >= 33 && per <= 60)
    {
        printf("pass class\n");
    }
    else if (per >= 61 && per <= 70)
    {
        printf("C class\n");
    }
    else if (per >= 71 && per <= 80)
    {
        printf("B class\n");
    }
    else if (per >= 81 && per <= 90)
    {
        printf("A class\n");
    }
    else if (per >= 91 && per <= 100)
    {
        printf("A+ class\n");
    }
    else
    {
        printf("invalid input\n");
    }

    // 4.switch case
    printf("1.English 2.Hindi 3.Gujarati\n");
    printf("enter your choice");
    int choice;
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        printf("you selected english\n");
        break;
    case 2:
        printf("you selected hindi\n");
        break;
    case 3:
        printf("you seelcted gujarati\n");
        break;
    default:
        printf("invalid input\n");
        break;
    }
}