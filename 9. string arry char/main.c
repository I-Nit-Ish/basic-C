#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    // try similar experiment with array of int, float & other data types
    // open one part at a time & see output
    char name[14] = "Bucky Roberts";
  printf("My name is %s \n", name);

  // /*
 // name[2], name[3] = 'xy';
 // name[2], name[3] = 'x','y';//how is this working?
 name[2] = 'x';
  // this should put z in place of c, but it is putting a garbage value, how else can u do something similar
  // "x", lead to error, 'x' fixed it
  printf("My name is %s \n", name);
   // */
  /*
  name[2,3] = 'xy';
  printf("My name is %s \n", name);
  */
  /*
  name[2] = '\n';
  printf("My name is %s \n", name);
  */
  /*
  name[2] = 'xy';
  printf("My name is %s \n", name);
  */

    /*
    char a[6]="zxcvb";
    printf("%s\n",a);
    */
    /*char a[3/2]="zxcvb";
    printf("%s\n",a);*/

    /*char a[2+2]="zxcvb";
    printf("%s\n",a);*/

    /*char a[1*2]="zxcvb";
    printf("%s\n",a);*/

    /*char a[3.2]="zxcvb";
    printf("%s\n",a);*/

    /*int b=3;
    char a[b]="zxcvb";
    printf("%s\n",a);*/

    /*char a[5]="zxcvb";
    printf("%s\n",a);*/

    /*char a[8]="zxcvb";
    printf("%s\n",a);*/

    /*int b=4;
    char a[6]="zxcvb";
    printf("%bs\n",a); */

    /*char a[6]="zxcvb";
    printf("%1/2s\n",a); */

    /*
    a[5]="t";
    printf("%s\n",a);

    a[6]="t";
    printf("%s\n",a);

    a[2]="t";
    printf("%s\n",a);
    */

    /*a[6]="t";
    printf("%s\n",a);*/

    /* a[2] = 5;
    printf(" %s ", a);*/


    return 0;
}
