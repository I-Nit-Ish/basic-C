#include <stdio.h>
#include <stdlib.h>
#include<ctype.h>

int main()
{
    //int tuna='b';
    int tuna='&';
   // int tuna="b";
   // char tuna='b';
 //  float tuna='b';
   // int tuna='9';
   //char tuna='9';
   //char tuna=9;
    //float tuna='9';
  // int tuna='$';
  //char tuna='$';
   //float tuna='$';

   if(isalpha(tuna)){
        printf("%c is a letter\n", tuna);
       // printf("%d is a letter\n", tuna);
        // printf("%f is a letter\n", tuna);
        if(isupper(tuna)){printf("%c is an upper\n", tuna);}
        else{printf("%c is not an upper\n", tuna);}
    }else{
    if (isdigit(tuna)){
        printf("%c is a number\n", tuna);
        printf("%d is a number\n", tuna);
        printf("%f is a number\n", tuna);
    }
    else{
    printf("%c is ???\n", tuna);
    printf("%d is ???\n", tuna);
    printf("%f is ???\n", tuna);
    }}
    /*
     if (isalnum(tuna)){
        printf("%c is a alnum\n", tuna);
        printf("%d is a alnum\n", tuna);
        printf("%f is a alnum\n", tuna);
     }
      if (isascii(tuna)){
        printf("%c is a ascii\n", tuna);
        printf("%d is a ascii\n", tuna);
        printf("%f is a ascii\n", tuna);
     }*/
    return 0;
}
