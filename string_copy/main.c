#include <stdio.h>
#include <stdlib.h>

int main()
{
    char a[]="avardakedabra";
    char b[]={};
    char c[]="Alahmora";
    int i,j;
    int k=0;
    printf("string a %c\n",a[3]);
    printf("string a %s\n",a);
   // b=a; printf("string b %s\n",b);
   //b[]=a[];printf("string b %s\n",b);
    // b[3]=a[3]; printf("string b %c\n",b[3]);
    for(i=0; a[i]!='\0';i++)
     {
         b[i]=a[i];
         printf("string b %c\n",b[i]);
     }
     printf("string b %s\n",b);
     printf("i %d\n",i);

      for(j=0; c[j]!='\0';j++)
     {  k=i+j;
     printf("k %d\n",k);
    printf("string c %c\n",c[j]);
   //  b[k]=c[j];
  //printf("string b %c\n",b[k]);

     }

    //printf("string c %s\n",c);
   // b[13]=c[0];
    printf("string b %s\n",b);

    return 0;
}
