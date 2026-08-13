#include <stdio.h>

int main ()
{
    int N=0;

    printf("Enter any Number");
    scanf("%d",&N);

    for (int count = 31; count > 0; count--)
    {
        if (N & (1<<count))
        {
            printf("Leading Zeros %d",31-count);
            break;
        }
    }

    return 0;
}