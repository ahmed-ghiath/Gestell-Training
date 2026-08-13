#include <stdio.h>

int main () 
{
    int N=0;
    int count=0;

    printf("Enter any Number");
    scanf("%d",&N);

    for (count = 0; count < 31; count++)
    {
        if (((N>>count)&1))
        {
            break;
        }
    }

    printf("Trailing Zeros is %d",count);

    return 0;
}