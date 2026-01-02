#include <stdio.h>
#include <stdlib.h>

int main()
{
    int friends=4;
    printf("i have %d friend%s\n", friends, (friends!=1? ("s"):(" ")));
    printf("i have %d friend%c\n", friends, (friends!=1? ('s'):(' ')));

    char name[20];
    printf("enter name in caps\n");
    scanf(" %s", &name);
   // printf((name[0]<'M')?("blue team"):("red team"));
   printf("%s", (name[0]<'M')?("blue team\n"):("red team\n"));
   (name[0]<'M')?printf("blue team"):printf("red team"); // has to be in caps or will show error
    return 0;
}
