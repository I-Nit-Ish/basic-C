#include <stdio.h>
#include <stdlib.h>

int main()
{   int a=0,b=0,c=0;
    printf("Enter 3 no.\n");
    scanf("%d %d %d", &a,&b,&c);
    printf("a= %d, b= %d, c= %d \n", a,b,c);
/*
    if(a>b)
    {
     if(a>c)
        printf("a is greatest\n");
    }
    else if(b>c)
     {
      if(b>a)
        printf("b is greatest\n");
     }
    else if (c>a)
     {
        if (c>b)
        printf("c is greatest\n");
     }
 */

        if((a>b) && (a>c))
    {
        printf("a is greatest\n");
    }
    else if((b>c) && (b>a))
     {
        printf("b is greatest\n");
     }
    else
     {
        printf("c is greatest\n");
     }
    return 0;
}
