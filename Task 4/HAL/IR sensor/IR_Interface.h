#ifndef IR_INTERFACE_H
#define IR_INTERFACE_H

#include "../../MCAL/DIO/DIO_INTERFACE.H"
#include "IR_Config.h"
#include "IR_Private.h"

#include <stdint.h>

void IR_Init (void);

uint8_t IR_Read (void);


#endif