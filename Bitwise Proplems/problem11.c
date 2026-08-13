#include <stdio.h>

int main ()
{
    char N=0;
    int  No_Rotation=0;

    printf("Enter any Number");
    scanf("%hhd",&N);

    char Right=N;
    char Left=N;

    printf("Enter No of Rotation");
    scanf("%d",&No_Rotation);

    for (int count = 0; count < No_Rotation; count++)
    {
        Right=(Right>>1) | (Right<<7);
        Left=(Left<<1) | (Left>>7);
    }
    printf("Right Rotated %d \n",Right);
    printf("Left Rotated %d \n",Left);

    return 0;
}