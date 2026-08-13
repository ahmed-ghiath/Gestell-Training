#include <stdio.h>

int main()
{
    int N=0;

    printf("Enter any Number");
    scanf("%d",&N);

    N=~N;

    printf("Number after bits are flipped %d",N);

    return 0;
}