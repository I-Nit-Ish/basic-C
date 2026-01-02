#include <stdio.h>
#include <stdlib.h>
#include<string.h>

int main()
{
    char a[]={"abcdefg"};
    char b[]={"khcdefg"};
    int i=0, flag=0;

    // printf("string same? %d, %d\n", strcmp(b,a),strcmp(a,b));

    while(a[i]!='\0')
    {
        if(a[i]==b[i])
        {
            flag=1;
        }
        else
        {
            flag=2;
            break;
        }
        i++;
    }
    if (flag==1)
    {
        printf("string same\n");
    }
    else
    printf("string not same\n");



    return 0;
}
