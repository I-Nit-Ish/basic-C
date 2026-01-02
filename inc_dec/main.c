#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a, b;
    a=5;
    b=a++;
    //b=++a;
    //b=a--;
    //b=--a;
    printf("%d %d\n", a, b);
    return 0;
}
