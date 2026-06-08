#include <stm32f103.h>

// GPIO PORT ADDRESS
/*
All GPIO Ports are connected to APB2 Bus
*/
#define GPIOA_BASEADDR 0x4001_0800UL
#define GPIOB_BASEADDR 0x4001_0C00UL
#define GPIOC_BASEADDR 0x4001_1000UL
#define GPIOD_BASEADDR 0x4001_1400UL
#define GPIOE_BASEADDR 0x4001_1800UL
#define GPIOF_BASEADDR 0x4001_1C00UL
#define GPIOG_BASEADDR 0x4001_2000UL

// GPIO Ports Clock Enable Functions
#define GPIOA_ClOCK_EN() (RCC_APB2ENR |= (1 << 2))
#define GPIOB_ClOCK_EN() (RCC_APB2ENR |= (1 << 3))
#define GPIOC_ClOCK_EN() (RCC_APB2ENR |= (1 << 4))
#define GPIOD_ClOCK_EN() (RCC_APB2ENR |= (1 << 5))
#define GPIOE_ClOCK_EN() (RCC_APB2ENR |= (1 << 6))

// GPIO Ports Clock Disable Functions
#define GPIOA_ClOCK_DI() (RCC_APB2ENR &= ~(1 << 2))
#define GPIOB_ClOCK_DI() (RCC_APB2ENR &= ~(1 << 3))
#define GPIOC_ClOCK_DI() (RCC_APB2ENR &= ~(1 << 4))
#define GPIOD_ClOCK_DI() (RCC_APB2ENR &= ~(1 << 5))
#define GPIOE_ClOCK_DI() (RCC_APB2ENR &= ~(1 << 6))

// GPIO Registers
typedef struct
{
    unsigned long GPIOx_CRL;  // offset 0x00
    unsigned long GPIOx_CRH;  // offset 0x04
    unsigned long GPIOx_IDR;  // offset 0x08
    unsigned long GPIOx_ODR;  // offset 0x0C
    unsigned long GPIOx_BSRR; // offset 0x10
    unsigned long GPIOx_BRR;  // offset 0x14
    unsigned long GPIOx_LCKR; // offset 0x18
} GPIOx_R;
