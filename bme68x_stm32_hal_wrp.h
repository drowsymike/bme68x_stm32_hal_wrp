#ifndef BME68X_STM32_HAL_WRP_CONF_H
#define BME68X_STM32_HAL_WRP_CONF_H

#include "bme68x_stm32_hal_wrp_conf.h"

#define BME68X_STM32_HAL_WRP_I2C_READ_TIMEOUT 100
#define BME68X_STM32_HAL_WRP_I2C_WRITE_TIMEOUT 100

/*---------------------------------------------------------------------------*/

#define BME68X_CHECK_NULL(ptr) \
    do { \
        if ((ptr) == NULL) { \
            return EINVAL; \
        } \
    } while (0)

/*---------------------------------------------------------------------------*/

typedef struct {
    I2C_HandleTypeDef *hi2c;
    SPI_HandleTypeDef *hspi;
    uint16_t dev_addr;
} sensor_i2c_ctx_t;

/*---------------------------------------------------------------------------*/

/*
    Function is a wrapper. It uses:
        HAL_I2C_Mem_Read  (&hi2c, DevAddress, MemAddSize, Size, *pData, Size, Timeout)
        bme68x_read_fptr_t(reg_addr, *reg_data, length, *intf_ptr)
*/
/*
    Before calling the function, check the state of the sensor's SDO pin and use either 
    BME68X_I2C_ADDR_LOW or BME68X_I2C_ADDR_HIGH accordingly
*/
/*!
 * @brief Bus communication function pointer which should be mapped to
 * the platform specific read functions of the user
 *
 * @param[in]     reg_addr : 8bit register address of the sensor
 * @param[out]    reg_data : Data from the specified address
 * @param[in]     length   : Length of the reg_data array
 * @param[in,out] intf_ptr : Void pointer that can enable the linking of descriptors
 *                           for interface related callbacks
 * @retval 0 for Success
 * @retval Non-zero for Failure
 */
int8_t Bme68x_read_fptr_t(uint8_t reg_addr, uint8_t *reg_data, uint32_t length, void* intf_ptr);

static int8_t bme68x_i2c_read(uint8_t reg_addr, uint8_t *reg_data, uint32_t length, void *intf_ptr);

static int8_t bme68x_spi_read(uint8_t reg_addr, uint8_t *reg_data, uint32_t length, void *intf_ptr);

static int8_t transmit_receive_packet_length__(void);

#endif