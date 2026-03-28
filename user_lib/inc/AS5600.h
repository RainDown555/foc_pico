#ifndef _AS5600_H
#define _AS5600_H

#ifdef __cplusplus
      extern "C" {
#endif


#define AS5600_ADDR 0x36
//REG
#define RAW_ANGLE_H_REG 0x0C
#define RAW_ANGLE_L_REG 0x0D
#define STATUS_REG 0x0B
#define AGC_REG 0x1A

#include <stdint.h>
#include "hardware/i2c.h"
#include "main.h"


void AS5600_read(uint8_t reg, uint8_t *buf, uint32_t num);

#ifdef __cplusplus
      }
#endif


#endif