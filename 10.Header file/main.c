#include <stdio.h>
#include <stdlib.h>
#include "Buckysinfo.h"
//why "Buckysinfo.h" & not <Buckysinfo.h>
int main()
{
    int girlsAge = (AGE / 2) + 7;
    printf("%s can date girls age %d or older.", MYNAME, girlsAge);
    // learn more about preprocessors, header file & global variable
    return 0;
}
