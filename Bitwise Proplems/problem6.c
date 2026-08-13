#include <stdio.h>

int main ()
{
    int N=0;
    int lowest_ordar=0;

    printf("Enter any Number");
    scanf("%d",&N);

    for (int count = 0; count < 31; count++)
    {
        if (N & (1 << count))
        {
            printf("Lowest order %d", count);
            break;
        }
    }

    return 0;
}