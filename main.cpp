#include <stdio.h>
#include "pico/stdlib.h"
#include "hardware/uart.h"
#include "hardware/i2c.h"
#include "main.h"
#include "ADS1115.h"
#include "AS5600.h"

bool reserved_addr(uint8_t addr) {
    return (addr & 0x78) == 0 || (addr & 0x78) == 0x78;
}

void I2C_SCAN()
{
      uart_puts(UART_ID, "\nI2C Bus Scan\n");
      uart_puts(UART_ID, "   0  1  2  3  4  5  6  7  8  9  A  B  C  D  E  F\n");

      for (int addr = 0; addr < 0xFF; ++addr) {
            if (addr % 16 == 0) {
                  printf("%02x ", addr);
            }

            // Perform a 1-byte dummy read from the probe address. If a slave
            // acknowledges this address, the function returns the number of bytes
            // transferred. If the address byte is ignored, the function returns
            // -1.

            // Skip over any reserved addresses.
            int ret;
            uint8_t rxdata;
            if (reserved_addr(addr))
                  ret = PICO_ERROR_GENERIC;
            else
                  ret = i2c_read_blocking(M2_I2C, addr, &rxdata, 1, false);
            if (ret < 0)
            {
                  /* code */
                  uart_puts(UART_ID, ".");
            }
            else {
                  uart_puts(UART_ID, "@");
            }
            
            uart_puts(UART_ID, addr % 16 == 15 ? "\n" : "  ");
      }
      uart_puts(UART_ID, "Done.\n");
}


int main()
{
      //UART_INIT
      // Set up our UART
      uart_init(UART_ID, BAUD_RATE);
      gpio_set_function(UART_TX_PIN, GPIO_FUNC_UART);
      gpio_set_function(UART_RX_PIN, GPIO_FUNC_UART);
      //I2C0 INIT
      i2c_init(M1_I2C, M1_I2C_CLK);
      gpio_set_function(M1_I2C_SCL_PIN, GPIO_FUNC_I2C);
      gpio_set_function(M1_I2C_SDA_PIN, GPIO_FUNC_I2C);

      //I2C1 INIT
      i2c_init(M2_I2C, M2_I2C_CLK);
      gpio_set_function(M2_I2C_SCL_PIN, GPIO_FUNC_I2C);
      gpio_set_function(M2_I2C_SDA_PIN, GPIO_FUNC_I2C);

      sleep_ms(50);
      ADS1115_Init();

      while (true) {
            uint8_t temp_string[64];
            uint16_t temp[4];
            AS5600_read(0x00, (uint8_t*)temp, 1);
            snprintf((char*)temp_string, 64, "%x\n", temp[0]); 
            uart_puts(UART_ID, (const char*)temp_string);
            sleep_ms(1000);
      }

}
