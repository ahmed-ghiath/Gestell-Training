#include "MCAL/DIO/DIO_INTERFACE.h"
#include "MCAL/Timer0/Timer0_Interface.h"

int main()
{
    DIO_InitPin(Dio_GroupB, DIO_Pin3, Output);
    
    Timer0_Config_t Config;
    Config.TimerMode = Timer0_FastPWM;
    Config.PWMOutputMode = Timer0_OC0NinInverting;
    TIMER0_Init(Config);
    
    TIMER0_SetPWM_DutyCycle(5);

    TIMER0_Start(Timer0_Prescaller64);


    return 0;
}