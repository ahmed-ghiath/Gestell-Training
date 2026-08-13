#include <stdio.h>

int main ()
{
    int N=0;
    int No_Bit=0;

    printf("Enter any Number");
    scanf("%d",&N);

    printf("Enter the No of Bit Need to set");
    scanf("%d",&No_Bit);

    printf("Number after setting %d", N|(1<<No_Bit));


    return 0;
}