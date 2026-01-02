#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,diceroll;
    for(i=1; i<20; i++){
    // printf(" %d\n", rand());
    diceroll=(rand()%6)+1;
    printf(" %d\n",diceroll);
    }
    return 0;
}
