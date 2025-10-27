#include "Delay.h"

void delay_ms(u64_t time) 
{
    for (unsigned long int i = 0; i < time; i++) {
        for (unsigned long int j = 0; j < 255; j++) {
            // waste some time (software delay)
        }
    }
}