#ifndef _ADS_1115_H
#define _ADS_1115_H

#ifdef __cplusplus
extern "C" {
#endif

#define ADS1115_ADDR 0x48
#define ADS1115_CONVERT_REG   0x00 //转换寄存器，存储转换值
#define ADS1115_CONFIG_REG    0x01
#define ADS1115_LO_THRESH_REG 0x02 //比较器下阈值
#define ADS1115_HI_THRESH_REG 0x03 //比较器上阈值


//FOR CONFIG
#define CONFIG_OS_NO_EFFECT (0 << 15)
#define CONFIG_OS_START (1 << 15)
#define CONFIG_MUX_A0_A1 (0 << 12)
#define CONFIG_MUX_A0_A3 (1 << 12)
#define CONFIG_MUX_A1_A3 (2 << 12)
#define CONFIG_MUX_A2_A3 (3 << 12)
#define CONFIG_MUX_A0_GND (4 << 12)
#define CONFIG_MUX_A1_GND (5 << 12)
#define CONFIG_MUX_A2_GND (6 << 12)
#define CONFIG_MUX_A3_GND (7 << 12)
#define CONFIG_PGA_FSR_6144 (0 << 9)
#define CONFIG_PGA_FSR_4096 (1 << 9)
#define CONFIG_PGA_FSR_2048 (2 << 9)
#define CONFIG_PGA_FSR_1024 (3 << 9)
#define CONFIG_PGA_FSR_0512 (4 << 9)
#define CONFIG_PGA_FSR_0256 (5 << 9)
#define CONFIG_MODE_CONTINUOUS (0 << 8)
#define CONFIG_MODE_SINGLE (1 << 8)
#define CONFIG_DR_8SPS (0 << 5)
#define CONFIG_DR_16SPS (1 << 5)
#define CONFIG_DR_32SPS (2 << 5)
#define CONFIG_DR_64SPS (3 << 5)
#define CONFIG_DR_128SPS (4 << 5)
#define CONFIG_DR_250SPS (5 << 5)
#define CONFIG_DR_475SPS (6 << 5)
#define CONFIG_DR_860SPS (7 << 5)
#define CONFIG_COMP_MODE_TRADITION (0 << 4)
#define CONFIG_COMP_MODE_WINDOW (1 << 4)
#define CONFIG_COMP_POL_LOW (0 << 3)
#define CONFIG_COMP_POL_HIGH (1 << 3)
#define CONFIG_COMP_LAT_NONLATCHING (0 << 2)
#define CONFIG_COMP_LAT_LATCHING (1 << 2)
#define CONFIG_RDY_ASSERT_AFTER_ONE (0 << 1)
#define CONFIG_RDY_ASSERT_AFTER_TWO (1 << 1)
#define CONFIG_RDY_ASSERT_AFTER_FOUR (2 << 1)
#define CONFIG_RDY_ASSERT_DISABLE (3 << 1)



/*ADS1115 LOGIC
      16bit reg
      Read: DeviceADDR_W -> REG_ADDR -> DeviceADDR_R -> ReadH -> ReadL
      Write: DeviceADDR_W -> REG_ADDR -> WriteH -> WriteL
*/
#include <stdint.h>
#include "hardware/i2c.h"
#include "main.h"


void ADS1115_read(uint8_t reg, uint8_t *buf, uint32_t num);
void ADS1115_write(uint8_t reg, uint8_t *buf, uint32_t num);
void ADS1115_Init();

#ifdef __cplusplus
}
#endif

#endif
