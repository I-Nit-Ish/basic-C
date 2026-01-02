#include <stdio.h>
#include <stdlib.h>

int main()
{
    float averageprofit;
    int priceofpumpkin=80,sales=4,workdays=7 ;
    averageprofit=(float)(priceofpumpkin*sales)/workdays;
    printf("%f\n",averageprofit );
    averageprofit=((float)priceofpumpkin*(float)sales)/(float)workdays;
    printf("%f\n",averageprofit );
    printf("%d\n", (int)averageprofit );
    printf("%f\n", (int)averageprofit );
    return 0;
}
