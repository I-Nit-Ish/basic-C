#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fpointer;
    fpointer=fopen("ladoo.txt","w+");
    fputs("ladoo & jalebi mine",fpointer);
    fseek(fpointer, 8, SEEK_SET);
    fputs("rasgulla mine",fpointer);
    fseek(fpointer, -4, SEEK_END);
    fputs("yours",fpointer);
    fclose(fpointer);
    return 0;
}
