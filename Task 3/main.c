#include "MCAL/DIO/DIO_INTERFACE.h"
#include "HAL/BUZZER/BUZZER_INTERFACE.h"
#include <util/delay.h>

int main ()
{
    BUZZER_Init ();
    while (1)
    {
        BUZZER_On ();

        _delay_ms(1000);

        BUZZER_Off (); 

        _delay_ms(1000);
    }

    return 0;
}