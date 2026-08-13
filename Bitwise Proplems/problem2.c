#include <stdio.h>

int main ()
{
    int N=0;
    int No_Bit=0;

    printf("Enter any Number");
    scanf("%d",&N);

    printf("Enter Number of Bit");
    scanf("%d",&No_Bit);

    printf("the bit is %d",((N>>No_Bit)&1));


    return 0;
}