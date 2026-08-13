#include <stdio.h>

int main ()
{
    int N=0;
    int No_ones=0;
    int No_zeros=0;

    printf("Enter any Number");
    scanf("%d",&N);

    for (int count = 0; count < 31; count++)
    {
        if (((N>>count)&1))
        {
           No_ones++;
        }
        else 
        {
            No_zeros++;
        }   
    }
    printf("Number of Ones %d \n",No_ones);
    printf("Number of Zeros %d \n",No_zeros);

    return 0;
}