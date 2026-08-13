#include <stdio.h>

int main ()
{
    int N=0;

    printf("Enter any Number");
    scanf("%d",&N);

    for (int count = 31; count >= 0; count--)
    {
        printf("%d",(N>>count)&1);
    }

    return 0;
}