# Wrapper functions for the BME68X API for use with the STM32 HAL

![Cover](./pics/repo_cover.png "Cover")

**ChatGPT and Google AI Search neural networks were used for programming and document analysis.**

## Preamble

The rights to the information sources I have used belong to their respective owners. Namely:

- ST Microelectronics N.V.
  - [Main page](https://www.st.com/content/st_com/en.html)
- Figma, Inc.
  - [Main page](https://figma.com)
- Robert Bosch GmbH
  - [Main page](https://bosch.com)
  - [Bosch Sensortec GmbH main page](https://www.bosch-sensortec.com)
  - [Bosch Sensortec GmbH GitHub page](https://github.com/boschsensortec)
- GitHub, Inc. (Microsoft Corporation)
  - [Main page](https://github.com)
- OpenAI, Inc.
  - [Main page](https://openai.com)
  - [ChatGPT](https://chatgpt.com)
- Alphabet Inc. (Google LLC.)
  - [Main page](https://google.com)
  - [Google Gemini](https://gemini.google.com)

## Description

Wrapper functions for using the BME68X library with the STMicroelectronics HAL

## Repository's files

1. `bme68x_stm32_hal_wrp_conf.h` - configuration file with global settings
2. `bme68x_stm32_hal_wrp.h` - main file containing function headers and macro definitions
3. `bme68x_stm32_hal_wrp.c` - a file containing the implementations of the functions whose headers were defined in the `bme68x_stm32_hal_wrp.h` file

## How to use?

You need to include the main header files for both the BME68X API and `bme68x_stm32_hal_wrp`. Then, for instance within the `main` function in your `main.c` file, you must assign the function pointers from the BME68X API to the corresponding wrapper functions from `bme68x_stm32_hal_wrp`. 

For example:

```c

/* --- */

#include "bme68x.h"

int main()
{
    /* --- */

    bme68x_read_fptr_t = Bme68x_read_fptr_t;
    bme68x_write_fptr_t = Bme68x_delay_us_fptr_t;
    bme68x_delay_us_fptr_t = bme68x_delay_us_fptr_t;

    /* --- */
} 

/* --- */

```