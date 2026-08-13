#include <stdio.h>

int main ()
{
    int N=0;
    int highest_ordar=0;

    printf("Enter any Number");
    scanf("%d",&N);

    for (int count = 31; count > 0; count--)
    {
        if (N & (1 << count))
        {
            printf("Hihgest order%d",count);
            break;
        }
    }

    return 0;
}