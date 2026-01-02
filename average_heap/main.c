#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,n=0,total=0;
    int * pointsArray;
    float average=0;

    printf("how many numbers \n");
    scanf("%d", &n);

    pointsArray=(int*)malloc(n*sizeof(int));

    printf("enter numbers\n");
    for(i=0;i<n;i++){
        scanf("%d", &pointsArray[i]);
        total+=pointsArray[i];
    }
    average=(float)total/(float) n;
    printf("average is %f", average);

    free(pointsArray);
    return 0;
}
