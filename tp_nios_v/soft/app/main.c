#include <stdio.h>
#include <stdint.h>
#include <unistd.h>
#include "system.h"
#include "altera_avalon_pio_regs.h"
#include "altera_avalon_i2c.h"

#define ADXL345_ADDR    0x53  
#define REG_DEVID       0x00  
#define REG_POWER_CTL   0x2D  
#define REG_DATAX0      0x32  

#define NB_LEDS         10
#define MAX_G_RAW       256   

int main(void)
{
    ALT_AVALON_I2C_DEV_t *i2c_dev = alt_avalon_i2c_open(I2C_0_NAME);
    if (i2c_dev == NULL) {
        printf("Erreur : impossible d'ouvrir %s\n", I2C_0_NAME);
        return -1;
    }

    alt_avalon_i2c_master_target_set(i2c_dev, ADXL345_ADDR);

    
    uint8_t txbuffer[2];
    uint8_t rxbuffer[6];

    txbuffer[0] = REG_DEVID;
    alt_avalon_i2c_master_tx_rx(i2c_dev, txbuffer, 1, rxbuffer, 1, ALT_AVALON_I2C_NO_INTERRUPTS);
    printf("DEVID = 0x%02X (attendu : 0xE5)\n", rxbuffer[0]);

    
    txbuffer[0] = REG_POWER_CTL;
    txbuffer[1] = 0x08;
    alt_avalon_i2c_master_tx(i2c_dev, txbuffer, 2, ALT_AVALON_I2C_NO_INTERRUPTS);

    while (1) {
        
        txbuffer[0] = REG_DATAX0;
        alt_avalon_i2c_master_tx_rx(i2c_dev, txbuffer, 1, rxbuffer, 6, ALT_AVALON_I2C_NO_INTERRUPTS);

        int16_t x = (rxbuffer[1] << 8) + rxbuffer[0];
        int16_t y = (rxbuffer[3] << 8) + rxbuffer[2];
        int16_t z = (rxbuffer[5] << 8) + rxbuffer[4];

        
        int16_t val = x;
        if (val >  MAX_G_RAW) val =  MAX_G_RAW;
        if (val < -MAX_G_RAW) val = -MAX_G_RAW;

        
        int led_index = ((val + MAX_G_RAW) * (NB_LEDS - 1)) / (2 * MAX_G_RAW);
        IOWR_ALTERA_AVALON_PIO_DATA(PIO_0_BASE, (1U << led_index));

        usleep(50000); // 50 ms (20 Hz)
    }

    return 0;
}
