#include "LED_INTERFACE.h"

void LED_Init(void)
{
    DIO_InitPin(LED_GROUP , LED_PIN , Output);
}

void LED_On(void)
{
    if(LED_STATE == LED_ACTIVE_HIGH)
    {
        DIO_WritePin(LED_GROUP , LED_PIN , High);
    } 
    else if(LED_STATE == LED_ACTIVE_LOW)
    {
        DIO_WritePin(LED_GROUP , LED_PIN , Low);
    }
}
void LED_Off(void)
{
    if(LED_STATE == LED_ACTIVE_HIGH) 
    {
        DIO_WritePin(LED_GROUP , LED_PIN , Low);
    } 
    else if(LED_STATE == LED_ACTIVE_LOW) 
    {
       DIO_WritePin(LED_GROUP , LED_PIN , High);
    }
}
void LED_Toggle(void)
{
    DIO_TogglePin(LED_GROUP , LED_PIN);
}