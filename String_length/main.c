#include <stdio.h>
#include <stdlib.h>
#include<string.h>
int main()
{
    char a[]={"abcdefg"};
    int i=0;
    printf("string length %d\n", strlen(a));

    while(a[i]!='\0')
    {
        i++;

    }
    printf("string length %d\n", i);
    return 0;
}
