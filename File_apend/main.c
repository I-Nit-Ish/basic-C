#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fpointer;
    fpointer=fopen("ladoo.txt","a");
    fprintf(fpointer," mine \n");
    fclose(fpointer);

    return 0;
}
