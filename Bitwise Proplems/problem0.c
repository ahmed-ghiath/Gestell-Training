#include <stdio.h>

int main ()
{
    int N=0;

    printf("Enter any number");
    scanf("%d",&N);

    printf("LSB %d",N&1);

    return 0;
}