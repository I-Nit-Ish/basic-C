#include <stdio.h>
#include <stdlib.h>

int main()
{
    char appl[20];
    char *pappl= appl;

    fgets(pappl, 20, stdin);
    puts(pappl);


    return 0;
}
