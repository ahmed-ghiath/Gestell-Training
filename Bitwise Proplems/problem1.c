#include <stdio.h>

int main ()
{
    char N=0;

    printf ("Enter any number");
    scanf("%d",&N);

    printf("MSB %d", ((N>>7)&1));

    return 0;
}