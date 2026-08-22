#include "MCAL/DIO/DIO_INTERFACE.h"
#include "HAL/IR sensor/IR_Interface.h"

int main()
{
    uint8_t State;

    IR_Init();

    while (1)
    {
        State = IR_Read();
    }

    return 0;
}