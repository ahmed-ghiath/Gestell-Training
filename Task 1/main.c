#include "MCAL/DIO/DIO_INTERFACE.h"
#include "HAL/LED/LED_INTERFACE.h"

#include <util/delay.h>

int main ()
{
    DIO_InitPin(Dio_GroupD,DIO_Pin4,Output);

    while (1)
    {
        LED_Toggle();
        _delay_ms(500);
    }

    return 0;
}