#include "IR_Interface.h"

void IR_Init(void)
{
    DIO_InitPin(IR_Group, IR_Pin, Input);
}

uint8_t IR_Read(void)
{
    uint8_t state;

    DIO_ReadPin(IR_Group, IR_Pin, &state);

    if (IR_STATE == IR_Active_Low)
    {
        if (state == Low)
        {
            return IR_DETECTED;
        }
        else
        {
            return IR_NOT_DETECTED;
        }
    }
    else if (IR_STATE == IR_Active_High)
    {
        if (state == High)
        {
            return IR_DETECTED;
        }
        else
        {
            return IR_NOT_DETECTED;
        }
    }

    return IR_NOT_DETECTED;
}