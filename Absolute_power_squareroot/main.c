#include <stdio.h>
#include <stdlib.h>
#include<math.h>
#include<ctype.h>

int main()
{
    int a,b,c,d;
    // c=a-b; // gives error as it calculate garbage value
    printf("enter a & b \n");
    scanf(" %d %d", &a, &b);
    /*
    printf("enter a \n");
    scanf(" %d", &a);
    printf("enter b \n");
    scanf(" %d", &b);
    */
    printf(" %d - %d = %d \n", a,b,c=a-b);
    printf(" %d - %d = %d \n", a,b,abs(c=a-b));
    printf("%f \n", pow(4,2)); // does not work with %d
    printf("%f \n", pow(4*pow(a,b),2));
    printf(" a to pow b %f \n", d=pow(a,b));
    printf("%f \n", sqrt(8));
    printf("%f \n", sqrt(d));
    return 0;
}
