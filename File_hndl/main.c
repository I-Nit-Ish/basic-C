#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fpointer;
    fpointer=fopen("ladoo.txt","w");
    fprintf(fpointer,"maysore pak\n");
    fclose(fpointer);

    return 0;
}
