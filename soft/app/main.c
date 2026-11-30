#include <stdio.h>
#include <unistd.h>
#include "system.h"
#include "altera_avalon_pio_regs.h"

int main(void)
{
    unsigned int leds = 1;

    printf("Hello, world!\n");

    while (1)
    {
        // Envoie la valeur sur les 10 LEDs connectees a PIO_0_BASE
        IOWR_ALTERA_AVALON_PIO_DATA(PIO_0_BASE, leds & 0x3FF);

        // Decale la LED allumee de droite a gauche (0 a 9)
        leds <<= 1;
        if (leds >= (1 << 10))
        {
            leds = 1;
        }

        // Pause de 200 ms (50 MHz pris en compte par la HAL)
        usleep(200000);
    }

    return 0;
}
