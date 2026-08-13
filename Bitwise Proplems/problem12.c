#include <stdio.h>

int main ()
{
    int N1=0;
    int N2=0;

    printf("Enter Number one");
    scanf("%d",&N1);

    printf("Enter Number two");
    scanf("%d",&N2);

    N1=N1^N2;
    N2=N1^N2;
    N1=N1^N2;

    printf("Number one after swap %d \n",N1);
    printf("Number twov after swap %d \n",N2);

    return 0;
}