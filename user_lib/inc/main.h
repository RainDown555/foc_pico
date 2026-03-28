#ifndef _MAIN_H_
#define _MAIN_H_


// UART defines
// By default the stdout UART is `uart0`, so we will use the second one
#define UART_ID uart1
#define BAUD_RATE 115200

// Use pins 4 and 5 for UART1
// Pins can be changed, see the GPIO function select table in the datasheet for information on GPIO assignments
#define UART_TX_PIN 4
#define UART_RX_PIN 5

#define M1_I2C i2c0
#define M1_I2C_CLK 100 * 1000 //400khz
#define M1_I2C_SDA_PIN 0
#define M1_I2C_SCL_PIN 1  

#define M2_I2C i2c1
#define M2_I2C_CLK 100 * 1000 //400khz
#define M2_I2C_SDA_PIN 2
#define M2_I2C_SCL_PIN 3  





#endif
