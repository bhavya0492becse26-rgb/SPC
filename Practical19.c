
// Aim: To demonstrate auto, static, register and extern storage classes.
// Concepts Used: Storage classes, scope, lifetime, functions.

#include <stdio.h>

int x = 100;

void display()
{
    static int s = 1;

    s++;

    printf("Static variable = %d\n", s);
}

int main()
{
    auto int a = 10;
    register int r = 20;
    extern int x;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("Extern variable = %d\n", x);

    display();
    display();

    return 0;
}
