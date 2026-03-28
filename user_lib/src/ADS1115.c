#include "ADS1115.h"

void ADS1115_writecmd(uint8_t cmd, bool nostop)
{
      i2c_write_blocking(M2_I2C, ADS1115_ADDR, &cmd, 1, nostop);
}

void ADS1115_readdata(uint8_t *dst, uint32_t num)
{
      i2c_read_blocking(M2_I2C, ADS1115_ADDR, dst, num, false);
}

void ADS1115_writedata(uint8_t *src, uint32_t num)
{
      i2c_write_blocking(M2_I2C, ADS1115_ADDR, src, num, false);
}

void ADS1115_read(uint8_t reg, uint8_t *buf, uint32_t num) 
{
      ADS1115_writecmd(reg, false);
      ADS1115_readdata(buf, num);
}

void ADS1115_write(uint8_t reg, uint8_t *buf, uint32_t num)
{
      ADS1115_writecmd(reg, true);
      ADS1115_writedata(buf, num);
}


void ADS1115_Init()
{
      uint16_t temp_cmd;
      uint8_t buf[3];
      temp_cmd =  CONFIG_OS_NO_EFFECT     
                        |     CONFIG_MUX_A0_GND
                        |     CONFIG_PGA_FSR_2048 
                        |     CONFIG_MODE_CONTINUOUS
                        |     CONFIG_DR_128SPS
                        |     CONFIG_COMP_MODE_WINDOW
                        |     CONFIG_COMP_POL_HIGH
                        |     CONFIG_COMP_LAT_NONLATCHING
                        |     CONFIG_RDY_ASSERT_AFTER_ONE;
      buf[0] = ADS1115_CONFIG_REG;
      buf[1] = (temp_cmd & 0xff00) >> 8;
      buf[2] = temp_cmd & 0x00ff;
      ADS1115_writedata(buf, 3);

      temp_cmd = 0x8000;
      buf[0] = ADS1115_HI_THRESH_REG;
      buf[1] = (temp_cmd & 0xff00) >> 8;
      buf[2] = temp_cmd & 0x00ff;     
      ADS1115_writedata(buf, 3);

      temp_cmd = 0x0000;
      buf[0] = ADS1115_LO_THRESH_REG;
      buf[1] = (temp_cmd & 0xff00) >> 8;
      buf[2] = temp_cmd & 0x00ff;
      ADS1115_writedata(buf, 3);
}

      









