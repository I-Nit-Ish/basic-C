#include <stdio.h>
#include <stdlib.h>

int main()
{
    char alphabet;
   // /*
    printf("enter alphabet a\n");
    scanf("%c",&alphabet); // in some compilers "%c" this shows error, but here it is working fine, but still it is better to use " %c"
    if (alphabet=='a'){
        printf("working\n");
    }
   // */
   /*
    printf("enter alphabet a\n");
    scanf(" %c", &alphabet);
     if (alphabet=='a'){
        printf("working\n");
    }
    */
    return 0;
}
