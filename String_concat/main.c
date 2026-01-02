#include <stdio.h>
#include <stdlib.h>
#include<string.h>
int main()
{

    char a[]={"abcdefg"};
    char b[]={"abcdefg"};
    char c[]={};
    int i,j;
    //printf("string %s\n", strcat(a,b));
    printf("string a %s\n", a);
    printf("string b %s\n", b);

    for(i=0; a[i]!= '\0'; i++ )
    {
        c[i]=a[i];
        //printf("%d\n",i);
        //printf("string c %s\n", c);
    }
   // i+=1;
   // printf("%d",i);
  // c[i+j]=b[j];
  // printf("string c %s\n", c);

       for(j=0; b[j]!='\0'; j++ )
        {
            c[i+j]=b[j];
            printf("%d\n",j);
            printf("string c %s\n", c);

        }
    //printf("%d\n",j);
    //printf("string c %s\n", c);
    //*/
    return 0;
}
