#include "AS5600.h"

void AS5600_writecmd(uint8_t cmd, bool nostop)
{
      i2c_write_blocking(M1_I2C, AS5600_ADDR, &cmd, 1, nostop);
}

void AS5600_readdata(uint8_t *dst, uint32_t num)
{
      i2c_read_blocking(M1_I2C, AS5600_ADDR, dst, num, false);
}

void AS5600_writedata(uint8_t *src, uint32_t num)
{
      i2c_write_blocking(M1_I2C, AS5600_ADDR, src, num, false);
}

void AS5600_read(uint8_t reg, uint8_t *buf, uint32_t num) 
{
      AS5600_writecmd(reg, false);
      AS5600_readdata(buf, num);
}

void AS5600_write(uint8_t reg, uint8_t *buf, uint32_t num)
{
      AS5600_writecmd(reg, true);
      AS5600_writedata(buf, num);
}

void AS5600_Init()
{


}
