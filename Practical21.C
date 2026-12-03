//Experiment with auto, static, register, and extern variables.
// Storage classes in C: auto, static, register and extern, along with their scope, lifetime and default values.
#include <stdio.h>

int count = 10;

void counter()
{
    auto int a = 0;
    static int s = 0;

    a++;
    s++;

    printf("Auto = %d, Static = %d\n", a, s);
}

int main()
{
    extern int count;
    register int i;

    printf("Extern count = %d\n", count);

    for(i = 1; i <= 3; i++)
    {
        printf("Call %d: ", i);
        counter();
    }

    return 0;
}
