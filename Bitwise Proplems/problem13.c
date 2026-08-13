#include <stdio.h>

int main ()
{
    int N=0;

    printf("Enter any Number");
    scanf("%d",&N);

    if (N & 1)
    {
        printf("The Number is odd %d \n",N);
    }
    else
    {
        printf("The Number is even %d \n",N);
    }

    return 0;
}