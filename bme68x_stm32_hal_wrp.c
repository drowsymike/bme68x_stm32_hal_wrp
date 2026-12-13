#include "bme68x_stm32_hal_wrp.h"

/*---------------------------------------------------------------------------*/

uint8_t bme68x_read_cmd  = 0x0;
uint8_t bme68x_read_cmd  = 0x0;

/*---------------------------------------------------------------------------*/

int32_t Bme68x_read_fptr_t(uint8_t reg_addr, uint8_t *reg_data, uint32_t length, void* intf_ptr, bme68x_dev *bme)
{
    BME68X_CHECK_NULL(bme)
    BME68X_CHECK_NULL(intf_ptr)
    if (length == 0) {
        return BME68X_E_INVALID_LENGTH;
    }

    if (bme.intf == BME68X_SPI_INTF) 
    {

    } else 
    {

    }

}

static int8_t bme68x_spi_read(uint8_t reg_addr, uint8_t *reg_data, uint32_t length, void *intf_ptr)
{
    sensor_i2c_ctx_t *ctx = (sensor_i2c_ctx_t *)intf_ptr;

    HAL_StatusTypeDef status = HAL_SPI_TransmitReceive(

    )

    return (status == HAL_OK) ? 0 : -1;
}

static int8_t bme68x_i2c_read(uint8_t reg_addr, uint8_t *reg_data, uint32_t length, void *intf_ptr)
{
    sensor_i2c_ctx_t *ctx = (sensor_i2c_ctx_t *)intf_ptr;

    HAL_StatusTypeDef status = HAL_I2C_Mem_Read(
        ctx->hi2c,
        ctx->dev_addr,
        reg_addr,     
        I2C_MEMADD_SIZE_8BIT,
        reg_data,            
        (uint16_t)length,    
        BME68X_STM32_HAL_WRP_I2C_READ_TIMEOUT
    );

    return (status == HAL_OK) ? 0 : -1;
}
