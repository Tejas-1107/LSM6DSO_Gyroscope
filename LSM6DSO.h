#ifndef __LSM6DSO_H
#define __LSM6DSO_H

#include "main.h"
#include "i2c.h"

#define LSM6DSO_I2C_SLAVE_ADDRESS_READ					((0X6A << 1) | 1)
#define LSM6DSO_I2C_SLAVE_ADDRESS_WRITE					((0X6A << 1) | 0)

#define LSM6DSO_WHO_AM_I_REGISTER_ADDDRESS			(0X0F)                 //read

typedef struct
{
	uint8_t who_am_i;
	
}LSM6DSO_t;

extern LSM6DSO_t LSM6DSO;

void LSM6DSO_WHO_AM_I_REGISTER(void); 


void LSM6DSO_READ_REGISTER(uint8_t,uint8_t*);




#endif
