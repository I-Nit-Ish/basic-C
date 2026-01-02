#include <stdio.h>
#include <stdlib.h>
#include<string.h>
int main()
{
    //try this prog with isalpha ctype also
    int w=0,i=0, len;
    //int p;
    //char a[]=" your life is-loading ";
    //char a[]=" your's life is-loading ";
    //char a[]=" your 1 life is loading ";
    char a[]="your life is loading";
    //char a[]="your life is loading";
    len=strlen(a);
    //p=len+1;
   // printf("%d\n", p);
    //printf("%d", len);
   // while(i<len )
        while(a[i]!='\0'){
        if(a[i]!=' ')
       // if(a[i]>'a'||a[i]<'z'||a[i]>'A'||a[i]<'Z')
            {
                i++;
        if(a[i]==' '||a[i]=='\0'||a[i]=='\n'||a[i]=='\t') //&& if(||a[i]<'0'||a[i]>'9'||)
            {
                printf("%d\n", i);
            w++;
            }
            //
        }
        //else
        //{continue;}
        else{ i++;}
    }

    printf("no. of words=%d", w);
    return 0;
}
