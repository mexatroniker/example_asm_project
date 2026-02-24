@ ###################################################################


@                     <ASM library for stm32f103xb>

@ ###################################################################

      @ IRQn
@   Cortex-M3 Processor Exceptions Numbers
@.equ  NonMaskableInt_IRQn         ,  -14    @  2 Non Maskable Interrupt
@.equ  HardFault_IRQn              ,  -13    @  3 Cortex-M3 Hard Fault Interrupt
@.equ  MemoryManagement_IRQn       ,  -12    @  4 Cortex-M3 Memory Management Interrupt
@.equ  BusFault_IRQn               ,  -11    @  5 Cortex-M3 Bus Fault Interrupt
@.equ  UsageFault_IRQn             ,  -10    @  6 Cortex-M3 Usage Fault Interrupt
@.equ  SVCall_IRQn                 ,  -5     @  11 Cortex-M3 SV Call Interrupt
@.equ  DebugMonitor_IRQn           ,  -4     @  12 Cortex-M3 Debug Monitor Interrupt
@.equ  PendSV_IRQn                 ,  -2     @  14 Cortex-M3 Pend SV Interrupt
@.equ  SysTick_IRQn                ,  -1     @  15 Cortex-M3 System Tick Interrupt

@   STM32 specific Interrupt Numbers
@.equ  WWDG_IRQn                   ,  0      @  Window WatchDog Interrupt
@.equ  PVD_IRQn                    ,  1      @  PVD through EXTI Line detection Interrupt
@.equ  TAMPER_IRQn                 ,  2      @  Tamper Interrupt
@.equ  RTC_IRQn                    ,  3      @  RTC global Interrupt
@.equ  FLASH_IRQn                  ,  4      @  FLASH global Interrupt
@.equ  RCC_IRQn                    ,  5      @  RCC global Interrupt
@.equ  EXTI0_IRQn                  ,  6      @  EXTI Line0 Interrupt
@.equ  EXTI1_IRQn                  ,  7      @  EXTI Line1 Interrupt
@.equ  EXTI2_IRQn                  ,  8      @  EXTI Line2 Interrupt
@.equ  EXTI3_IRQn                  ,  9      @  EXTI Line3 Interrupt
@.equ  EXTI4_IRQn                  ,  10     @  EXTI Line4 Interrupt
@.equ  DMA1_Channel1_IRQn          ,  11     @  DMA1 Channel 1 global Interrupt
@.equ  DMA1_Channel2_IRQn          ,  12     @  DMA1 Channel 2 global Interrupt
@.equ  DMA1_Channel3_IRQn          ,  13     @  DMA1 Channel 3 global Interrupt
@.equ  DMA1_Channel4_IRQn          ,  14     @  DMA1 Channel 4 global Interrupt
@.equ  DMA1_Channel5_IRQn          ,  15     @  DMA1 Channel 5 global Interrupt
@.equ  DMA1_Channel6_IRQn          ,  16     @  DMA1 Channel 6 global Interrupt
@.equ  DMA1_Channel7_IRQn          ,  17     @  DMA1 Channel 7 global Interrupt
@.equ  ADC1_2_IRQn                 ,  18     @  ADC1 and ADC2 global Interrupt
@.equ  USB_HP_CAN1_TX_IRQn         ,  19     @  USB Device High Priority or CAN1 TX Interrupts
@.equ  USB_LP_CAN1_RX0_IRQn        ,  20     @  USB Device Low Priority or CAN1 RX0 Interrupts
@.equ  CAN1_RX1_IRQn               ,  21     @  CAN1 RX1 Interrupt
@.equ  CAN1_SCE_IRQn               ,  22     @  CAN1 SCE Interrupt
@.equ  EXTI9_5_IRQn                ,  23     @  External Line[9:5] Interrupts
@.equ  TIM1_BRK_IRQn               ,  24     @  TIM1 Break Interrupt
@.equ  TIM1_UP_IRQn                ,  25     @  TIM1 Update Interrupt
@.equ  TIM1_TRG_COM_IRQn           ,  26     @  TIM1 Trigger and Commutation Interrupt
@.equ  TIM1_CC_IRQn                ,  27     @  TIM1 Capture Compare Interrupt
@.equ  TIM2_IRQn                   ,  28     @  TIM2 global Interrupt
@.equ  TIM3_IRQn                   ,  29     @  TIM3 global Interrupt
@.equ  TIM4_IRQn                   ,  30     @  TIM4 global Interrupt
@.equ  I2C1_EV_IRQn                ,  31     @  I2C1 Event Interrupt
@.equ  I2C1_ER_IRQn                ,  32     @  I2C1 Error Interrupt
@.equ  I2C2_EV_IRQn                ,  33     @  I2C2 Event Interrupt
@.equ  I2C2_ER_IRQn                ,  34     @  I2C2 Error Interrupt
@.equ  SPI1_IRQn                   ,  35     @  SPI1 global Interrupt
@.equ  SPI2_IRQn                   ,  36     @  SPI2 global Interrupt
@.equ  USART1_IRQn                 ,  37     @  USART1 global Interrupt
@.equ  USART2_IRQn                 ,  38     @  USART2 global Interrupt
@.equ  USART3_IRQn                 ,  39     @  USART3 global Interrupt
@.equ  EXTI15_10_IRQn              ,  40     @  External Line[15:10] Interrupts
@.equ  RTC_Alarm_IRQn              ,  41     @  RTC Alarm through EXTI Line Interrupt
@.equ  USBWakeUp_IRQn              ,  42     @  USB Device WakeUp from suspend through EXTI Line Interrupt


      @ Register ADC
.equ ADC_SR,             0x0
.equ ADC_CR1,            0x4
.equ ADC_CR2,            0x8
.equ ADC_SMPR1,          0xc
.equ ADC_SMPR2,          0x10
.equ ADC_JOFR1,          0x14
.equ ADC_JOFR2,          0x18
.equ ADC_JOFR3,          0x1c
.equ ADC_JOFR4,          0x20
.equ ADC_HTR,            0x24
.equ ADC_LTR,            0x28
.equ ADC_SQR1,           0x2c
.equ ADC_SQR2,           0x30
.equ ADC_SQR3,           0x34
.equ ADC_JSQR,           0x38
.equ ADC_JDR1,           0x3c
.equ ADC_JDR2,           0x40
.equ ADC_JDR3,           0x44
.equ ADC_JDR4,           0x48
.equ ADC_DR,             0x4c


     @ Register ADC_Common
.equ ADC_Common_SR,            0x0              @ ADC status register,    used for ADC multimode (bits common to several ADC instances). Address offset: ADC1 base address
.equ ADC_Common_CR1,           0x4              @ ADC control register 1, used for ADC multimode (bits common to several ADC instances). Address offset: ADC1 base address + 0x04
.equ ADC_Common_CR2,           0x8              @ ADC control register 2, used for ADC multimode (bits common to several ADC instances). Address offset: ADC1 base address + 0x08
.equ ADC_Common_RESERVED,      0x48
.equ ADC_Common_DR,            0x4c             @ ADC data register,      used for ADC multimode (bits common to several ADC instances). Address offset: ADC1 base address + 0x4C


      @ Register BKP
.equ BKP_RESERVED0,     0x0
.equ BKP_DR1,           0x4
.equ BKP_DR2,           0x8
.equ BKP_DR3,           0xc
.equ BKP_DR4,           0x10
.equ BKP_DR5,           0x14
.equ BKP_DR6,           0x18
.equ BKP_DR7,           0x1c
.equ BKP_DR8,           0x20
.equ BKP_DR9,           0x24
.equ BKP_DR10,          0x28
.equ BKP_RTCCR,         0x2c
.equ BKP_CR,            0x30
.equ BKP_CSR,           0x34


      @ Register CAN_TxMailBox
.equ CAN_TxMailBox_TIR,            0x0
.equ CAN_TxMailBox_TDTR,           0x4
.equ CAN_TxMailBox_TDLR,           0x8
.equ CAN_TxMailBox_TDHR,           0xc


      @ Register CAN_FIFOMailBox
.equ CAN_FIFOMailBox_RIR,            0x0
.equ CAN_FIFOMailBox_RDTR,           0x4
.equ CAN_FIFOMailBox_RDLR,           0x8
.equ CAN_FIFOMailBox_RDHR,           0xc


      @ Register CAN_FilterRegister
.equ CAN_FilterRegister_FR1,           0x0
.equ CAN_FilterRegister_FR2,           0x4


      @ Register CAN
.equ CAN_MCR,           0x0
.equ CAN_MSR,           0x4
.equ CAN_TSR,           0x8
.equ CAN_RF0R,           0xc
.equ CAN_RF1R,           0x10
.equ CAN_IER,           0x14
.equ CAN_ESR,           0x18
.equ CAN_BTR,           0x1c
.equ CAN_RESERVED0,           0x17c
.equ CAN_sTxMailBox,           0x188
.equ CAN_sFIFOMailBox,           0x190
.equ CAN_RESERVED1,           0x1c0
.equ CAN_FMR,           0x1c4
.equ CAN_FM1R,           0x1c8
.equ CAN_RESERVED2,           0x1cc
.equ CAN_FS1R,           0x1d0
.equ CAN_RESERVED3,           0x1d4
.equ CAN_FFA1R,           0x1d8
.equ CAN_RESERVED4,           0x1dc
.equ CAN_FA1R,           0x1e0
.equ CAN_RESERVED5,           0x200
.equ CAN_sFilterRegister,           0x238


      @ Register CRC
.equ CRC_DR,             0x0          @ CRC Data register,                           Address offset: 0x00
.equ CRC_IDR,            0x4          @ CRC Independent data register,               Address offset: 0x04
.equ CRC_RESERVED0,      0x5          @ Reserved,                                    Address offset: 0x05
.equ CRC_RESERVED1,      0x6          @ Reserved,                                    Address offset: 0x06
.equ CRC_CR,             0x8          @ CRC Control register,                        Address offset: 0x08


      @ Register DBGMCU
.equ DBGMCU_IDCODE,       0x0
.equ DBGMCU_CR,           0x4


      @ Register DMA_Channel
.equ DMA_Channel_CCR,            0x0
.equ DMA_Channel_CNDTR,          0x4
.equ DMA_Channel_CPAR,           0x8
.equ DMA_Channel_CMAR,           0xc



      @ Register DMA
.equ DMA_ISR,             0x0
.equ DMA_IFCR,            0x4


      @ Register EXTI
.equ EXTI_IMR,            0x0
.equ EXTI_EMR,            0x4
.equ EXTI_RTSR,           0x8
.equ EXTI_FTSR,           0xc
.equ EXTI_SWIER,          0x10
.equ EXTI_PR,             0x14


      @ Register FLASH
.equ FLASH_ACR,           0x0
.equ FLASH_KEYR,          0x4
.equ FLASH_OPTKEYR,       0x8
.equ FLASH_SR,            0xc
.equ FLASH_CR,            0x10
.equ FLASH_AR,            0x14
.equ FLASH_RESERVED,      0x18
.equ FLASH_OBR,           0x1c
.equ FLASH_WRPR,          0x20


      @ Register OB
.equ OB_RDP,              0x0
.equ OB_USER,             0x2
.equ OB_Data0,            0x4
.equ OB_Data1,            0x6
.equ OB_WRP0,             0x8
.equ OB_WRP1,             0xa
.equ OB_WRP2,             0xc
.equ OB_WRP3,             0xe


      @ Register GPIO
.equ GPIO_CRL,            0x0
.equ GPIO_CRH,            0x4
.equ GPIO_IDR,            0x8
.equ GPIO_ODR,            0xc
.equ GPIO_BSRR,           0x10
.equ GPIO_BRR,            0x14
.equ GPIO_LCKR,           0x18


      @ Register AFIO
.equ AFIO_EVCR,             0x0
.equ AFIO_MAPR,             0x4
.equ AFIO_EXTICR_1,         0x8
.equ AFIO_EXTICR_2,         0xc
.equ AFIO_EXTICR_3,         0x10
.equ AFIO_EXTICR_4,         0x14
.equ AFIO_RESERVED0,        0x18
.equ AFIO_MAPR2,            0x1c


      @ Register I2C
.equ I2C_CR1,              0x0
.equ I2C_CR2,              0x4
.equ I2C_OAR1,             0x8
.equ I2C_OAR2,             0xc
.equ I2C_DR,               0x10
.equ I2C_SR1,              0x14
.equ I2C_SR2,              0x18
.equ I2C_CCR,              0x1c
.equ I2C_TRISE,            0x20


      @ Register IWDG
.equ IWDG_KR,           0x0          @ Key register,                                Address offset: 0x00
.equ IWDG_PR,           0x4          @ Prescaler register,                          Address offset: 0x04
.equ IWDG_RLR,          0x8          @ Reload register,                             Address offset: 0x08
.equ IWDG_SR,           0xc          @ Status register,                             Address offset: 0x0C


      @ Register PWR
.equ PWR_CR,           0x0
.equ PWR_CSR,          0x4


      @ Register RCC
.equ RCC_CR,             0x0
.equ RCC_CFGR,           0x4
.equ RCC_CIR,            0x8
.equ RCC_APB2RSTR,       0xc
.equ RCC_APB1RSTR,       0x10
.equ RCC_AHBENR,         0x14
.equ RCC_APB2ENR,        0x18
.equ RCC_APB1ENR,        0x1c
.equ RCC_BDCR,           0x20
.equ RCC_CSR,            0x24


      @ Register RTC
.equ RTC_CRH,            0x0
.equ RTC_CRL,            0x4
.equ RTC_PRLH,           0x8
.equ RTC_PRLL,           0xc
.equ RTC_DIVH,           0x10
.equ RTC_DIVL,           0x14
.equ RTC_CNTH,           0x18
.equ RTC_CNTL,           0x1c
.equ RTC_ALRH,           0x20
.equ RTC_ALRL,           0x24


      @ Register SPI
.equ SPI_CR1,           0x0
.equ SPI_CR2,           0x4
.equ SPI_SR,            0x8
.equ SPI_DR,            0xc
.equ SPI_CRCPR,         0x10
.equ SPI_RXCRCR,        0x14
.equ SPI_TXCRCR,        0x18
.equ SPI_I2SCFGR,       0x1c


      @ Register TIM
.equ TIM_CR1,           0x0            @ TIM control register 1,                      Address offset: 0x00
.equ TIM_CR2,           0x4            @ TIM control register 2,                      Address offset: 0x04
.equ TIM_SMCR,          0x8            @ TIM slave Mode Control register,             Address offset: 0x08
.equ TIM_DIER,          0xc            @ TIM DMAinterrupt enable register,           Address offset: 0x0C
.equ TIM_SR,            0x10           @ TIM status register,                         Address offset: 0x10
.equ TIM_EGR,           0x14           @ TIM event generation register,               Address offset: 0x14
.equ TIM_CCMR1,         0x18           @ TIM  capturecompare mode register 1,        Address offset: 0x18
.equ TIM_CCMR2,         0x1c           @ TIM  capturecompare mode register 2,        Address offset: 0x1C
.equ TIM_CCER,          0x20           @ TIM capturecompare enable register,         Address offset: 0x20
.equ TIM_CNT,           0x24           @ TIM counter register,                        Address offset: 0x24
.equ TIM_PSC,           0x28           @ TIM prescaler register,                      Address offset: 0x28
.equ TIM_ARR,           0x2c           @ TIM auto-reload register,                    Address offset: 0x2C
.equ TIM_RCR,           0x30           @ TIM  repetition counter register,            Address offset: 0x30
.equ TIM_CCR1,          0x34           @ TIM capturecompare register 1,              Address offset: 0x34
.equ TIM_CCR2,          0x38           @ TIM capturecompare register 2,              Address offset: 0x38
.equ TIM_CCR3,          0x3c           @ TIM capturecompare register 3,              Address offset: 0x3C
.equ TIM_CCR4,          0x40           @ TIM capturecompare register 4,              Address offset: 0x40
.equ TIM_BDTR,          0x44           @ TIM break and dead-time register,            Address offset: 0x44
.equ TIM_DCR,           0x48           @ TIM DMA control register,                    Address offset: 0x48
.equ TIM_DMAR,          0x4c           @ TIM DMA address for full transfer register,  Address offset: 0x4C
.equ TIM_OR,            0x50           @ TIM option register,                         Address offset: 0x50


      @ Register USART
.equ USART_SR,            0x0        @ USART Status register,                   Address offset: 0x00
.equ USART_DR,            0x4        @ USART Data register,                     Address offset: 0x04
.equ USART_BRR,           0x8        @ USART Baud rate register,                Address offset: 0x08
.equ USART_CR1,           0xc        @ USART Control register 1,                Address offset: 0x0C
.equ USART_CR2,           0x10       @ USART Control register 2,                Address offset: 0x10
.equ USART_CR3,           0x14       @ USART Control register 3,                Address offset: 0x14
.equ USART_GTPR,          0x18       @ USART Guard time and prescaler register, Address offset: 0x18


      @ Register USB
.equ USB_EP0R,             0x0            @ USB Endpoint 0 register,                   Address offset: 0x00
.equ USB_RESERVED0,        0x2            @ Reserved
.equ USB_EP1R,             0x4            @ USB Endpoint 1 register,                   Address offset: 0x04
.equ USB_RESERVED1,        0x6            @ Reserved
.equ USB_EP2R,             0x8            @ USB Endpoint 2 register,                   Address offset: 0x08
.equ USB_RESERVED2,        0xa            @ Reserved
.equ USB_EP3R,             0xc            @ USB Endpoint 3 register,                   Address offset: 0x0C
.equ USB_RESERVED3,        0xe            @ Reserved
.equ USB_EP4R,             0x10           @ USB Endpoint 4 register,                   Address offset: 0x10
.equ USB_RESERVED4,        0x12           @ Reserved
.equ USB_EP5R,             0x14           @ USB Endpoint 5 register,                   Address offset: 0x14
.equ USB_RESERVED5,        0x16           @ Reserved
.equ USB_EP6R,             0x18           @ USB Endpoint 6 register,                   Address offset: 0x18
.equ USB_RESERVED6,        0x1a           @ Reserved
.equ USB_EP7R,             0x1c           @ USB Endpoint 7 register,                   Address offset: 0x1C
.equ USB_RESERVED7,        0x3e           @ Reserved
.equ USB_CNTR,             0x40           @ Control register,                          Address offset: 0x40
.equ USB_RESERVED8,        0x42           @ Reserved
.equ USB_ISTR,             0x44           @ Interrupt status register,                 Address offset: 0x44
.equ USB_RESERVED9,        0x46           @ Reserved
.equ USB_FNR,              0x48           @ Frame number register,                     Address offset: 0x48
.equ USB_RESERVEDA,        0x4a           @ Reserved
.equ USB_DADDR,            0x4c           @ Device address register,                   Address offset: 0x4C
.equ USB_RESERVEDB,        0x4e           @ Reserved
.equ USB_BTABLE,           0x50           @ Buffer Table address register,             Address offset: 0x50
.equ USB_RESERVEDC,        0x52           @ Reserved


      @ Register WWDG
.equ WWDG_CR,           0x0   @ WWDG Control register,       Address offset: 0x00
.equ WWDG_CFR,          0x4   @ WWDG Configuration register, Address offset: 0x04
.equ WWDG_SR,           0x8   @ WWDG Status register,        Address offset: 0x08

@ #####################################################################################################

                                   @ Memory map

.equ FLASH_BASE,        0x08000000               @ FLASH base address in the alias region
.equ FLASH_BANK1_END,   0x0801FFFF               @ FLASH END address of bank1
.equ SRAM_BASE,         0x20000000               @ SRAM base address in the alias region
.equ PERIPH_BASE,       0x40000000               @ Peripheral base address in the alias region
.equ SRAM_BB_BASE,      0x22000000               @ SRAM base address in the bit-band region
.equ PERIPH_BB_BASE,    0x42000000               @ Peripheral base address in the bit-band region

 @ CORE map
.equ ITM_BASE, 				0xE0000000   @ 
.equ DWT_BASE, 				0xE0001000   @ Data Watchpoint and Trace (DWT)
.equ SCS_BASE, 				0xE000E000   @ System Control Space Base Address
.equ SysTick_BASE, 			0xE000E010   @ System Tick Timer (SysTick)
.equ NVIC_BASE, 			0xE000E100   @ Nested Vectored Interrupt Controller (NVIC)
.equ SCB_BASE, 				0xE000ED00   @ System Control Block Base Address
.equ MPU_BASE, 				0xE000ED90   @ Memory Protection Unit (MPU)
.equ CoreDebug_BASE, 		0xE000EDF0   @
.equ TPI_BASE, 				0xE0040000   @ Trace Port Interface (TPI)
.equ MCU_IDCODE, 			0xE0042000   @ 

 @  Peripheral memory map
.equ APB1PERIPH_BASE,      0x00000000
.equ APB2PERIPH_BASE,      0x00010000
.equ AHBPERIPH_BASE,       0x00020000

.equ TIM2_BASE,      APB1PERIPH_BASE+0x00000000
.equ TIM3_BASE,      APB1PERIPH_BASE+0x00000400
.equ TIM4_BASE,      APB1PERIPH_BASE+0x00000800
.equ RTC_BASE,       APB1PERIPH_BASE+0x00002800
.equ WWDG_BASE,      APB1PERIPH_BASE+0x00002C00
.equ IWDG_BASE,      APB1PERIPH_BASE+0x00003000
.equ SPI2_BASE,      APB1PERIPH_BASE+0x00003800
.equ USART2_BASE,    APB1PERIPH_BASE+0x00004400
.equ USART3_BASE,    APB1PERIPH_BASE+0x00004800
.equ I2C1_BASE,      APB1PERIPH_BASE+0x00005400
.equ I2C2_BASE,      APB1PERIPH_BASE+0x00005800
.equ CAN1_BASE,      APB1PERIPH_BASE+0x00006400
.equ BKP_BASE,       APB1PERIPH_BASE+0x00006C00
.equ PWR_BASE,       APB1PERIPH_BASE+0x00007000

.equ AFIO_BASE,      APB2PERIPH_BASE+0x00000000
.equ EXTI_BASE,      APB2PERIPH_BASE+0x00000400
.equ GPIOA_BASE,     APB2PERIPH_BASE+0x00000800
.equ GPIOB_BASE,     APB2PERIPH_BASE+0x00000C00
.equ GPIOC_BASE,     APB2PERIPH_BASE+0x00001000
.equ GPIOD_BASE,     APB2PERIPH_BASE+0x00001400
.equ GPIOE_BASE,     APB2PERIPH_BASE+0x00001800
.equ ADC1_BASE,      APB2PERIPH_BASE+0x00002400
.equ ADC2_BASE,      APB2PERIPH_BASE+0x00002800
.equ TIM1_BASE,      APB2PERIPH_BASE+0x00002C00
.equ SPI1_BASE,      APB2PERIPH_BASE+0x00003000
.equ USART1_BASE,    APB2PERIPH_BASE+0x00003800

.equ DMA1_BASE,               AHBPERIPH_BASE+0x00000000
.equ DMA1_Channel1_BASE,      AHBPERIPH_BASE+0x00000008
.equ DMA1_Channel2_BASE,      AHBPERIPH_BASE+0x0000001C
.equ DMA1_Channel3_BASE,      AHBPERIPH_BASE+0x00000030
.equ DMA1_Channel4_BASE,      AHBPERIPH_BASE+0x00000044
.equ DMA1_Channel5_BASE,      AHBPERIPH_BASE+0x00000058
.equ DMA1_Channel6_BASE,      AHBPERIPH_BASE+0x0000006C
.equ DMA1_Channel7_BASE,      AHBPERIPH_BASE+0x00000080
.equ RCC_BASE,                AHBPERIPH_BASE+0x00001000
.equ CRC_BASE,                AHBPERIPH_BASE+0x00003000

.equ FLASH_R_BASE,      AHBPERIPH_BASE+0x00002000         @ Flash registers base address
.equ FLASHSIZE_BASE,    0x1FFFF7E0                        @ FLASH Size register base address
.equ UID_BASE,          0x1FFFF7E8                        @ Unique device ID register base address
.equ OB_BASE,           0x1FFFF800                        @ Flash Option Bytes base address

.equ DBGMCU_BASE,       0xE0042000                        @ Debug MCU registers base address

 @  USB device FS
.equ USB_BASE,         APB1PERIPH_BASE+0x00005C00               @ USB_IP Peripheral Registers base address
.equ USB_PMAADDR,      APB1PERIPH_BASE+0x00006000               @ USB_IP Packet Memory Area base address


.equ TIM2,                       PERIPH_BASE+TIM2_BASE
.equ TIM3,                       PERIPH_BASE+TIM3_BASE
.equ TIM4,                       PERIPH_BASE+TIM4_BASE
.equ RTC,                        PERIPH_BASE+RTC_BASE
.equ WWDG,                       PERIPH_BASE+WWDG_BASE
.equ IWDG,                       PERIPH_BASE+IWDG_BASE
.equ SPI2,                       PERIPH_BASE+SPI2_BASE
.equ USART2,                     PERIPH_BASE+USART2_BASE
.equ USART3,                     PERIPH_BASE+USART3_BASE
.equ I2C1,                       PERIPH_BASE+I2C1_BASE
.equ I2C2,                       PERIPH_BASE+I2C2_BASE
.equ USB,                        PERIPH_BASE+USB_BASE
.equ CAN1,                       PERIPH_BASE+CAN1_BASE
.equ BKP,                        PERIPH_BASE+BKP_BASE
.equ PWR,                        PERIPH_BASE+PWR_BASE
.equ AFIO,                       PERIPH_BASE+AFIO_BASE
.equ EXTI,                       PERIPH_BASE+EXTI_BASE
.equ GPIOA,                      PERIPH_BASE+GPIOA_BASE
.equ GPIOB,                      PERIPH_BASE+GPIOB_BASE
.equ GPIOC,                      PERIPH_BASE+GPIOC_BASE
.equ GPIOD,                      PERIPH_BASE+GPIOD_BASE
.equ GPIOE,                      PERIPH_BASE+GPIOE_BASE
.equ ADC1,                       PERIPH_BASE+ADC1_BASE
.equ ADC2,                       PERIPH_BASE+ADC2_BASE
.equ ADC12_COMMON,               PERIPH_BASE+ADC1_BASE
.equ TIM1,                       PERIPH_BASE+TIM1_BASE
.equ SPI1,                       PERIPH_BASE+SPI1_BASE
.equ USART1,                     PERIPH_BASE+USART1_BASE
.equ DMA1,                       PERIPH_BASE+DMA1_BASE
.equ DMA1_Channel1,              PERIPH_BASE+DMA1_Channel1_BASE
.equ DMA1_Channel2,              PERIPH_BASE+DMA1_Channel2_BASE
.equ DMA1_Channel3,              PERIPH_BASE+DMA1_Channel3_BASE
.equ DMA1_Channel4,              PERIPH_BASE+DMA1_Channel4_BASE
.equ DMA1_Channel5,              PERIPH_BASE+DMA1_Channel5_BASE
.equ DMA1_Channel6,              PERIPH_BASE+DMA1_Channel6_BASE
.equ DMA1_Channel7,              PERIPH_BASE+DMA1_Channel7_BASE
.equ RCC,                        PERIPH_BASE+RCC_BASE
.equ CRC,                        PERIPH_BASE+CRC_BASE
.equ FLASH,                      PERIPH_BASE+FLASH_R_BASE
.equ OB,                         PERIPH_BASE+OB_BASE
.equ DBGMC,                      PERIPH_BASE+DBGMCU_BASE



 @ ****************************************************************************
 @  Peripheral Registers_Bits_Definition
 @ ****************************************************************************

 @ ****************************************************************************
 @
 @  CRC calculation unit CRC
 @
 @ ****************************************************************************

 @ ****************** Bit definition for CRC_DR register ********************
.equ CRC_DR_DR_Pos,      0
.equ CRC_DR_DR_Msk,      0xFFFFFFFF<<CRC_DR_DR_Pos               @ 0xFFFFFFFF
.equ CRC_DR_DR,      CRC_DR_DR_Msk               @ Data register bits

 @ ****************** Bit definition for CRC_IDR register *******************
.equ CRC_IDR_IDR_Pos,      0
.equ CRC_IDR_IDR_Msk,      0xFF<<CRC_IDR_IDR_Pos               @ 0x000000FF
.equ CRC_IDR_IDR,      CRC_IDR_IDR_Msk               @ General-purpose 8-bit data register bits

 @ ******************* Bit definition for CRC_CR register *******************
.equ CRC_CR_RESET_Pos,      0
.equ CRC_CR_RESET_Msk,      0x1<<CRC_CR_RESET_Pos               @ 0x00000001
.equ CRC_CR_RESET,      CRC_CR_RESET_Msk               @ RESET bit

 @ ****************************************************************************
 @
 @  Power Control
 @
 @ ****************************************************************************

 @ ******************* Bit definition for PWR_CR register *******************
.equ PWR_CR_LPDS_Pos,      0
.equ PWR_CR_LPDS_Msk,      0x1<<PWR_CR_LPDS_Pos               @ 0x00000001
.equ PWR_CR_LPDS,          PWR_CR_LPDS_Msk               @ Low-Power Deepsleep
.equ PWR_CR_PDDS_Pos,      1
.equ PWR_CR_PDDS_Msk,      0x1<<PWR_CR_PDDS_Pos               @ 0x00000002
.equ PWR_CR_PDDS,          PWR_CR_PDDS_Msk               @ Power Down Deepsleep
.equ PWR_CR_CWUF_Pos,      2
.equ PWR_CR_CWUF_Msk,      0x1<<PWR_CR_CWUF_Pos               @ 0x00000004
.equ PWR_CR_CWUF,          PWR_CR_CWUF_Msk               @ Clear Wakeup Flag
.equ PWR_CR_CSBF_Pos,      3
.equ PWR_CR_CSBF_Msk,      0x1<<PWR_CR_CSBF_Pos               @ 0x00000008
.equ PWR_CR_CSBF,          PWR_CR_CSBF_Msk               @ Clear Standby Flag
.equ PWR_CR_PVDE_Pos,      4
.equ PWR_CR_PVDE_Msk,      0x1<<PWR_CR_PVDE_Pos               @ 0x00000010
.equ PWR_CR_PVDE,          PWR_CR_PVDE_Msk               @ Power Voltage Detector Enable

.equ PWR_CR_PLS_Pos,       5
.equ PWR_CR_PLS_Msk,       0x7<<PWR_CR_PLS_Pos               @ 0x000000E0
.equ PWR_CR_PLS,           PWR_CR_PLS_Msk                    @ PLS[2:0] bits PVD Level Selection
.equ PWR_CR_PLS_0,         0x1<<PWR_CR_PLS_Pos               @ 0x00000020
.equ PWR_CR_PLS_1,         0x2<<PWR_CR_PLS_Pos               @ 0x00000040
.equ PWR_CR_PLS_2,         0x4<<PWR_CR_PLS_Pos               @ 0x00000080

 @  PVD level configuration
.equ PWR_CR_PLS_LEV0,      0x00000000               @ PVD level 2.2V
.equ PWR_CR_PLS_LEV1,      0x00000020               @ PVD level 2.3V
.equ PWR_CR_PLS_LEV2,      0x00000040               @ PVD level 2.4V
.equ PWR_CR_PLS_LEV3,      0x00000060               @ PVD level 2.5V
.equ PWR_CR_PLS_LEV4,      0x00000080               @ PVD level 2.6V
.equ PWR_CR_PLS_LEV5,      0x000000A0               @ PVD level 2.7V
.equ PWR_CR_PLS_LEV6,      0x000000C0               @ PVD level 2.8V
.equ PWR_CR_PLS_LEV7,      0x000000E0               @ PVD level 2.9V

 @  Legacy defines
.equ PWR_CR_PLS_2V2,      PWR_CR_PLS_LEV0
.equ PWR_CR_PLS_2V3,      PWR_CR_PLS_LEV1
.equ PWR_CR_PLS_2V4,      PWR_CR_PLS_LEV2
.equ PWR_CR_PLS_2V5,      PWR_CR_PLS_LEV3
.equ PWR_CR_PLS_2V6,      PWR_CR_PLS_LEV4
.equ PWR_CR_PLS_2V7,      PWR_CR_PLS_LEV5
.equ PWR_CR_PLS_2V8,      PWR_CR_PLS_LEV6
.equ PWR_CR_PLS_2V9,      PWR_CR_PLS_LEV7

.equ PWR_CR_DBP_Pos,      8
.equ PWR_CR_DBP_Msk,      0x1<<PWR_CR_DBP_Pos               @ 0x00000100
.equ PWR_CR_DBP,      PWR_CR_DBP_Msk               @ Disable Backup Domain write protection


 @ ****************** Bit definition for PWR_CSR register *******************
.equ PWR_CSR_WUF_Pos,      0
.equ PWR_CSR_WUF_Msk,      0x1<<PWR_CSR_WUF_Pos               @ 0x00000001
.equ PWR_CSR_WUF,          PWR_CSR_WUF_Msk               @ Wakeup Flag
.equ PWR_CSR_SBF_Pos,      1
.equ PWR_CSR_SBF_Msk,      0x1<<PWR_CSR_SBF_Pos               @ 0x00000002
.equ PWR_CSR_SBF,          PWR_CSR_SBF_Msk               @ Standby Flag
.equ PWR_CSR_PVDO_Pos,     2
.equ PWR_CSR_PVDO_Msk,     0x1<<PWR_CSR_PVDO_Pos               @ 0x00000004
.equ PWR_CSR_PVDO,         PWR_CSR_PVDO_Msk               @ PVD Output
.equ PWR_CSR_EWUP_Pos,     8
.equ PWR_CSR_EWUP_Msk,     0x1<<PWR_CSR_EWUP_Pos               @ 0x00000100
.equ PWR_CSR_EWUP,         PWR_CSR_EWUP_Msk               @ Enable WKUP pin

 @ ****************************************************************************
 @
 @  Backup registers
 @
 @ ****************************************************************************

 @ ****************** Bit definition for BKP_DR1 register *******************
.equ BKP_DR1_D_Pos,      0
.equ BKP_DR1_D_Msk,      0xFFFF<<BKP_DR1_D_Pos               @ 0x0000FFFF
.equ BKP_DR1_D,          BKP_DR1_D_Msk               @ Backup data

 @ ****************** Bit definition for BKP_DR2 register *******************
.equ BKP_DR2_D_Pos,      0
.equ BKP_DR2_D_Msk,      0xFFFF<<BKP_DR2_D_Pos               @ 0x0000FFFF
.equ BKP_DR2_D,          BKP_DR2_D_Msk               @ Backup data

 @ ****************** Bit definition for BKP_DR3 register *******************
.equ BKP_DR3_D_Pos,      0
.equ BKP_DR3_D_Msk,      0xFFFF<<BKP_DR3_D_Pos               @ 0x0000FFFF
.equ BKP_DR3_D,          BKP_DR3_D_Msk               @ Backup data

 @ ****************** Bit definition for BKP_DR4 register *******************
.equ BKP_DR4_D_Pos,      0
.equ BKP_DR4_D_Msk,      0xFFFF<<BKP_DR4_D_Pos               @ 0x0000FFFF
.equ BKP_DR4_D,          BKP_DR4_D_Msk               @ Backup data

 @ ****************** Bit definition for BKP_DR5 register *******************
.equ BKP_DR5_D_Pos,      0
.equ BKP_DR5_D_Msk,      0xFFFF<<BKP_DR5_D_Pos               @ 0x0000FFFF
.equ BKP_DR5_D,          BKP_DR5_D_Msk               @ Backup data

 @ ****************** Bit definition for BKP_DR6 register *******************
.equ BKP_DR6_D_Pos,      0
.equ BKP_DR6_D_Msk,      0xFFFF<<BKP_DR6_D_Pos               @ 0x0000FFFF
.equ BKP_DR6_D,          BKP_DR6_D_Msk               @ Backup data

 @ ****************** Bit definition for BKP_DR7 register *******************
.equ BKP_DR7_D_Pos,      0
.equ BKP_DR7_D_Msk,      0xFFFF<<BKP_DR7_D_Pos               @ 0x0000FFFF
.equ BKP_DR7_D,          BKP_DR7_D_Msk               @ Backup data

 @ ****************** Bit definition for BKP_DR8 register *******************
.equ BKP_DR8_D_Pos,      0
.equ BKP_DR8_D_Msk,      0xFFFF<<BKP_DR8_D_Pos               @ 0x0000FFFF
.equ BKP_DR8_D,          BKP_DR8_D_Msk               @ Backup data

 @ ****************** Bit definition for BKP_DR9 register *******************
.equ BKP_DR9_D_Pos,      0
.equ BKP_DR9_D_Msk,      0xFFFF<<BKP_DR9_D_Pos               @ 0x0000FFFF
.equ BKP_DR9_D,          BKP_DR9_D_Msk               @ Backup data

 @ ****************** Bit definition for BKP_DR10 register ******************
.equ BKP_DR10_D_Pos,      0
.equ BKP_DR10_D_Msk,      0xFFFF<<BKP_DR10_D_Pos               @ 0x0000FFFF
.equ BKP_DR10_D,          BKP_DR10_D_Msk               @ Backup data

.equ RTC_BKP_NUMBER,      10

 @ ***************** Bit definition for BKP_RTCCR register ******************
.equ BKP_RTCCR_CAL_Pos,      0
.equ BKP_RTCCR_CAL_Msk,      0x7F<<BKP_RTCCR_CAL_Pos               @ 0x0000007F
.equ BKP_RTCCR_CAL,      BKP_RTCCR_CAL_Msk               @ Calibration value
.equ BKP_RTCCR_CCO_Pos,      7
.equ BKP_RTCCR_CCO_Msk,      0x1<<BKP_RTCCR_CCO_Pos               @ 0x00000080
.equ BKP_RTCCR_CCO,      BKP_RTCCR_CCO_Msk               @ Calibration Clock Output
.equ BKP_RTCCR_ASOE_Pos,      8
.equ BKP_RTCCR_ASOE_Msk,      0x1<<BKP_RTCCR_ASOE_Pos               @ 0x00000100
.equ BKP_RTCCR_ASOE,      BKP_RTCCR_ASOE_Msk               @ Alarm or Second Output Enable
.equ BKP_RTCCR_ASOS_Pos,      9
.equ BKP_RTCCR_ASOS_Msk,      0x1<<BKP_RTCCR_ASOS_Pos               @ 0x00000200
.equ BKP_RTCCR_ASOS,      BKP_RTCCR_ASOS_Msk               @ Alarm or Second Output Selection

 @ ******************* Bit definition for BKP_CR register *******************
.equ BKP_CR_TPE_Pos,      0
.equ BKP_CR_TPE_Msk,      0x1<<BKP_CR_TPE_Pos               @ 0x00000001
.equ BKP_CR_TPE,      BKP_CR_TPE_Msk               @ TAMPER pin enable
.equ BKP_CR_TPAL_Pos,      1
.equ BKP_CR_TPAL_Msk,      0x1<<BKP_CR_TPAL_Pos               @ 0x00000002
.equ BKP_CR_TPAL,      BKP_CR_TPAL_Msk               @ TAMPER pin active level

 @ ****************** Bit definition for BKP_CSR register *******************
.equ BKP_CSR_CTE_Pos,      0
.equ BKP_CSR_CTE_Msk,      0x1<<BKP_CSR_CTE_Pos               @ 0x00000001
.equ BKP_CSR_CTE,      BKP_CSR_CTE_Msk               @ Clear Tamper event
.equ BKP_CSR_CTI_Pos,      1
.equ BKP_CSR_CTI_Msk,      0x1<<BKP_CSR_CTI_Pos               @ 0x00000002
.equ BKP_CSR_CTI,      BKP_CSR_CTI_Msk               @ Clear Tamper Interrupt
.equ BKP_CSR_TPIE_Pos,      2
.equ BKP_CSR_TPIE_Msk,      0x1<<BKP_CSR_TPIE_Pos               @ 0x00000004
.equ BKP_CSR_TPIE,      BKP_CSR_TPIE_Msk               @ TAMPER Pin interrupt enable
.equ BKP_CSR_TEF_Pos,      8
.equ BKP_CSR_TEF_Msk,      0x1<<BKP_CSR_TEF_Pos               @ 0x00000100
.equ BKP_CSR_TEF,      BKP_CSR_TEF_Msk               @ Tamper Event Flag
.equ BKP_CSR_TIF_Pos,      9
.equ BKP_CSR_TIF_Msk,      0x1<<BKP_CSR_TIF_Pos               @ 0x00000200
.equ BKP_CSR_TIF,      BKP_CSR_TIF_Msk               @ Tamper Interrupt Flag

 @ ****************************************************************************
 @
 @  Reset and Clock Control
 @
 @ ****************************************************************************

 @ ******************* Bit definition for RCC_CR register *******************
.equ RCC_CR_HSION_Pos,      0
.equ RCC_CR_HSION_Msk,      0x1<<RCC_CR_HSION_Pos               @ 0x00000001
.equ RCC_CR_HSION,      RCC_CR_HSION_Msk               @ Internal High Speed clock enable
.equ RCC_CR_HSIRDY_Pos,      1
.equ RCC_CR_HSIRDY_Msk,      0x1<<RCC_CR_HSIRDY_Pos               @ 0x00000002
.equ RCC_CR_HSIRDY,      RCC_CR_HSIRDY_Msk               @ Internal High Speed clock ready flag
.equ RCC_CR_HSITRIM_Pos,      3
.equ RCC_CR_HSITRIM_Msk,      0x1F<<RCC_CR_HSITRIM_Pos               @ 0x000000F8
.equ RCC_CR_HSITRIM,      RCC_CR_HSITRIM_Msk               @ Internal High Speed clock trimming
.equ RCC_CR_HSICAL_Pos,      8
.equ RCC_CR_HSICAL_Msk,      0xFF<<RCC_CR_HSICAL_Pos               @ 0x0000FF00
.equ RCC_CR_HSICAL,      RCC_CR_HSICAL_Msk               @ Internal High Speed clock Calibration
.equ RCC_CR_HSEON_Pos,      16
.equ RCC_CR_HSEON_Msk,      0x1<<RCC_CR_HSEON_Pos               @ 0x00010000
.equ RCC_CR_HSEON,      RCC_CR_HSEON_Msk               @ External High Speed clock enable
.equ RCC_CR_HSERDY_Pos,      17
.equ RCC_CR_HSERDY_Msk,      0x1<<RCC_CR_HSERDY_Pos               @ 0x00020000
.equ RCC_CR_HSERDY,      RCC_CR_HSERDY_Msk               @ External High Speed clock ready flag
.equ RCC_CR_HSEBYP_Pos,      18
.equ RCC_CR_HSEBYP_Msk,      0x1<<RCC_CR_HSEBYP_Pos               @ 0x00040000
.equ RCC_CR_HSEBYP,      RCC_CR_HSEBYP_Msk               @ External High Speed clock Bypass
.equ RCC_CR_CSSON_Pos,      19
.equ RCC_CR_CSSON_Msk,      0x1<<RCC_CR_CSSON_Pos               @ 0x00080000
.equ RCC_CR_CSSON,      RCC_CR_CSSON_Msk               @ Clock Security System enable
.equ RCC_CR_PLLON_Pos,      24
.equ RCC_CR_PLLON_Msk,      0x1<<RCC_CR_PLLON_Pos               @ 0x01000000
.equ RCC_CR_PLLON,      RCC_CR_PLLON_Msk               @ PLL enable
.equ RCC_CR_PLLRDY_Pos,      25
.equ RCC_CR_PLLRDY_Msk,      0x1<<RCC_CR_PLLRDY_Pos               @ 0x02000000
.equ RCC_CR_PLLRDY,      RCC_CR_PLLRDY_Msk               @ PLL clock ready flag


 @ ****************** Bit definition for RCC_CFGR register ******************
 @  SW configuration
.equ RCC_CFGR_SW_Pos,      0
.equ RCC_CFGR_SW_Msk,      0x3<<RCC_CFGR_SW_Pos               @ 0x00000003
.equ RCC_CFGR_SW,      RCC_CFGR_SW_Msk               @ SW[1:0] bits System clock Switch
.equ RCC_CFGR_SW_0,      0x1<<RCC_CFGR_SW_Pos               @ 0x00000001
.equ RCC_CFGR_SW_1,      0x2<<RCC_CFGR_SW_Pos               @ 0x00000002

.equ RCC_CFGR_SW_HSI,      0x00000000               @ HSI selected as system clock
.equ RCC_CFGR_SW_HSE,      0x00000001               @ HSE selected as system clock
.equ RCC_CFGR_SW_PLL,      0x00000002               @ PLL selected as system clock

 @  SWS configuration
.equ RCC_CFGR_SWS_Pos,      2
.equ RCC_CFGR_SWS_Msk,      0x3<<RCC_CFGR_SWS_Pos               @ 0x0000000C
.equ RCC_CFGR_SWS,      RCC_CFGR_SWS_Msk               @ SWS[1:0] bits System Clock Switch Status
.equ RCC_CFGR_SWS_0,      0x1<<RCC_CFGR_SWS_Pos               @ 0x00000004
.equ RCC_CFGR_SWS_1,      0x2<<RCC_CFGR_SWS_Pos               @ 0x00000008

.equ RCC_CFGR_SWS_HSI,      0x00000000               @ HSI oscillator used as system clock
.equ RCC_CFGR_SWS_HSE,      0x00000004               @ HSE oscillator used as system clock
.equ RCC_CFGR_SWS_PLL,      0x00000008               @ PLL used as system clock

 @  HPRE configuration
.equ RCC_CFGR_HPRE_Pos,      4
.equ RCC_CFGR_HPRE_Msk,      0xF<<RCC_CFGR_HPRE_Pos               @ 0x000000F0
.equ RCC_CFGR_HPRE,      RCC_CFGR_HPRE_Msk               @ HPRE[3:0] bits AHB prescaler
.equ RCC_CFGR_HPRE_0,      0x1<<RCC_CFGR_HPRE_Pos               @ 0x00000010
.equ RCC_CFGR_HPRE_1,      0x2<<RCC_CFGR_HPRE_Pos               @ 0x00000020
.equ RCC_CFGR_HPRE_2,      0x4<<RCC_CFGR_HPRE_Pos               @ 0x00000040
.equ RCC_CFGR_HPRE_3,      0x8<<RCC_CFGR_HPRE_Pos               @ 0x00000080

.equ RCC_CFGR_HPRE_DIV1,      0x00000000               @ SYSCLK not divided
.equ RCC_CFGR_HPRE_DIV2,      0x00000080               @ SYSCLK divided by 2
.equ RCC_CFGR_HPRE_DIV4,      0x00000090               @ SYSCLK divided by 4
.equ RCC_CFGR_HPRE_DIV8,      0x000000A0               @ SYSCLK divided by 8
.equ RCC_CFGR_HPRE_DIV16,      0x000000B0               @ SYSCLK divided by 16
.equ RCC_CFGR_HPRE_DIV64,      0x000000C0               @ SYSCLK divided by 64
.equ RCC_CFGR_HPRE_DIV128,      0x000000D0               @ SYSCLK divided by 128
.equ RCC_CFGR_HPRE_DIV256,      0x000000E0               @ SYSCLK divided by 256
.equ RCC_CFGR_HPRE_DIV512,      0x000000F0               @ SYSCLK divided by 512

 @  PPRE1 configuration
.equ RCC_CFGR_PPRE1_Pos,      8
.equ RCC_CFGR_PPRE1_Msk,      0x7<<RCC_CFGR_PPRE1_Pos               @ 0x00000700
.equ RCC_CFGR_PPRE1,      RCC_CFGR_PPRE1_Msk               @ PRE1[2:0] bits APB1 prescaler
.equ RCC_CFGR_PPRE1_0,      0x1<<RCC_CFGR_PPRE1_Pos               @ 0x00000100
.equ RCC_CFGR_PPRE1_1,      0x2<<RCC_CFGR_PPRE1_Pos               @ 0x00000200
.equ RCC_CFGR_PPRE1_2,      0x4<<RCC_CFGR_PPRE1_Pos               @ 0x00000400

.equ RCC_CFGR_PPRE1_DIV1,      0x00000000               @ HCLK not divided
.equ RCC_CFGR_PPRE1_DIV2,      0x00000400               @ HCLK divided by 2
.equ RCC_CFGR_PPRE1_DIV4,      0x00000500               @ HCLK divided by 4
.equ RCC_CFGR_PPRE1_DIV8,      0x00000600               @ HCLK divided by 8
.equ RCC_CFGR_PPRE1_DIV16,     0x00000700               @ HCLK divided by 16

 @  PPRE2 configuration
.equ RCC_CFGR_PPRE2_Pos,      11
.equ RCC_CFGR_PPRE2_Msk,      0x7<<RCC_CFGR_PPRE2_Pos               @ 0x00003800
.equ RCC_CFGR_PPRE2,      RCC_CFGR_PPRE2_Msk               @ PRE2[2:0] bits APB2 prescaler
.equ RCC_CFGR_PPRE2_0,      0x1<<RCC_CFGR_PPRE2_Pos               @ 0x00000800
.equ RCC_CFGR_PPRE2_1,      0x2<<RCC_CFGR_PPRE2_Pos               @ 0x00001000
.equ RCC_CFGR_PPRE2_2,      0x4<<RCC_CFGR_PPRE2_Pos               @ 0x00002000

.equ RCC_CFGR_PPRE2_DIV1,      0x00000000               @ HCLK not divided
.equ RCC_CFGR_PPRE2_DIV2,      0x00002000               @ HCLK divided by 2
.equ RCC_CFGR_PPRE2_DIV4,      0x00002800               @ HCLK divided by 4
.equ RCC_CFGR_PPRE2_DIV8,      0x00003000               @ HCLK divided by 8
.equ RCC_CFGR_PPRE2_DIV16,      0x00003800               @ HCLK divided by 16

 @  ADCPPRE configuration
.equ RCC_CFGR_ADCPRE_Pos,      14
.equ RCC_CFGR_ADCPRE_Msk,      0x3<<RCC_CFGR_ADCPRE_Pos               @ 0x0000C000
.equ RCC_CFGR_ADCPRE,      RCC_CFGR_ADCPRE_Msk               @ ADCPRE[1:0] bits ADC prescaler
.equ RCC_CFGR_ADCPRE_0,      0x1<<RCC_CFGR_ADCPRE_Pos               @ 0x00004000
.equ RCC_CFGR_ADCPRE_1,      0x2<<RCC_CFGR_ADCPRE_Pos               @ 0x00008000

.equ RCC_CFGR_ADCPRE_DIV2,      0x00000000               @ PCLK2 divided by 2
.equ RCC_CFGR_ADCPRE_DIV4,      0x00004000               @ PCLK2 divided by 4
.equ RCC_CFGR_ADCPRE_DIV6,      0x00008000               @ PCLK2 divided by 6
.equ RCC_CFGR_ADCPRE_DIV8,      0x0000C000               @ PCLK2 divided by 8

.equ RCC_CFGR_PLLSRC_Pos,      16
.equ RCC_CFGR_PLLSRC_Msk,      0x1<<RCC_CFGR_PLLSRC_Pos               @ 0x00010000
.equ RCC_CFGR_PLLSRC,      RCC_CFGR_PLLSRC_Msk               @ PLL entry clock source

.equ RCC_CFGR_PLLXTPRE_Pos,      17
.equ RCC_CFGR_PLLXTPRE_Msk,      0x1<<RCC_CFGR_PLLXTPRE_Pos               @ 0x00020000
.equ RCC_CFGR_PLLXTPRE,      RCC_CFGR_PLLXTPRE_Msk               @ HSE divider for PLL entry

 @  PLLM configuration
.equ RCC_CFGR_PLLML_Pos,      18
.equ RCC_CFGR_PLLML_Msk,      0xF<<RCC_CFGR_PLLML_Pos               @ 0x003C0000
.equ RCC_CFGR_PLLML,      RCC_CFGR_PLLML_Msk               @ PLLM[3:0] bits PLL multiplication factor
.equ RCC_CFGR_PLLML_0,      0x1<<RCC_CFGR_PLLML_Pos               @ 0x00040000
.equ RCC_CFGR_PLLML_1,      0x2<<RCC_CFGR_PLLML_Pos               @ 0x00080000
.equ RCC_CFGR_PLLML_2,      0x4<<RCC_CFGR_PLLML_Pos               @ 0x00100000
.equ RCC_CFGR_PLLML_3,      0x8<<RCC_CFGR_PLLML_Pos               @ 0x00200000

.equ RCC_CFGR_PLLXTPRE_HSE,      0x00000000               @ HSE clock not divided for PLL entry
.equ RCC_CFGR_PLLXTPRE_HSE_DIV2,      0x00020000               @ HSE clock divided by 2 for PLL entry

.equ RCC_CFGR_PLLML2,      0x00000000               @ PLL input clock*2
.equ RCC_CFGR_PLLML3_Pos,      18
.equ RCC_CFGR_PLLML3_Msk,      0x1<<RCC_CFGR_PLLML3_Pos               @ 0x00040000
.equ RCC_CFGR_PLLML3,      RCC_CFGR_PLLML3_Msk               @ PLL input clock*3
.equ RCC_CFGR_PLLML4_Pos,      19
.equ RCC_CFGR_PLLML4_Msk,      0x1<<RCC_CFGR_PLLML4_Pos               @ 0x00080000
.equ RCC_CFGR_PLLML4,      RCC_CFGR_PLLML4_Msk               @ PLL input clock*4
.equ RCC_CFGR_PLLML5_Pos,      18
.equ RCC_CFGR_PLLML5_Msk,      0x3<<RCC_CFGR_PLLML5_Pos               @ 0x000C0000
.equ RCC_CFGR_PLLML5,      RCC_CFGR_PLLML5_Msk               @ PLL input clock*5
.equ RCC_CFGR_PLLML6_Pos,      20
.equ RCC_CFGR_PLLML6_Msk,      0x1<<RCC_CFGR_PLLML6_Pos               @ 0x00100000
.equ RCC_CFGR_PLLML6,      RCC_CFGR_PLLML6_Msk               @ PLL input clock*6
.equ RCC_CFGR_PLLML7_Pos,      18
.equ RCC_CFGR_PLLML7_Msk,      0x5<<RCC_CFGR_PLLML7_Pos               @ 0x00140000
.equ RCC_CFGR_PLLML7,      RCC_CFGR_PLLML7_Msk               @ PLL input clock*7
.equ RCC_CFGR_PLLML8_Pos,      19
.equ RCC_CFGR_PLLML8_Msk,      0x3<<RCC_CFGR_PLLML8_Pos               @ 0x00180000
.equ RCC_CFGR_PLLML8,      RCC_CFGR_PLLML8_Msk               @ PLL input clock*8
.equ RCC_CFGR_PLLML9_Pos,      18
.equ RCC_CFGR_PLLML9_Msk,      0x7<<RCC_CFGR_PLLML9_Pos               @ 0x001C0000
.equ RCC_CFGR_PLLML9,      RCC_CFGR_PLLML9_Msk               @ PLL input clock*9
.equ RCC_CFGR_PLLML10_Pos,      21
.equ RCC_CFGR_PLLML10_Msk,      0x1<<RCC_CFGR_PLLML10_Pos               @ 0x00200000
.equ RCC_CFGR_PLLML10,      RCC_CFGR_PLLML10_Msk               @ PLL input clock10
.equ RCC_CFGR_PLLML11_Pos,      18
.equ RCC_CFGR_PLLML11_Msk,      0x9<<RCC_CFGR_PLLML11_Pos               @ 0x00240000
.equ RCC_CFGR_PLLML11,      RCC_CFGR_PLLML11_Msk               @ PLL input clock*11
.equ RCC_CFGR_PLLML12_Pos,      19
.equ RCC_CFGR_PLLML12_Msk,      0x5<<RCC_CFGR_PLLML12_Pos               @ 0x00280000
.equ RCC_CFGR_PLLML12,      RCC_CFGR_PLLML12_Msk               @ PLL input clock*12
.equ RCC_CFGR_PLLML13_Pos,      18
.equ RCC_CFGR_PLLML13_Msk,      0xB<<RCC_CFGR_PLLML13_Pos               @ 0x002C0000
.equ RCC_CFGR_PLLML13,      RCC_CFGR_PLLML13_Msk               @ PLL input clock*13
.equ RCC_CFGR_PLLML14_Pos,      20
.equ RCC_CFGR_PLLML14_Msk,      0x3<<RCC_CFGR_PLLML14_Pos               @ 0x00300000
.equ RCC_CFGR_PLLML14,      RCC_CFGR_PLLML14_Msk               @ PLL input clock*14
.equ RCC_CFGR_PLLML15_Pos,      18
.equ RCC_CFGR_PLLML15_Msk,      0xD<<RCC_CFGR_PLLML15_Pos               @ 0x00340000
.equ RCC_CFGR_PLLML15,      RCC_CFGR_PLLML15_Msk               @ PLL input clock*15
.equ RCC_CFGR_PLLML16_Pos,      19
.equ RCC_CFGR_PLLML16_Msk,      0x7<<RCC_CFGR_PLLML16_Pos               @ 0x00380000
.equ RCC_CFGR_PLLML16,      RCC_CFGR_PLLML16_Msk               @ PLL input clock*16
.equ RCC_CFGR_USBPRE_Pos,      22
.equ RCC_CFGR_USBPRE_Msk,      0x1<<RCC_CFGR_USBPRE_Pos               @ 0x00400000
.equ RCC_CFGR_USBPRE,      RCC_CFGR_USBPRE_Msk               @ USB Device prescaler

 @  MCO configuration
.equ RCC_CFGR_MCO_Pos,      24
.equ RCC_CFGR_MCO_Msk,      0x7<<RCC_CFGR_MCO_Pos               @ 0x07000000
.equ RCC_CFGR_MCO,      RCC_CFGR_MCO_Msk               @ MCO[2:0] bits Microcontroller Clock Output
.equ RCC_CFGR_MCO_0,      0x1<<RCC_CFGR_MCO_Pos               @ 0x01000000
.equ RCC_CFGR_MCO_1,      0x2<<RCC_CFGR_MCO_Pos               @ 0x02000000
.equ RCC_CFGR_MCO_2,      0x4<<RCC_CFGR_MCO_Pos               @ 0x04000000

.equ RCC_CFGR_MCO_NOCLOCK,      0x00000000               @ No clock
.equ RCC_CFGR_MCO_SYSCLK,      0x04000000               @ System clock selected as MCO source
.equ RCC_CFGR_MCO_HSI,      0x05000000               @ HSI clock selected as MCO source
.equ RCC_CFGR_MCO_HSE,      0x06000000               @ HSE clock selected as MCO source
.equ RCC_CFGR_MCO_PLLCLK_DIV2,      0x07000000               @ PLL clock divided by 2 selected as MCO source

@ Reference defines
.equ RCC_CFGR_MCOSELRCC_CFGR_MCO,       RCC_CFGR_MCO
.equ RCC_CFGR_MCOSEL_0RCC_CFGR_MCO_0,   RCC_CFGR_MCO_0
.equ RCC_CFGR_MCOSEL_1RCC_CFGR_MCO_1,   RCC_CFGR_MCO_1
.equ RCC_CFGR_MCOSEL_2RCC_CFGR_MCO_2,   RCC_CFGR_MCO_2
.equ RCC_CFGR_MCOSEL_NOCLOCKRCC_CFGR_MCO_NOCLOCK,      RCC_CFGR_MCO_NOCLOCK
.equ RCC_CFGR_MCOSEL_SYSCLKRCC_CFGR_MCO_SYSCLK,        RCC_CFGR_MCO_SYSCLK
.equ RCC_CFGR_MCOSEL_HSIRCC_CFGR_MCO_HSI,              RCC_CFGR_MCO_HSI
.equ RCC_CFGR_MCOSEL_HSERCC_CFGR_MCO_HSE,              RCC_CFGR_MCO_HSE
.equ RCC_CFGR_MCOSEL_PLL_DIV2RCC_CFGR_MCO_PLLCLK_DIV2, RCC_CFGR_MCO_PLLCLK_DIV2

 @  ****************** Bit definition for RCC_CIR register *******************
.equ RCC_CIR_LSIRDYF_Pos,      0
.equ RCC_CIR_LSIRDYF_Msk,      0x1<<RCC_CIR_LSIRDYF_Pos               @ 0x00000001
.equ RCC_CIR_LSIRDYF,      RCC_CIR_LSIRDYF_Msk               @ LSI Ready Interrupt flag
.equ RCC_CIR_LSERDYF_Pos,      1
.equ RCC_CIR_LSERDYF_Msk,      0x1<<RCC_CIR_LSERDYF_Pos               @ 0x00000002
.equ RCC_CIR_LSERDYF,      RCC_CIR_LSERDYF_Msk               @ LSE Ready Interrupt flag
.equ RCC_CIR_HSIRDYF_Pos,      2
.equ RCC_CIR_HSIRDYF_Msk,      0x1<<RCC_CIR_HSIRDYF_Pos               @ 0x00000004
.equ RCC_CIR_HSIRDYF,      RCC_CIR_HSIRDYF_Msk               @ HSI Ready Interrupt flag
.equ RCC_CIR_HSERDYF_Pos,      3
.equ RCC_CIR_HSERDYF_Msk,      0x1<<RCC_CIR_HSERDYF_Pos               @ 0x00000008
.equ RCC_CIR_HSERDYF,      RCC_CIR_HSERDYF_Msk               @ HSE Ready Interrupt flag
.equ RCC_CIR_PLLRDYF_Pos,      4
.equ RCC_CIR_PLLRDYF_Msk,      0x1<<RCC_CIR_PLLRDYF_Pos               @ 0x00000010
.equ RCC_CIR_PLLRDYF,      RCC_CIR_PLLRDYF_Msk               @ PLL Ready Interrupt flag
.equ RCC_CIR_CSSF_Pos,      7
.equ RCC_CIR_CSSF_Msk,      0x1<<RCC_CIR_CSSF_Pos               @ 0x00000080
.equ RCC_CIR_CSSF,      RCC_CIR_CSSF_Msk               @ Clock Security System Interrupt flag
.equ RCC_CIR_LSIRDYIE_Pos,      8
.equ RCC_CIR_LSIRDYIE_Msk,      0x1<<RCC_CIR_LSIRDYIE_Pos               @ 0x00000100
.equ RCC_CIR_LSIRDYIE,      RCC_CIR_LSIRDYIE_Msk               @ LSI Ready Interrupt Enable
.equ RCC_CIR_LSERDYIE_Pos,      9
.equ RCC_CIR_LSERDYIE_Msk,      0x1<<RCC_CIR_LSERDYIE_Pos               @ 0x00000200
.equ RCC_CIR_LSERDYIE,      RCC_CIR_LSERDYIE_Msk               @ LSE Ready Interrupt Enable
.equ RCC_CIR_HSIRDYIE_Pos,      10
.equ RCC_CIR_HSIRDYIE_Msk,      0x1<<RCC_CIR_HSIRDYIE_Pos               @ 0x00000400
.equ RCC_CIR_HSIRDYIE,      RCC_CIR_HSIRDYIE_Msk               @ HSI Ready Interrupt Enable
.equ RCC_CIR_HSERDYIE_Pos,      11
.equ RCC_CIR_HSERDYIE_Msk,      0x1<<RCC_CIR_HSERDYIE_Pos               @ 0x00000800
.equ RCC_CIR_HSERDYIE,      RCC_CIR_HSERDYIE_Msk               @ HSE Ready Interrupt Enable
.equ RCC_CIR_PLLRDYIE_Pos,      12
.equ RCC_CIR_PLLRDYIE_Msk,      0x1<<RCC_CIR_PLLRDYIE_Pos               @ 0x00001000
.equ RCC_CIR_PLLRDYIE,      RCC_CIR_PLLRDYIE_Msk               @ PLL Ready Interrupt Enable
.equ RCC_CIR_LSIRDYC_Pos,      16
.equ RCC_CIR_LSIRDYC_Msk,      0x1<<RCC_CIR_LSIRDYC_Pos               @ 0x00010000
.equ RCC_CIR_LSIRDYC,      RCC_CIR_LSIRDYC_Msk               @ LSI Ready Interrupt Clear
.equ RCC_CIR_LSERDYC_Pos,      17
.equ RCC_CIR_LSERDYC_Msk,      0x1<<RCC_CIR_LSERDYC_Pos               @ 0x00020000
.equ RCC_CIR_LSERDYC,      RCC_CIR_LSERDYC_Msk               @ LSE Ready Interrupt Clear
.equ RCC_CIR_HSIRDYC_Pos,      18
.equ RCC_CIR_HSIRDYC_Msk,      0x1<<RCC_CIR_HSIRDYC_Pos               @ 0x00040000
.equ RCC_CIR_HSIRDYC,      RCC_CIR_HSIRDYC_Msk               @ HSI Ready Interrupt Clear
.equ RCC_CIR_HSERDYC_Pos,      19
.equ RCC_CIR_HSERDYC_Msk,      0x1<<RCC_CIR_HSERDYC_Pos               @ 0x00080000
.equ RCC_CIR_HSERDYC,      RCC_CIR_HSERDYC_Msk               @ HSE Ready Interrupt Clear
.equ RCC_CIR_PLLRDYC_Pos,      20
.equ RCC_CIR_PLLRDYC_Msk,      0x1<<RCC_CIR_PLLRDYC_Pos               @ 0x00100000
.equ RCC_CIR_PLLRDYC,      RCC_CIR_PLLRDYC_Msk               @ PLL Ready Interrupt Clear
.equ RCC_CIR_CSSC_Pos,      23
.equ RCC_CIR_CSSC_Msk,      0x1<<RCC_CIR_CSSC_Pos               @ 0x00800000
.equ RCC_CIR_CSSC,      RCC_CIR_CSSC_Msk               @ Clock Security System Interrupt Clear


 @ **************** Bit definition for RCC_APB2RSTR register ****************
.equ RCC_APB2RSTR_AFIORST_Pos,      0
.equ RCC_APB2RSTR_AFIORST_Msk,      0x1<<RCC_APB2RSTR_AFIORST_Pos               @ 0x00000001
.equ RCC_APB2RSTR_AFIORST,      RCC_APB2RSTR_AFIORST_Msk               @ Alternate Function I/O reset
.equ RCC_APB2RSTR_IOPARST_Pos,      2
.equ RCC_APB2RSTR_IOPARST_Msk,      0x1<<RCC_APB2RSTR_IOPARST_Pos               @ 0x00000004
.equ RCC_APB2RSTR_IOPARST,      RCC_APB2RSTR_IOPARST_Msk               @ I/O port A reset
.equ RCC_APB2RSTR_IOPBRST_Pos,      3
.equ RCC_APB2RSTR_IOPBRST_Msk,      0x1<<RCC_APB2RSTR_IOPBRST_Pos               @ 0x00000008
.equ RCC_APB2RSTR_IOPBRST,      RCC_APB2RSTR_IOPBRST_Msk               @ I/O port B reset
.equ RCC_APB2RSTR_IOPCRST_Pos,      4
.equ RCC_APB2RSTR_IOPCRST_Msk,      0x1<<RCC_APB2RSTR_IOPCRST_Pos               @ 0x00000010
.equ RCC_APB2RSTR_IOPCRST,      RCC_APB2RSTR_IOPCRST_Msk               @ I/O port C reset
.equ RCC_APB2RSTR_IOPDRST_Pos,      5
.equ RCC_APB2RSTR_IOPDRST_Msk,      0x1<<RCC_APB2RSTR_IOPDRST_Pos               @ 0x00000020
.equ RCC_APB2RSTR_IOPDRST,      RCC_APB2RSTR_IOPDRST_Msk               @ I/O port D reset
.equ RCC_APB2RSTR_ADC1RST_Pos,      9
.equ RCC_APB2RSTR_ADC1RST_Msk,      0x1<<RCC_APB2RSTR_ADC1RST_Pos               @ 0x00000200
.equ RCC_APB2RSTR_ADC1RST,      RCC_APB2RSTR_ADC1RST_Msk               @ ADC 1 interface reset

.equ RCC_APB2RSTR_ADC2RST_Pos,      10
.equ RCC_APB2RSTR_ADC2RST_Msk,      0x1<<RCC_APB2RSTR_ADC2RST_Pos               @ 0x00000400
.equ RCC_APB2RSTR_ADC2RST,      RCC_APB2RSTR_ADC2RST_Msk               @ ADC 2 interface reset

.equ RCC_APB2RSTR_TIM1RST_Pos,      11
.equ RCC_APB2RSTR_TIM1RST_Msk,      0x1<<RCC_APB2RSTR_TIM1RST_Pos               @ 0x00000800
.equ RCC_APB2RSTR_TIM1RST,      RCC_APB2RSTR_TIM1RST_Msk               @ TIM1 Timer reset
.equ RCC_APB2RSTR_SPI1RST_Pos,      12
.equ RCC_APB2RSTR_SPI1RST_Msk,      0x1<<RCC_APB2RSTR_SPI1RST_Pos               @ 0x00001000
.equ RCC_APB2RSTR_SPI1RST,      RCC_APB2RSTR_SPI1RST_Msk               @ SPI 1 reset
.equ RCC_APB2RSTR_USART1RST_Pos,      14
.equ RCC_APB2RSTR_USART1RST_Msk,      0x1<<RCC_APB2RSTR_USART1RST_Pos               @ 0x00004000
.equ RCC_APB2RSTR_USART1RST,      RCC_APB2RSTR_USART1RST_Msk               @ USART1 reset


.equ RCC_APB2RSTR_IOPERST_Pos,      6
.equ RCC_APB2RSTR_IOPERST_Msk,      0x1<<RCC_APB2RSTR_IOPERST_Pos               @ 0x00000040
.equ RCC_APB2RSTR_IOPERST,      RCC_APB2RSTR_IOPERST_Msk               @ I/O port E reset




 @ **************** Bit definition for RCC_APB1RSTR register ****************
.equ RCC_APB1RSTR_TIM2RST_Pos,      0
.equ RCC_APB1RSTR_TIM2RST_Msk,      0x1<<RCC_APB1RSTR_TIM2RST_Pos               @ 0x00000001
.equ RCC_APB1RSTR_TIM2RST,      RCC_APB1RSTR_TIM2RST_Msk               @ Timer 2 reset
.equ RCC_APB1RSTR_TIM3RST_Pos,      1
.equ RCC_APB1RSTR_TIM3RST_Msk,      0x1<<RCC_APB1RSTR_TIM3RST_Pos               @ 0x00000002
.equ RCC_APB1RSTR_TIM3RST,      RCC_APB1RSTR_TIM3RST_Msk               @ Timer 3 reset
.equ RCC_APB1RSTR_WWDGRST_Pos,      11
.equ RCC_APB1RSTR_WWDGRST_Msk,      0x1<<RCC_APB1RSTR_WWDGRST_Pos               @ 0x00000800
.equ RCC_APB1RSTR_WWDGRST,      RCC_APB1RSTR_WWDGRST_Msk               @ Window Watchdog reset
.equ RCC_APB1RSTR_USART2RST_Pos,      17
.equ RCC_APB1RSTR_USART2RST_Msk,      0x1<<RCC_APB1RSTR_USART2RST_Pos               @ 0x00020000
.equ RCC_APB1RSTR_USART2RST,      RCC_APB1RSTR_USART2RST_Msk               @ USART 2 reset
.equ RCC_APB1RSTR_I2C1RST_Pos,      21
.equ RCC_APB1RSTR_I2C1RST_Msk,      0x1<<RCC_APB1RSTR_I2C1RST_Pos               @ 0x00200000
.equ RCC_APB1RSTR_I2C1RST,      RCC_APB1RSTR_I2C1RST_Msk               @ I2C 1 reset

.equ RCC_APB1RSTR_CAN1RST_Pos,      25
.equ RCC_APB1RSTR_CAN1RST_Msk,      0x1<<RCC_APB1RSTR_CAN1RST_Pos               @ 0x02000000
.equ RCC_APB1RSTR_CAN1RST,      RCC_APB1RSTR_CAN1RST_Msk               @ CAN1 reset

.equ RCC_APB1RSTR_BKPRST_Pos,      27
.equ RCC_APB1RSTR_BKPRST_Msk,      0x1<<RCC_APB1RSTR_BKPRST_Pos               @ 0x08000000
.equ RCC_APB1RSTR_BKPRST,      RCC_APB1RSTR_BKPRST_Msk               @ Backup interface reset
.equ RCC_APB1RSTR_PWRRST_Pos,      28
.equ RCC_APB1RSTR_PWRRST_Msk,      0x1<<RCC_APB1RSTR_PWRRST_Pos               @ 0x10000000
.equ RCC_APB1RSTR_PWRRST,      RCC_APB1RSTR_PWRRST_Msk               @ Power interface reset

.equ RCC_APB1RSTR_TIM4RST_Pos,      2
.equ RCC_APB1RSTR_TIM4RST_Msk,      0x1<<RCC_APB1RSTR_TIM4RST_Pos               @ 0x00000004
.equ RCC_APB1RSTR_TIM4RST,      RCC_APB1RSTR_TIM4RST_Msk               @ Timer 4 reset
.equ RCC_APB1RSTR_SPI2RST_Pos,      14
.equ RCC_APB1RSTR_SPI2RST_Msk,      0x1<<RCC_APB1RSTR_SPI2RST_Pos               @ 0x00004000
.equ RCC_APB1RSTR_SPI2RST,      RCC_APB1RSTR_SPI2RST_Msk               @ SPI 2 reset
.equ RCC_APB1RSTR_USART3RST_Pos,      18
.equ RCC_APB1RSTR_USART3RST_Msk,      0x1<<RCC_APB1RSTR_USART3RST_Pos               @ 0x00040000
.equ RCC_APB1RSTR_USART3RST,      RCC_APB1RSTR_USART3RST_Msk               @ USART 3 reset
.equ RCC_APB1RSTR_I2C2RST_Pos,      22
.equ RCC_APB1RSTR_I2C2RST_Msk,      0x1<<RCC_APB1RSTR_I2C2RST_Pos               @ 0x00400000
.equ RCC_APB1RSTR_I2C2RST,      RCC_APB1RSTR_I2C2RST_Msk               @ I2C 2 reset

.equ RCC_APB1RSTR_USBRST_Pos,      23
.equ RCC_APB1RSTR_USBRST_Msk,      0x1<<RCC_APB1RSTR_USBRST_Pos               @ 0x00800000
.equ RCC_APB1RSTR_USBRST,      RCC_APB1RSTR_USBRST_Msk               @ USB Device reset






 @ ***************** Bit definition for RCC_AHBENR register *****************
.equ RCC_AHBENR_DMA1EN_Pos,      0
.equ RCC_AHBENR_DMA1EN_Msk,      0x1<<RCC_AHBENR_DMA1EN_Pos               @ 0x00000001
.equ RCC_AHBENR_DMA1EN,      RCC_AHBENR_DMA1EN_Msk               @ DMA1 clock enable
.equ RCC_AHBENR_SRAMEN_Pos,      2
.equ RCC_AHBENR_SRAMEN_Msk,      0x1<<RCC_AHBENR_SRAMEN_Pos               @ 0x00000004
.equ RCC_AHBENR_SRAMEN,      RCC_AHBENR_SRAMEN_Msk               @ SRAM interface clock enable
.equ RCC_AHBENR_FLITFEN_Pos,      4
.equ RCC_AHBENR_FLITFEN_Msk,      0x1<<RCC_AHBENR_FLITFEN_Pos               @ 0x00000010
.equ RCC_AHBENR_FLITFEN,      RCC_AHBENR_FLITFEN_Msk               @ FLITF clock enable
.equ RCC_AHBENR_CRCEN_Pos,      6
.equ RCC_AHBENR_CRCEN_Msk,      0x1<<RCC_AHBENR_CRCEN_Pos               @ 0x00000040
.equ RCC_AHBENR_CRCEN,      RCC_AHBENR_CRCEN_Msk               @ CRC clock enable




 @ ***************** Bit definition for RCC_APB2ENR register ****************
.equ RCC_APB2ENR_AFIOEN_Pos,      0
.equ RCC_APB2ENR_AFIOEN_Msk,      0x1<<RCC_APB2ENR_AFIOEN_Pos               @ 0x00000001
.equ RCC_APB2ENR_AFIOEN,      RCC_APB2ENR_AFIOEN_Msk               @ Alternate Function I/O clock enable
.equ RCC_APB2ENR_IOPAEN_Pos,      2
.equ RCC_APB2ENR_IOPAEN_Msk,      0x1<<RCC_APB2ENR_IOPAEN_Pos               @ 0x00000004
.equ RCC_APB2ENR_IOPAEN,      RCC_APB2ENR_IOPAEN_Msk               @ I/O port A clock enable
.equ RCC_APB2ENR_IOPBEN_Pos,      3
.equ RCC_APB2ENR_IOPBEN_Msk,      0x1<<RCC_APB2ENR_IOPBEN_Pos               @ 0x00000008
.equ RCC_APB2ENR_IOPBEN,      RCC_APB2ENR_IOPBEN_Msk               @ I/O port B clock enable
.equ RCC_APB2ENR_IOPCEN_Pos,      4
.equ RCC_APB2ENR_IOPCEN_Msk,      0x1<<RCC_APB2ENR_IOPCEN_Pos               @ 0x00000010
.equ RCC_APB2ENR_IOPCEN,      RCC_APB2ENR_IOPCEN_Msk               @ I/O port C clock enable
.equ RCC_APB2ENR_IOPDEN_Pos,      5
.equ RCC_APB2ENR_IOPDEN_Msk,      0x1<<RCC_APB2ENR_IOPDEN_Pos               @ 0x00000020
.equ RCC_APB2ENR_IOPDEN,      RCC_APB2ENR_IOPDEN_Msk               @ I/O port D clock enable
.equ RCC_APB2ENR_ADC1EN_Pos,      9
.equ RCC_APB2ENR_ADC1EN_Msk,      0x1<<RCC_APB2ENR_ADC1EN_Pos               @ 0x00000200
.equ RCC_APB2ENR_ADC1EN,      RCC_APB2ENR_ADC1EN_Msk               @ ADC 1 interface clock enable

.equ RCC_APB2ENR_ADC2EN_Pos,      10
.equ RCC_APB2ENR_ADC2EN_Msk,      0x1<<RCC_APB2ENR_ADC2EN_Pos               @ 0x00000400
.equ RCC_APB2ENR_ADC2EN,      RCC_APB2ENR_ADC2EN_Msk               @ ADC 2 interface clock enable

.equ RCC_APB2ENR_TIM1EN_Pos,      11
.equ RCC_APB2ENR_TIM1EN_Msk,      0x1<<RCC_APB2ENR_TIM1EN_Pos               @ 0x00000800
.equ RCC_APB2ENR_TIM1EN,      RCC_APB2ENR_TIM1EN_Msk               @ TIM1 Timer clock enable
.equ RCC_APB2ENR_SPI1EN_Pos,      12
.equ RCC_APB2ENR_SPI1EN_Msk,      0x1<<RCC_APB2ENR_SPI1EN_Pos               @ 0x00001000
.equ RCC_APB2ENR_SPI1EN,      RCC_APB2ENR_SPI1EN_Msk               @ SPI 1 clock enable
.equ RCC_APB2ENR_USART1EN_Pos,      14
.equ RCC_APB2ENR_USART1EN_Msk,      0x1<<RCC_APB2ENR_USART1EN_Pos               @ 0x00004000
.equ RCC_APB2ENR_USART1EN,      RCC_APB2ENR_USART1EN_Msk               @ USART1 clock enable


.equ RCC_APB2ENR_IOPEEN_Pos,      6
.equ RCC_APB2ENR_IOPEEN_Msk,      0x1<<RCC_APB2ENR_IOPEEN_Pos               @ 0x00000040
.equ RCC_APB2ENR_IOPEEN,      RCC_APB2ENR_IOPEEN_Msk               @ I/O port E clock enable




 @ **************** Bit definition for RCC_APB1ENR register *****************
.equ RCC_APB1ENR_TIM2EN_Pos,      0
.equ RCC_APB1ENR_TIM2EN_Msk,      0x1<<RCC_APB1ENR_TIM2EN_Pos               @ 0x00000001
.equ RCC_APB1ENR_TIM2EN,      RCC_APB1ENR_TIM2EN_Msk               @ Timer 2 clock enabled
.equ RCC_APB1ENR_TIM3EN_Pos,      1
.equ RCC_APB1ENR_TIM3EN_Msk,      0x1<<RCC_APB1ENR_TIM3EN_Pos               @ 0x00000002
.equ RCC_APB1ENR_TIM3EN,      RCC_APB1ENR_TIM3EN_Msk               @ Timer 3 clock enable
.equ RCC_APB1ENR_WWDGEN_Pos,      11
.equ RCC_APB1ENR_WWDGEN_Msk,      0x1<<RCC_APB1ENR_WWDGEN_Pos               @ 0x00000800
.equ RCC_APB1ENR_WWDGEN,      RCC_APB1ENR_WWDGEN_Msk               @ Window Watchdog clock enable
.equ RCC_APB1ENR_USART2EN_Pos,      17
.equ RCC_APB1ENR_USART2EN_Msk,      0x1<<RCC_APB1ENR_USART2EN_Pos               @ 0x00020000
.equ RCC_APB1ENR_USART2EN,      RCC_APB1ENR_USART2EN_Msk               @ USART 2 clock enable
.equ RCC_APB1ENR_I2C1EN_Pos,      21
.equ RCC_APB1ENR_I2C1EN_Msk,      0x1<<RCC_APB1ENR_I2C1EN_Pos               @ 0x00200000
.equ RCC_APB1ENR_I2C1EN,      RCC_APB1ENR_I2C1EN_Msk               @ I2C 1 clock enable

.equ RCC_APB1ENR_CAN1EN_Pos,      25
.equ RCC_APB1ENR_CAN1EN_Msk,      0x1<<RCC_APB1ENR_CAN1EN_Pos               @ 0x02000000
.equ RCC_APB1ENR_CAN1EN,      RCC_APB1ENR_CAN1EN_Msk               @ CAN1 clock enable

.equ RCC_APB1ENR_BKPEN_Pos,      27
.equ RCC_APB1ENR_BKPEN_Msk,      0x1<<RCC_APB1ENR_BKPEN_Pos               @ 0x08000000
.equ RCC_APB1ENR_BKPEN,      RCC_APB1ENR_BKPEN_Msk               @ Backup interface clock enable
.equ RCC_APB1ENR_PWREN_Pos,      28
.equ RCC_APB1ENR_PWREN_Msk,      0x1<<RCC_APB1ENR_PWREN_Pos               @ 0x10000000
.equ RCC_APB1ENR_PWREN,      RCC_APB1ENR_PWREN_Msk               @ Power interface clock enable

.equ RCC_APB1ENR_TIM4EN_Pos,      2
.equ RCC_APB1ENR_TIM4EN_Msk,      0x1<<RCC_APB1ENR_TIM4EN_Pos               @ 0x00000004
.equ RCC_APB1ENR_TIM4EN,      RCC_APB1ENR_TIM4EN_Msk               @ Timer 4 clock enable
.equ RCC_APB1ENR_SPI2EN_Pos,      14
.equ RCC_APB1ENR_SPI2EN_Msk,      0x1<<RCC_APB1ENR_SPI2EN_Pos               @ 0x00004000
.equ RCC_APB1ENR_SPI2EN,      RCC_APB1ENR_SPI2EN_Msk               @ SPI 2 clock enable
.equ RCC_APB1ENR_USART3EN_Pos,      18
.equ RCC_APB1ENR_USART3EN_Msk,      0x1<<RCC_APB1ENR_USART3EN_Pos               @ 0x00040000
.equ RCC_APB1ENR_USART3EN,      RCC_APB1ENR_USART3EN_Msk               @ USART 3 clock enable
.equ RCC_APB1ENR_I2C2EN_Pos,      22
.equ RCC_APB1ENR_I2C2EN_Msk,      0x1<<RCC_APB1ENR_I2C2EN_Pos               @ 0x00400000
.equ RCC_APB1ENR_I2C2EN,      RCC_APB1ENR_I2C2EN_Msk               @ I2C 2 clock enable


.equ RCC_APB1ENR_USBEN_Pos,      23
.equ RCC_APB1ENR_USBEN_Msk,      0x1<<RCC_APB1ENR_USBEN_Pos               @ 0x00800000
.equ RCC_APB1ENR_USBEN,      RCC_APB1ENR_USBEN_Msk               @ USB Device clock enable



 @ ****************** Bit definition for RCC_BDCR register ******************
.equ RCC_BDCR_LSEON_Pos,      0
.equ RCC_BDCR_LSEON_Msk,      0x1<<RCC_BDCR_LSEON_Pos               @ 0x00000001
.equ RCC_BDCR_LSEON,      RCC_BDCR_LSEON_Msk               @ External Low Speed oscillator enable
.equ RCC_BDCR_LSERDY_Pos,      1
.equ RCC_BDCR_LSERDY_Msk,      0x1<<RCC_BDCR_LSERDY_Pos               @ 0x00000002
.equ RCC_BDCR_LSERDY,      RCC_BDCR_LSERDY_Msk               @ External Low Speed oscillator Ready
.equ RCC_BDCR_LSEBYP_Pos,      2
.equ RCC_BDCR_LSEBYP_Msk,      0x1<<RCC_BDCR_LSEBYP_Pos               @ 0x00000004
.equ RCC_BDCR_LSEBYP,      RCC_BDCR_LSEBYP_Msk               @ External Low Speed oscillator Bypass

.equ RCC_BDCR_RTCSEL_Pos,      8
.equ RCC_BDCR_RTCSEL_Msk,      0x3<<RCC_BDCR_RTCSEL_Pos               @ 0x00000300
.equ RCC_BDCR_RTCSEL,      RCC_BDCR_RTCSEL_Msk               @ RTCSEL[1:0] bits RTC clock source selection
.equ RCC_BDCR_RTCSEL_0,      0x1<<RCC_BDCR_RTCSEL_Pos               @ 0x00000100
.equ RCC_BDCR_RTCSEL_1,      0x2<<RCC_BDCR_RTCSEL_Pos               @ 0x00000200

 @  RTC configuration
.equ RCC_BDCR_RTCSEL_NOCLOCK,      0x00000000               @ No clock
.equ RCC_BDCR_RTCSEL_LSE,      0x00000100               @ LSE oscillator clock used as RTC clock
.equ RCC_BDCR_RTCSEL_LSI,      0x00000200               @ LSI oscillator clock used as RTC clock
.equ RCC_BDCR_RTCSEL_HSE,      0x00000300               @ HSE oscillator clock divided by 128 used as RTC clock

.equ RCC_BDCR_RTCEN_Pos,      15
.equ RCC_BDCR_RTCEN_Msk,      0x1<<RCC_BDCR_RTCEN_Pos               @ 0x00008000
.equ RCC_BDCR_RTCEN,      RCC_BDCR_RTCEN_Msk               @ RTC clock enable
.equ RCC_BDCR_BDRST_Pos,      16
.equ RCC_BDCR_BDRST_Msk,      0x1<<RCC_BDCR_BDRST_Pos               @ 0x00010000
.equ RCC_BDCR_BDRST,      RCC_BDCR_BDRST_Msk               @ Backup domain software reset

 @ ****************** Bit definition for RCC_CSR register *******************
.equ RCC_CSR_LSION_Pos,      0
.equ RCC_CSR_LSION_Msk,      0x1<<RCC_CSR_LSION_Pos               @ 0x00000001
.equ RCC_CSR_LSION,      RCC_CSR_LSION_Msk               @ Internal Low Speed oscillator enable
.equ RCC_CSR_LSIRDY_Pos,      1
.equ RCC_CSR_LSIRDY_Msk,      0x1<<RCC_CSR_LSIRDY_Pos               @ 0x00000002
.equ RCC_CSR_LSIRDY,      RCC_CSR_LSIRDY_Msk               @ Internal Low Speed oscillator Ready
.equ RCC_CSR_RMVF_Pos,      24
.equ RCC_CSR_RMVF_Msk,      0x1<<RCC_CSR_RMVF_Pos               @ 0x01000000
.equ RCC_CSR_RMVF,      RCC_CSR_RMVF_Msk               @ Remove reset flag
.equ RCC_CSR_PINRSTF_Pos,      26
.equ RCC_CSR_PINRSTF_Msk,      0x1<<RCC_CSR_PINRSTF_Pos               @ 0x04000000
.equ RCC_CSR_PINRSTF,      RCC_CSR_PINRSTF_Msk               @ PIN reset flag
.equ RCC_CSR_PORRSTF_Pos,      27
.equ RCC_CSR_PORRSTF_Msk,      0x1<<RCC_CSR_PORRSTF_Pos               @ 0x08000000
.equ RCC_CSR_PORRSTF,      RCC_CSR_PORRSTF_Msk               @ POR/PDR reset flag
.equ RCC_CSR_SFTRSTF_Pos,      28
.equ RCC_CSR_SFTRSTF_Msk,      0x1<<RCC_CSR_SFTRSTF_Pos               @ 0x10000000
.equ RCC_CSR_SFTRSTF,      RCC_CSR_SFTRSTF_Msk               @ Software Reset flag
.equ RCC_CSR_IWDGRSTF_Pos,      29
.equ RCC_CSR_IWDGRSTF_Msk,      0x1<<RCC_CSR_IWDGRSTF_Pos               @ 0x20000000
.equ RCC_CSR_IWDGRSTF,      RCC_CSR_IWDGRSTF_Msk               @ Independent Watchdog reset flag
.equ RCC_CSR_WWDGRSTF_Pos,      30
.equ RCC_CSR_WWDGRSTF_Msk,      0x1<<RCC_CSR_WWDGRSTF_Pos               @ 0x40000000
.equ RCC_CSR_WWDGRSTF,      RCC_CSR_WWDGRSTF_Msk               @ Window watchdog reset flag
.equ RCC_CSR_LPWRRSTF_Pos,      31
.equ RCC_CSR_LPWRRSTF_Msk,      0x1<<RCC_CSR_LPWRRSTF_Pos               @ 0x80000000
.equ RCC_CSR_LPWRRSTF,      RCC_CSR_LPWRRSTF_Msk               @ Low-Power reset flag



 @ ****************************************************************************
 @
 @  General Purpose and Alternate Function I/O
 @
 @ ****************************************************************************

 @ ****************** Bit definition for GPIO_CRL register ******************
.equ GPIO_CRL_MODE_Pos,      0
.equ GPIO_CRL_MODE_Msk,      0x33333333<<GPIO_CRL_MODE_Pos               @ 0x33333333
.equ GPIO_CRL_MODE,      GPIO_CRL_MODE_Msk               @ Port x mode bits

.equ GPIO_CRL_MODE0_Pos,      0
.equ GPIO_CRL_MODE0_Msk,      0x3<<GPIO_CRL_MODE0_Pos               @ 0x00000003
.equ GPIO_CRL_MODE0,      GPIO_CRL_MODE0_Msk               @ MODE0[1:0] bits Port x mode bits, pin 0
.equ GPIO_CRL_MODE0_0,      0x1<<GPIO_CRL_MODE0_Pos               @ 0x00000001
.equ GPIO_CRL_MODE0_1,      0x2<<GPIO_CRL_MODE0_Pos               @ 0x00000002

.equ GPIO_CRL_MODE1_Pos,      4
.equ GPIO_CRL_MODE1_Msk,      0x3<<GPIO_CRL_MODE1_Pos               @ 0x00000030
.equ GPIO_CRL_MODE1,      GPIO_CRL_MODE1_Msk               @ MODE1[1:0] bits Port x mode bits, pin 1
.equ GPIO_CRL_MODE1_0,      0x1<<GPIO_CRL_MODE1_Pos               @ 0x00000010
.equ GPIO_CRL_MODE1_1,      0x2<<GPIO_CRL_MODE1_Pos               @ 0x00000020

.equ GPIO_CRL_MODE2_Pos,      8
.equ GPIO_CRL_MODE2_Msk,      0x3<<GPIO_CRL_MODE2_Pos               @ 0x00000300
.equ GPIO_CRL_MODE2,      GPIO_CRL_MODE2_Msk               @ MODE2[1:0] bits Port x mode bits, pin 2
.equ GPIO_CRL_MODE2_0,      0x1<<GPIO_CRL_MODE2_Pos               @ 0x00000100
.equ GPIO_CRL_MODE2_1,      0x2<<GPIO_CRL_MODE2_Pos               @ 0x00000200

.equ GPIO_CRL_MODE3_Pos,      12
.equ GPIO_CRL_MODE3_Msk,      0x3<<GPIO_CRL_MODE3_Pos               @ 0x00003000
.equ GPIO_CRL_MODE3,      GPIO_CRL_MODE3_Msk               @ MODE3[1:0] bits Port x mode bits, pin 3
.equ GPIO_CRL_MODE3_0,      0x1<<GPIO_CRL_MODE3_Pos               @ 0x00001000
.equ GPIO_CRL_MODE3_1,      0x2<<GPIO_CRL_MODE3_Pos               @ 0x00002000

.equ GPIO_CRL_MODE4_Pos,      16
.equ GPIO_CRL_MODE4_Msk,      0x3<<GPIO_CRL_MODE4_Pos               @ 0x00030000
.equ GPIO_CRL_MODE4,      GPIO_CRL_MODE4_Msk               @ MODE4[1:0] bits Port x mode bits, pin 4
.equ GPIO_CRL_MODE4_0,      0x1<<GPIO_CRL_MODE4_Pos               @ 0x00010000
.equ GPIO_CRL_MODE4_1,      0x2<<GPIO_CRL_MODE4_Pos               @ 0x00020000

.equ GPIO_CRL_MODE5_Pos,      20
.equ GPIO_CRL_MODE5_Msk,      0x3<<GPIO_CRL_MODE5_Pos               @ 0x00300000
.equ GPIO_CRL_MODE5,      GPIO_CRL_MODE5_Msk               @ MODE5[1:0] bits Port x mode bits, pin 5
.equ GPIO_CRL_MODE5_0,      0x1<<GPIO_CRL_MODE5_Pos               @ 0x00100000
.equ GPIO_CRL_MODE5_1,      0x2<<GPIO_CRL_MODE5_Pos               @ 0x00200000

.equ GPIO_CRL_MODE6_Pos,      24
.equ GPIO_CRL_MODE6_Msk,      0x3<<GPIO_CRL_MODE6_Pos               @ 0x03000000
.equ GPIO_CRL_MODE6,      GPIO_CRL_MODE6_Msk               @ MODE6[1:0] bits Port x mode bits, pin 6
.equ GPIO_CRL_MODE6_0,      0x1<<GPIO_CRL_MODE6_Pos               @ 0x01000000
.equ GPIO_CRL_MODE6_1,      0x2<<GPIO_CRL_MODE6_Pos               @ 0x02000000

.equ GPIO_CRL_MODE7_Pos,      28
.equ GPIO_CRL_MODE7_Msk,      0x3<<GPIO_CRL_MODE7_Pos               @ 0x30000000
.equ GPIO_CRL_MODE7,      GPIO_CRL_MODE7_Msk               @ MODE7[1:0] bits Port x mode bits, pin 7
.equ GPIO_CRL_MODE7_0,      0x1<<GPIO_CRL_MODE7_Pos               @ 0x10000000
.equ GPIO_CRL_MODE7_1,      0x2<<GPIO_CRL_MODE7_Pos               @ 0x20000000

.equ GPIO_CRL_CNF_Pos,      2
.equ GPIO_CRL_CNF_Msk,      0x33333333<<GPIO_CRL_CNF_Pos               @ 0xCCCCCCCC
.equ GPIO_CRL_CNF,      GPIO_CRL_CNF_Msk               @ Port x configuration bits

.equ GPIO_CRL_CNF0_Pos,      2
.equ GPIO_CRL_CNF0_Msk,      0x3<<GPIO_CRL_CNF0_Pos               @ 0x0000000C
.equ GPIO_CRL_CNF0,      GPIO_CRL_CNF0_Msk               @ CNF0[1:0] bits Port x configuration bits, pin 0
.equ GPIO_CRL_CNF0_0,      0x1<<GPIO_CRL_CNF0_Pos               @ 0x00000004
.equ GPIO_CRL_CNF0_1,      0x2<<GPIO_CRL_CNF0_Pos               @ 0x00000008

.equ GPIO_CRL_CNF1_Pos,      6
.equ GPIO_CRL_CNF1_Msk,      0x3<<GPIO_CRL_CNF1_Pos               @ 0x000000C0
.equ GPIO_CRL_CNF1,      GPIO_CRL_CNF1_Msk               @ CNF1[1:0] bits Port x configuration bits, pin 1
.equ GPIO_CRL_CNF1_0,      0x1<<GPIO_CRL_CNF1_Pos               @ 0x00000040
.equ GPIO_CRL_CNF1_1,      0x2<<GPIO_CRL_CNF1_Pos               @ 0x00000080

.equ GPIO_CRL_CNF2_Pos,      10
.equ GPIO_CRL_CNF2_Msk,      0x3<<GPIO_CRL_CNF2_Pos               @ 0x00000C00
.equ GPIO_CRL_CNF2,      GPIO_CRL_CNF2_Msk               @ CNF2[1:0] bits Port x configuration bits, pin 2
.equ GPIO_CRL_CNF2_0,      0x1<<GPIO_CRL_CNF2_Pos               @ 0x00000400
.equ GPIO_CRL_CNF2_1,      0x2<<GPIO_CRL_CNF2_Pos               @ 0x00000800

.equ GPIO_CRL_CNF3_Pos,      14
.equ GPIO_CRL_CNF3_Msk,      0x3<<GPIO_CRL_CNF3_Pos               @ 0x0000C000
.equ GPIO_CRL_CNF3,      GPIO_CRL_CNF3_Msk               @ CNF3[1:0] bits Port x configuration bits, pin 3
.equ GPIO_CRL_CNF3_0,      0x1<<GPIO_CRL_CNF3_Pos               @ 0x00004000
.equ GPIO_CRL_CNF3_1,      0x2<<GPIO_CRL_CNF3_Pos               @ 0x00008000

.equ GPIO_CRL_CNF4_Pos,      18
.equ GPIO_CRL_CNF4_Msk,      0x3<<GPIO_CRL_CNF4_Pos               @ 0x000C0000
.equ GPIO_CRL_CNF4,      GPIO_CRL_CNF4_Msk               @ CNF4[1:0] bits Port x configuration bits, pin 4
.equ GPIO_CRL_CNF4_0,      0x1<<GPIO_CRL_CNF4_Pos               @ 0x00040000
.equ GPIO_CRL_CNF4_1,      0x2<<GPIO_CRL_CNF4_Pos               @ 0x00080000

.equ GPIO_CRL_CNF5_Pos,      22
.equ GPIO_CRL_CNF5_Msk,      0x3<<GPIO_CRL_CNF5_Pos               @ 0x00C00000
.equ GPIO_CRL_CNF5,      GPIO_CRL_CNF5_Msk               @ CNF5[1:0] bits Port x configuration bits, pin 5
.equ GPIO_CRL_CNF5_0,      0x1<<GPIO_CRL_CNF5_Pos               @ 0x00400000
.equ GPIO_CRL_CNF5_1,      0x2<<GPIO_CRL_CNF5_Pos               @ 0x00800000

.equ GPIO_CRL_CNF6_Pos,      26
.equ GPIO_CRL_CNF6_Msk,      0x3<<GPIO_CRL_CNF6_Pos               @ 0x0C000000
.equ GPIO_CRL_CNF6,      GPIO_CRL_CNF6_Msk               @ CNF6[1:0] bits Port x configuration bits, pin 6
.equ GPIO_CRL_CNF6_0,      0x1<<GPIO_CRL_CNF6_Pos               @ 0x04000000
.equ GPIO_CRL_CNF6_1,      0x2<<GPIO_CRL_CNF6_Pos               @ 0x08000000

.equ GPIO_CRL_CNF7_Pos,      30
.equ GPIO_CRL_CNF7_Msk,      0x3<<GPIO_CRL_CNF7_Pos               @ 0xC0000000
.equ GPIO_CRL_CNF7,      GPIO_CRL_CNF7_Msk               @ CNF7[1:0] bits Port x configuration bits, pin 7
.equ GPIO_CRL_CNF7_0,      0x1<<GPIO_CRL_CNF7_Pos               @ 0x40000000
.equ GPIO_CRL_CNF7_1,      0x2<<GPIO_CRL_CNF7_Pos               @ 0x80000000

 @ ****************** Bit definition for GPIO_CRH register ******************
.equ GPIO_CRH_MODE_Pos,      0
.equ GPIO_CRH_MODE_Msk,      0x33333333<<GPIO_CRH_MODE_Pos               @ 0x33333333
.equ GPIO_CRH_MODE,      GPIO_CRH_MODE_Msk               @ Port x mode bits

.equ GPIO_CRH_MODE8_Pos,      0
.equ GPIO_CRH_MODE8_Msk,      0x3<<GPIO_CRH_MODE8_Pos               @ 0x00000003
.equ GPIO_CRH_MODE8,      GPIO_CRH_MODE8_Msk               @ MODE8[1:0] bits Port x mode bits, pin 8
.equ GPIO_CRH_MODE8_0,      0x1<<GPIO_CRH_MODE8_Pos               @ 0x00000001
.equ GPIO_CRH_MODE8_1,      0x2<<GPIO_CRH_MODE8_Pos               @ 0x00000002

.equ GPIO_CRH_MODE9_Pos,      4
.equ GPIO_CRH_MODE9_Msk,      0x3<<GPIO_CRH_MODE9_Pos               @ 0x00000030
.equ GPIO_CRH_MODE9,      GPIO_CRH_MODE9_Msk               @ MODE9[1:0] bits Port x mode bits, pin 9
.equ GPIO_CRH_MODE9_0,      0x1<<GPIO_CRH_MODE9_Pos               @ 0x00000010
.equ GPIO_CRH_MODE9_1,      0x2<<GPIO_CRH_MODE9_Pos               @ 0x00000020

.equ GPIO_CRH_MODE10_Pos,      8
.equ GPIO_CRH_MODE10_Msk,      0x3<<GPIO_CRH_MODE10_Pos               @ 0x00000300
.equ GPIO_CRH_MODE10,      GPIO_CRH_MODE10_Msk               @ MODE10[1:0] bits Port x mode bits, pin 10
.equ GPIO_CRH_MODE10_0,      0x1<<GPIO_CRH_MODE10_Pos               @ 0x00000100
.equ GPIO_CRH_MODE10_1,      0x2<<GPIO_CRH_MODE10_Pos               @ 0x00000200

.equ GPIO_CRH_MODE11_Pos,      12
.equ GPIO_CRH_MODE11_Msk,      0x3<<GPIO_CRH_MODE11_Pos               @ 0x00003000
.equ GPIO_CRH_MODE11,      GPIO_CRH_MODE11_Msk               @ MODE11[1:0] bits Port x mode bits, pin 11
.equ GPIO_CRH_MODE11_0,      0x1<<GPIO_CRH_MODE11_Pos               @ 0x00001000
.equ GPIO_CRH_MODE11_1,      0x2<<GPIO_CRH_MODE11_Pos               @ 0x00002000

.equ GPIO_CRH_MODE12_Pos,      16
.equ GPIO_CRH_MODE12_Msk,      0x3<<GPIO_CRH_MODE12_Pos               @ 0x00030000
.equ GPIO_CRH_MODE12,      GPIO_CRH_MODE12_Msk               @ MODE12[1:0] bits Port x mode bits, pin 12
.equ GPIO_CRH_MODE12_0,      0x1<<GPIO_CRH_MODE12_Pos               @ 0x00010000
.equ GPIO_CRH_MODE12_1,      0x2<<GPIO_CRH_MODE12_Pos               @ 0x00020000

.equ GPIO_CRH_MODE13_Pos,      20
.equ GPIO_CRH_MODE13_Msk,      0x3<<GPIO_CRH_MODE13_Pos               @ 0x00300000
.equ GPIO_CRH_MODE13,      GPIO_CRH_MODE13_Msk               @ MODE13[1:0] bits Port x mode bits, pin 13
.equ GPIO_CRH_MODE13_0,      0x1<<GPIO_CRH_MODE13_Pos               @ 0x00100000
.equ GPIO_CRH_MODE13_1,      0x2<<GPIO_CRH_MODE13_Pos               @ 0x00200000

.equ GPIO_CRH_MODE14_Pos,      24
.equ GPIO_CRH_MODE14_Msk,      0x3<<GPIO_CRH_MODE14_Pos               @ 0x03000000
.equ GPIO_CRH_MODE14,      GPIO_CRH_MODE14_Msk               @ MODE14[1:0] bits Port x mode bits, pin 14
.equ GPIO_CRH_MODE14_0,      0x1<<GPIO_CRH_MODE14_Pos               @ 0x01000000
.equ GPIO_CRH_MODE14_1,      0x2<<GPIO_CRH_MODE14_Pos               @ 0x02000000

.equ GPIO_CRH_MODE15_Pos,      28
.equ GPIO_CRH_MODE15_Msk,      0x3<<GPIO_CRH_MODE15_Pos               @ 0x30000000
.equ GPIO_CRH_MODE15,      GPIO_CRH_MODE15_Msk               @ MODE15[1:0] bits Port x mode bits, pin 15
.equ GPIO_CRH_MODE15_0,      0x1<<GPIO_CRH_MODE15_Pos               @ 0x10000000
.equ GPIO_CRH_MODE15_1,      0x2<<GPIO_CRH_MODE15_Pos               @ 0x20000000

.equ GPIO_CRH_CNF_Pos,      2
.equ GPIO_CRH_CNF_Msk,      0x33333333<<GPIO_CRH_CNF_Pos               @ 0xCCCCCCCC
.equ GPIO_CRH_CNF,      GPIO_CRH_CNF_Msk               @ Port x configuration bits

.equ GPIO_CRH_CNF8_Pos,      2
.equ GPIO_CRH_CNF8_Msk,      0x3<<GPIO_CRH_CNF8_Pos               @ 0x0000000C
.equ GPIO_CRH_CNF8,      GPIO_CRH_CNF8_Msk               @ CNF8[1:0] bits Port x configuration bits, pin 8
.equ GPIO_CRH_CNF8_0,      0x1<<GPIO_CRH_CNF8_Pos               @ 0x00000004
.equ GPIO_CRH_CNF8_1,      0x2<<GPIO_CRH_CNF8_Pos               @ 0x00000008

.equ GPIO_CRH_CNF9_Pos,      6
.equ GPIO_CRH_CNF9_Msk,      0x3<<GPIO_CRH_CNF9_Pos               @ 0x000000C0
.equ GPIO_CRH_CNF9,      GPIO_CRH_CNF9_Msk               @ CNF9[1:0] bits Port x configuration bits, pin 9
.equ GPIO_CRH_CNF9_0,      0x1<<GPIO_CRH_CNF9_Pos               @ 0x00000040
.equ GPIO_CRH_CNF9_1,      0x2<<GPIO_CRH_CNF9_Pos               @ 0x00000080

.equ GPIO_CRH_CNF10_Pos,      10
.equ GPIO_CRH_CNF10_Msk,      0x3<<GPIO_CRH_CNF10_Pos               @ 0x00000C00
.equ GPIO_CRH_CNF10,      GPIO_CRH_CNF10_Msk               @ CNF10[1:0] bits Port x configuration bits, pin 10
.equ GPIO_CRH_CNF10_0,      0x1<<GPIO_CRH_CNF10_Pos               @ 0x00000400
.equ GPIO_CRH_CNF10_1,      0x2<<GPIO_CRH_CNF10_Pos               @ 0x00000800

.equ GPIO_CRH_CNF11_Pos,      14
.equ GPIO_CRH_CNF11_Msk,      0x3<<GPIO_CRH_CNF11_Pos               @ 0x0000C000
.equ GPIO_CRH_CNF11,      GPIO_CRH_CNF11_Msk               @ CNF11[1:0] bits Port x configuration bits, pin 11
.equ GPIO_CRH_CNF11_0,      0x1<<GPIO_CRH_CNF11_Pos               @ 0x00004000
.equ GPIO_CRH_CNF11_1,      0x2<<GPIO_CRH_CNF11_Pos               @ 0x00008000

.equ GPIO_CRH_CNF12_Pos,      18
.equ GPIO_CRH_CNF12_Msk,      0x3<<GPIO_CRH_CNF12_Pos               @ 0x000C0000
.equ GPIO_CRH_CNF12,      GPIO_CRH_CNF12_Msk               @ CNF12[1:0] bits Port x configuration bits, pin 12
.equ GPIO_CRH_CNF12_0,      0x1<<GPIO_CRH_CNF12_Pos               @ 0x00040000
.equ GPIO_CRH_CNF12_1,      0x2<<GPIO_CRH_CNF12_Pos               @ 0x00080000

.equ GPIO_CRH_CNF13_Pos,      22
.equ GPIO_CRH_CNF13_Msk,      0x3<<GPIO_CRH_CNF13_Pos               @ 0x00C00000
.equ GPIO_CRH_CNF13,      GPIO_CRH_CNF13_Msk               @ CNF13[1:0] bits Port x configuration bits, pin 13
.equ GPIO_CRH_CNF13_0,      0x1<<GPIO_CRH_CNF13_Pos               @ 0x00400000
.equ GPIO_CRH_CNF13_1,      0x2<<GPIO_CRH_CNF13_Pos               @ 0x00800000

.equ GPIO_CRH_CNF14_Pos,      26
.equ GPIO_CRH_CNF14_Msk,      0x3<<GPIO_CRH_CNF14_Pos               @ 0x0C000000
.equ GPIO_CRH_CNF14,      GPIO_CRH_CNF14_Msk               @ CNF14[1:0] bits Port x configuration bits, pin 14
.equ GPIO_CRH_CNF14_0,      0x1<<GPIO_CRH_CNF14_Pos               @ 0x04000000
.equ GPIO_CRH_CNF14_1,      0x2<<GPIO_CRH_CNF14_Pos               @ 0x08000000

.equ GPIO_CRH_CNF15_Pos,      30
.equ GPIO_CRH_CNF15_Msk,      0x3<<GPIO_CRH_CNF15_Pos               @ 0xC0000000
.equ GPIO_CRH_CNF15,      GPIO_CRH_CNF15_Msk               @ CNF15[1:0] bits Port x configuration bits, pin 15
.equ GPIO_CRH_CNF15_0,      0x1<<GPIO_CRH_CNF15_Pos               @ 0x40000000
.equ GPIO_CRH_CNF15_1,      0x2<<GPIO_CRH_CNF15_Pos               @ 0x80000000

 @  ****************** Bit definition for GPIO_IDR register ******************
.equ GPIO_IDR_IDR0_Pos,      0
.equ GPIO_IDR_IDR0_Msk,      0x1<<GPIO_IDR_IDR0_Pos               @ 0x00000001
.equ GPIO_IDR_IDR0,      GPIO_IDR_IDR0_Msk               @ Port input data, bit 0
.equ GPIO_IDR_IDR1_Pos,      1
.equ GPIO_IDR_IDR1_Msk,      0x1<<GPIO_IDR_IDR1_Pos               @ 0x00000002
.equ GPIO_IDR_IDR1,      GPIO_IDR_IDR1_Msk               @ Port input data, bit 1
.equ GPIO_IDR_IDR2_Pos,      2
.equ GPIO_IDR_IDR2_Msk,      0x1<<GPIO_IDR_IDR2_Pos               @ 0x00000004
.equ GPIO_IDR_IDR2,      GPIO_IDR_IDR2_Msk               @ Port input data, bit 2
.equ GPIO_IDR_IDR3_Pos,      3
.equ GPIO_IDR_IDR3_Msk,      0x1<<GPIO_IDR_IDR3_Pos               @ 0x00000008
.equ GPIO_IDR_IDR3,      GPIO_IDR_IDR3_Msk               @ Port input data, bit 3
.equ GPIO_IDR_IDR4_Pos,      4
.equ GPIO_IDR_IDR4_Msk,      0x1<<GPIO_IDR_IDR4_Pos               @ 0x00000010
.equ GPIO_IDR_IDR4,      GPIO_IDR_IDR4_Msk               @ Port input data, bit 4
.equ GPIO_IDR_IDR5_Pos,      5
.equ GPIO_IDR_IDR5_Msk,      0x1<<GPIO_IDR_IDR5_Pos               @ 0x00000020
.equ GPIO_IDR_IDR5,      GPIO_IDR_IDR5_Msk               @ Port input data, bit 5
.equ GPIO_IDR_IDR6_Pos,      6
.equ GPIO_IDR_IDR6_Msk,      0x1<<GPIO_IDR_IDR6_Pos               @ 0x00000040
.equ GPIO_IDR_IDR6,      GPIO_IDR_IDR6_Msk               @ Port input data, bit 6
.equ GPIO_IDR_IDR7_Pos,      7
.equ GPIO_IDR_IDR7_Msk,      0x1<<GPIO_IDR_IDR7_Pos               @ 0x00000080
.equ GPIO_IDR_IDR7,      GPIO_IDR_IDR7_Msk               @ Port input data, bit 7
.equ GPIO_IDR_IDR8_Pos,      8
.equ GPIO_IDR_IDR8_Msk,      0x1<<GPIO_IDR_IDR8_Pos               @ 0x00000100
.equ GPIO_IDR_IDR8,      GPIO_IDR_IDR8_Msk               @ Port input data, bit 8
.equ GPIO_IDR_IDR9_Pos,      9
.equ GPIO_IDR_IDR9_Msk,      0x1<<GPIO_IDR_IDR9_Pos               @ 0x00000200
.equ GPIO_IDR_IDR9,      GPIO_IDR_IDR9_Msk               @ Port input data, bit 9
.equ GPIO_IDR_IDR10_Pos,      10
.equ GPIO_IDR_IDR10_Msk,      0x1<<GPIO_IDR_IDR10_Pos               @ 0x00000400
.equ GPIO_IDR_IDR10,      GPIO_IDR_IDR10_Msk               @ Port input data, bit 10
.equ GPIO_IDR_IDR11_Pos,      11
.equ GPIO_IDR_IDR11_Msk,      0x1<<GPIO_IDR_IDR11_Pos               @ 0x00000800
.equ GPIO_IDR_IDR11,      GPIO_IDR_IDR11_Msk               @ Port input data, bit 11
.equ GPIO_IDR_IDR12_Pos,      12
.equ GPIO_IDR_IDR12_Msk,      0x1<<GPIO_IDR_IDR12_Pos               @ 0x00001000
.equ GPIO_IDR_IDR12,      GPIO_IDR_IDR12_Msk               @ Port input data, bit 12
.equ GPIO_IDR_IDR13_Pos,      13
.equ GPIO_IDR_IDR13_Msk,      0x1<<GPIO_IDR_IDR13_Pos               @ 0x00002000
.equ GPIO_IDR_IDR13,      GPIO_IDR_IDR13_Msk               @ Port input data, bit 13
.equ GPIO_IDR_IDR14_Pos,      14
.equ GPIO_IDR_IDR14_Msk,      0x1<<GPIO_IDR_IDR14_Pos               @ 0x00004000
.equ GPIO_IDR_IDR14,      GPIO_IDR_IDR14_Msk               @ Port input data, bit 14
.equ GPIO_IDR_IDR15_Pos,      15
.equ GPIO_IDR_IDR15_Msk,      0x1<<GPIO_IDR_IDR15_Pos               @ 0x00008000
.equ GPIO_IDR_IDR15,      GPIO_IDR_IDR15_Msk               @ Port input data, bit 15

 @ ****************** Bit definition for GPIO_ODR register ******************
.equ GPIO_ODR_ODR0_Pos,      0
.equ GPIO_ODR_ODR0_Msk,      0x1<<GPIO_ODR_ODR0_Pos               @ 0x00000001
.equ GPIO_ODR_ODR0,      GPIO_ODR_ODR0_Msk               @ Port output data, bit 0
.equ GPIO_ODR_ODR1_Pos,      1
.equ GPIO_ODR_ODR1_Msk,      0x1<<GPIO_ODR_ODR1_Pos               @ 0x00000002
.equ GPIO_ODR_ODR1,      GPIO_ODR_ODR1_Msk               @ Port output data, bit 1
.equ GPIO_ODR_ODR2_Pos,      2
.equ GPIO_ODR_ODR2_Msk,      0x1<<GPIO_ODR_ODR2_Pos               @ 0x00000004
.equ GPIO_ODR_ODR2,      GPIO_ODR_ODR2_Msk               @ Port output data, bit 2
.equ GPIO_ODR_ODR3_Pos,      3
.equ GPIO_ODR_ODR3_Msk,      0x1<<GPIO_ODR_ODR3_Pos               @ 0x00000008
.equ GPIO_ODR_ODR3,      GPIO_ODR_ODR3_Msk               @ Port output data, bit 3
.equ GPIO_ODR_ODR4_Pos,      4
.equ GPIO_ODR_ODR4_Msk,      0x1<<GPIO_ODR_ODR4_Pos               @ 0x00000010
.equ GPIO_ODR_ODR4,      GPIO_ODR_ODR4_Msk               @ Port output data, bit 4
.equ GPIO_ODR_ODR5_Pos,      5
.equ GPIO_ODR_ODR5_Msk,      0x1<<GPIO_ODR_ODR5_Pos               @ 0x00000020
.equ GPIO_ODR_ODR5,      GPIO_ODR_ODR5_Msk               @ Port output data, bit 5
.equ GPIO_ODR_ODR6_Pos,      6
.equ GPIO_ODR_ODR6_Msk,      0x1<<GPIO_ODR_ODR6_Pos               @ 0x00000040
.equ GPIO_ODR_ODR6,      GPIO_ODR_ODR6_Msk               @ Port output data, bit 6
.equ GPIO_ODR_ODR7_Pos,      7
.equ GPIO_ODR_ODR7_Msk,      0x1<<GPIO_ODR_ODR7_Pos               @ 0x00000080
.equ GPIO_ODR_ODR7,      GPIO_ODR_ODR7_Msk               @ Port output data, bit 7
.equ GPIO_ODR_ODR8_Pos,      8
.equ GPIO_ODR_ODR8_Msk,      0x1<<GPIO_ODR_ODR8_Pos               @ 0x00000100
.equ GPIO_ODR_ODR8,      GPIO_ODR_ODR8_Msk               @ Port output data, bit 8
.equ GPIO_ODR_ODR9_Pos,      9
.equ GPIO_ODR_ODR9_Msk,      0x1<<GPIO_ODR_ODR9_Pos               @ 0x00000200
.equ GPIO_ODR_ODR9,      GPIO_ODR_ODR9_Msk               @ Port output data, bit 9
.equ GPIO_ODR_ODR10_Pos,      10
.equ GPIO_ODR_ODR10_Msk,      0x1<<GPIO_ODR_ODR10_Pos               @ 0x00000400
.equ GPIO_ODR_ODR10,      GPIO_ODR_ODR10_Msk               @ Port output data, bit 10
.equ GPIO_ODR_ODR11_Pos,      11
.equ GPIO_ODR_ODR11_Msk,      0x1<<GPIO_ODR_ODR11_Pos               @ 0x00000800
.equ GPIO_ODR_ODR11,      GPIO_ODR_ODR11_Msk               @ Port output data, bit 11
.equ GPIO_ODR_ODR12_Pos,      12
.equ GPIO_ODR_ODR12_Msk,      0x1<<GPIO_ODR_ODR12_Pos               @ 0x00001000
.equ GPIO_ODR_ODR12,      GPIO_ODR_ODR12_Msk               @ Port output data, bit 12
.equ GPIO_ODR_ODR13_Pos,      13
.equ GPIO_ODR_ODR13_Msk,      0x1<<GPIO_ODR_ODR13_Pos               @ 0x00002000
.equ GPIO_ODR_ODR13,      GPIO_ODR_ODR13_Msk               @ Port output data, bit 13
.equ GPIO_ODR_ODR14_Pos,      14
.equ GPIO_ODR_ODR14_Msk,      0x1<<GPIO_ODR_ODR14_Pos               @ 0x00004000
.equ GPIO_ODR_ODR14,      GPIO_ODR_ODR14_Msk               @ Port output data, bit 14
.equ GPIO_ODR_ODR15_Pos,      15
.equ GPIO_ODR_ODR15_Msk,      0x1<<GPIO_ODR_ODR15_Pos               @ 0x00008000
.equ GPIO_ODR_ODR15,      GPIO_ODR_ODR15_Msk               @ Port output data, bit 15

 @ ***************** Bit definition for GPIO_BSRR register ******************
.equ GPIO_BSRR_BS0_Pos,      0
.equ GPIO_BSRR_BS0_Msk,      0x1<<GPIO_BSRR_BS0_Pos               @ 0x00000001
.equ GPIO_BSRR_BS0,      GPIO_BSRR_BS0_Msk               @ Port x Set bit 0
.equ GPIO_BSRR_BS1_Pos,      1
.equ GPIO_BSRR_BS1_Msk,      0x1<<GPIO_BSRR_BS1_Pos               @ 0x00000002
.equ GPIO_BSRR_BS1,      GPIO_BSRR_BS1_Msk               @ Port x Set bit 1
.equ GPIO_BSRR_BS2_Pos,      2
.equ GPIO_BSRR_BS2_Msk,      0x1<<GPIO_BSRR_BS2_Pos               @ 0x00000004
.equ GPIO_BSRR_BS2,      GPIO_BSRR_BS2_Msk               @ Port x Set bit 2
.equ GPIO_BSRR_BS3_Pos,      3
.equ GPIO_BSRR_BS3_Msk,      0x1<<GPIO_BSRR_BS3_Pos               @ 0x00000008
.equ GPIO_BSRR_BS3,      GPIO_BSRR_BS3_Msk               @ Port x Set bit 3
.equ GPIO_BSRR_BS4_Pos,      4
.equ GPIO_BSRR_BS4_Msk,      0x1<<GPIO_BSRR_BS4_Pos               @ 0x00000010
.equ GPIO_BSRR_BS4,      GPIO_BSRR_BS4_Msk               @ Port x Set bit 4
.equ GPIO_BSRR_BS5_Pos,      5
.equ GPIO_BSRR_BS5_Msk,      0x1<<GPIO_BSRR_BS5_Pos               @ 0x00000020
.equ GPIO_BSRR_BS5,      GPIO_BSRR_BS5_Msk               @ Port x Set bit 5
.equ GPIO_BSRR_BS6_Pos,      6
.equ GPIO_BSRR_BS6_Msk,      0x1<<GPIO_BSRR_BS6_Pos               @ 0x00000040
.equ GPIO_BSRR_BS6,      GPIO_BSRR_BS6_Msk               @ Port x Set bit 6
.equ GPIO_BSRR_BS7_Pos,      7
.equ GPIO_BSRR_BS7_Msk,      0x1<<GPIO_BSRR_BS7_Pos               @ 0x00000080
.equ GPIO_BSRR_BS7,      GPIO_BSRR_BS7_Msk               @ Port x Set bit 7
.equ GPIO_BSRR_BS8_Pos,      8
.equ GPIO_BSRR_BS8_Msk,      0x1<<GPIO_BSRR_BS8_Pos               @ 0x00000100
.equ GPIO_BSRR_BS8,      GPIO_BSRR_BS8_Msk               @ Port x Set bit 8
.equ GPIO_BSRR_BS9_Pos,      9
.equ GPIO_BSRR_BS9_Msk,      0x1<<GPIO_BSRR_BS9_Pos               @ 0x00000200
.equ GPIO_BSRR_BS9,      GPIO_BSRR_BS9_Msk               @ Port x Set bit 9
.equ GPIO_BSRR_BS10_Pos,      10
.equ GPIO_BSRR_BS10_Msk,      0x1<<GPIO_BSRR_BS10_Pos               @ 0x00000400
.equ GPIO_BSRR_BS10,      GPIO_BSRR_BS10_Msk               @ Port x Set bit 10
.equ GPIO_BSRR_BS11_Pos,      11
.equ GPIO_BSRR_BS11_Msk,      0x1<<GPIO_BSRR_BS11_Pos               @ 0x00000800
.equ GPIO_BSRR_BS11,      GPIO_BSRR_BS11_Msk               @ Port x Set bit 11
.equ GPIO_BSRR_BS12_Pos,      12
.equ GPIO_BSRR_BS12_Msk,      0x1<<GPIO_BSRR_BS12_Pos               @ 0x00001000
.equ GPIO_BSRR_BS12,      GPIO_BSRR_BS12_Msk               @ Port x Set bit 12
.equ GPIO_BSRR_BS13_Pos,      13
.equ GPIO_BSRR_BS13_Msk,      0x1<<GPIO_BSRR_BS13_Pos               @ 0x00002000
.equ GPIO_BSRR_BS13,      GPIO_BSRR_BS13_Msk               @ Port x Set bit 13
.equ GPIO_BSRR_BS14_Pos,      14
.equ GPIO_BSRR_BS14_Msk,      0x1<<GPIO_BSRR_BS14_Pos               @ 0x00004000
.equ GPIO_BSRR_BS14,      GPIO_BSRR_BS14_Msk               @ Port x Set bit 14
.equ GPIO_BSRR_BS15_Pos,      15
.equ GPIO_BSRR_BS15_Msk,      0x1<<GPIO_BSRR_BS15_Pos               @ 0x00008000
.equ GPIO_BSRR_BS15,      GPIO_BSRR_BS15_Msk               @ Port x Set bit 15

.equ GPIO_BSRR_BR0_Pos,      16
.equ GPIO_BSRR_BR0_Msk,      0x1<<GPIO_BSRR_BR0_Pos               @ 0x00010000
.equ GPIO_BSRR_BR0,      GPIO_BSRR_BR0_Msk               @ Port x Reset bit 0
.equ GPIO_BSRR_BR1_Pos,      17
.equ GPIO_BSRR_BR1_Msk,      0x1<<GPIO_BSRR_BR1_Pos               @ 0x00020000
.equ GPIO_BSRR_BR1,      GPIO_BSRR_BR1_Msk               @ Port x Reset bit 1
.equ GPIO_BSRR_BR2_Pos,      18
.equ GPIO_BSRR_BR2_Msk,      0x1<<GPIO_BSRR_BR2_Pos               @ 0x00040000
.equ GPIO_BSRR_BR2,      GPIO_BSRR_BR2_Msk               @ Port x Reset bit 2
.equ GPIO_BSRR_BR3_Pos,      19
.equ GPIO_BSRR_BR3_Msk,      0x1<<GPIO_BSRR_BR3_Pos               @ 0x00080000
.equ GPIO_BSRR_BR3,      GPIO_BSRR_BR3_Msk               @ Port x Reset bit 3
.equ GPIO_BSRR_BR4_Pos,      20
.equ GPIO_BSRR_BR4_Msk,      0x1<<GPIO_BSRR_BR4_Pos               @ 0x00100000
.equ GPIO_BSRR_BR4,      GPIO_BSRR_BR4_Msk               @ Port x Reset bit 4
.equ GPIO_BSRR_BR5_Pos,      21
.equ GPIO_BSRR_BR5_Msk,      0x1<<GPIO_BSRR_BR5_Pos               @ 0x00200000
.equ GPIO_BSRR_BR5,      GPIO_BSRR_BR5_Msk               @ Port x Reset bit 5
.equ GPIO_BSRR_BR6_Pos,      22
.equ GPIO_BSRR_BR6_Msk,      0x1<<GPIO_BSRR_BR6_Pos               @ 0x00400000
.equ GPIO_BSRR_BR6,      GPIO_BSRR_BR6_Msk               @ Port x Reset bit 6
.equ GPIO_BSRR_BR7_Pos,      23
.equ GPIO_BSRR_BR7_Msk,      0x1<<GPIO_BSRR_BR7_Pos               @ 0x00800000
.equ GPIO_BSRR_BR7,      GPIO_BSRR_BR7_Msk               @ Port x Reset bit 7
.equ GPIO_BSRR_BR8_Pos,      24
.equ GPIO_BSRR_BR8_Msk,      0x1<<GPIO_BSRR_BR8_Pos               @ 0x01000000
.equ GPIO_BSRR_BR8,      GPIO_BSRR_BR8_Msk               @ Port x Reset bit 8
.equ GPIO_BSRR_BR9_Pos,      25
.equ GPIO_BSRR_BR9_Msk,      0x1<<GPIO_BSRR_BR9_Pos               @ 0x02000000
.equ GPIO_BSRR_BR9,      GPIO_BSRR_BR9_Msk               @ Port x Reset bit 9
.equ GPIO_BSRR_BR10_Pos,      26
.equ GPIO_BSRR_BR10_Msk,      0x1<<GPIO_BSRR_BR10_Pos               @ 0x04000000
.equ GPIO_BSRR_BR10,      GPIO_BSRR_BR10_Msk               @ Port x Reset bit 10
.equ GPIO_BSRR_BR11_Pos,      27
.equ GPIO_BSRR_BR11_Msk,      0x1<<GPIO_BSRR_BR11_Pos               @ 0x08000000
.equ GPIO_BSRR_BR11,      GPIO_BSRR_BR11_Msk               @ Port x Reset bit 11
.equ GPIO_BSRR_BR12_Pos,      28
.equ GPIO_BSRR_BR12_Msk,      0x1<<GPIO_BSRR_BR12_Pos               @ 0x10000000
.equ GPIO_BSRR_BR12,      GPIO_BSRR_BR12_Msk               @ Port x Reset bit 12
.equ GPIO_BSRR_BR13_Pos,      29
.equ GPIO_BSRR_BR13_Msk,      0x1<<GPIO_BSRR_BR13_Pos               @ 0x20000000
.equ GPIO_BSRR_BR13,      GPIO_BSRR_BR13_Msk               @ Port x Reset bit 13
.equ GPIO_BSRR_BR14_Pos,      30
.equ GPIO_BSRR_BR14_Msk,      0x1<<GPIO_BSRR_BR14_Pos               @ 0x40000000
.equ GPIO_BSRR_BR14,      GPIO_BSRR_BR14_Msk               @ Port x Reset bit 14
.equ GPIO_BSRR_BR15_Pos,      31
.equ GPIO_BSRR_BR15_Msk,      0x1<<GPIO_BSRR_BR15_Pos               @ 0x80000000
.equ GPIO_BSRR_BR15,      GPIO_BSRR_BR15_Msk               @ Port x Reset bit 15

 @ ****************** Bit definition for GPIO_BRR register ******************
.equ GPIO_BRR_BR0_Pos,      0
.equ GPIO_BRR_BR0_Msk,      0x1<<GPIO_BRR_BR0_Pos               @ 0x00000001
.equ GPIO_BRR_BR0,      GPIO_BRR_BR0_Msk               @ Port x Reset bit 0
.equ GPIO_BRR_BR1_Pos,      1
.equ GPIO_BRR_BR1_Msk,      0x1<<GPIO_BRR_BR1_Pos               @ 0x00000002
.equ GPIO_BRR_BR1,      GPIO_BRR_BR1_Msk               @ Port x Reset bit 1
.equ GPIO_BRR_BR2_Pos,      2
.equ GPIO_BRR_BR2_Msk,      0x1<<GPIO_BRR_BR2_Pos               @ 0x00000004
.equ GPIO_BRR_BR2,      GPIO_BRR_BR2_Msk               @ Port x Reset bit 2
.equ GPIO_BRR_BR3_Pos,      3
.equ GPIO_BRR_BR3_Msk,      0x1<<GPIO_BRR_BR3_Pos               @ 0x00000008
.equ GPIO_BRR_BR3,      GPIO_BRR_BR3_Msk               @ Port x Reset bit 3
.equ GPIO_BRR_BR4_Pos,      4
.equ GPIO_BRR_BR4_Msk,      0x1<<GPIO_BRR_BR4_Pos               @ 0x00000010
.equ GPIO_BRR_BR4,      GPIO_BRR_BR4_Msk               @ Port x Reset bit 4
.equ GPIO_BRR_BR5_Pos,      5
.equ GPIO_BRR_BR5_Msk,      0x1<<GPIO_BRR_BR5_Pos               @ 0x00000020
.equ GPIO_BRR_BR5,      GPIO_BRR_BR5_Msk               @ Port x Reset bit 5
.equ GPIO_BRR_BR6_Pos,      6
.equ GPIO_BRR_BR6_Msk,      0x1<<GPIO_BRR_BR6_Pos               @ 0x00000040
.equ GPIO_BRR_BR6,      GPIO_BRR_BR6_Msk               @ Port x Reset bit 6
.equ GPIO_BRR_BR7_Pos,      7
.equ GPIO_BRR_BR7_Msk,      0x1<<GPIO_BRR_BR7_Pos               @ 0x00000080
.equ GPIO_BRR_BR7,      GPIO_BRR_BR7_Msk               @ Port x Reset bit 7
.equ GPIO_BRR_BR8_Pos,      8
.equ GPIO_BRR_BR8_Msk,      0x1<<GPIO_BRR_BR8_Pos               @ 0x00000100
.equ GPIO_BRR_BR8,      GPIO_BRR_BR8_Msk               @ Port x Reset bit 8
.equ GPIO_BRR_BR9_Pos,      9
.equ GPIO_BRR_BR9_Msk,      0x1<<GPIO_BRR_BR9_Pos               @ 0x00000200
.equ GPIO_BRR_BR9,      GPIO_BRR_BR9_Msk               @ Port x Reset bit 9
.equ GPIO_BRR_BR10_Pos,      10
.equ GPIO_BRR_BR10_Msk,      0x1<<GPIO_BRR_BR10_Pos               @ 0x00000400
.equ GPIO_BRR_BR10,      GPIO_BRR_BR10_Msk               @ Port x Reset bit 10
.equ GPIO_BRR_BR11_Pos,      11
.equ GPIO_BRR_BR11_Msk,      0x1<<GPIO_BRR_BR11_Pos               @ 0x00000800
.equ GPIO_BRR_BR11,      GPIO_BRR_BR11_Msk               @ Port x Reset bit 11
.equ GPIO_BRR_BR12_Pos,      12
.equ GPIO_BRR_BR12_Msk,      0x1<<GPIO_BRR_BR12_Pos               @ 0x00001000
.equ GPIO_BRR_BR12,      GPIO_BRR_BR12_Msk               @ Port x Reset bit 12
.equ GPIO_BRR_BR13_Pos,      13
.equ GPIO_BRR_BR13_Msk,      0x1<<GPIO_BRR_BR13_Pos               @ 0x00002000
.equ GPIO_BRR_BR13,      GPIO_BRR_BR13_Msk               @ Port x Reset bit 13
.equ GPIO_BRR_BR14_Pos,      14
.equ GPIO_BRR_BR14_Msk,      0x1<<GPIO_BRR_BR14_Pos               @ 0x00004000
.equ GPIO_BRR_BR14,      GPIO_BRR_BR14_Msk               @ Port x Reset bit 14
.equ GPIO_BRR_BR15_Pos,      15
.equ GPIO_BRR_BR15_Msk,      0x1<<GPIO_BRR_BR15_Pos               @ 0x00008000
.equ GPIO_BRR_BR15,      GPIO_BRR_BR15_Msk               @ Port x Reset bit 15

 @ ***************** Bit definition for GPIO_LCKR register ******************
.equ GPIO_LCKR_LCK0_Pos,      0
.equ GPIO_LCKR_LCK0_Msk,      0x1<<GPIO_LCKR_LCK0_Pos               @ 0x00000001
.equ GPIO_LCKR_LCK0,      GPIO_LCKR_LCK0_Msk               @ Port x Lock bit 0
.equ GPIO_LCKR_LCK1_Pos,      1
.equ GPIO_LCKR_LCK1_Msk,      0x1<<GPIO_LCKR_LCK1_Pos               @ 0x00000002
.equ GPIO_LCKR_LCK1,      GPIO_LCKR_LCK1_Msk               @ Port x Lock bit 1
.equ GPIO_LCKR_LCK2_Pos,      2
.equ GPIO_LCKR_LCK2_Msk,      0x1<<GPIO_LCKR_LCK2_Pos               @ 0x00000004
.equ GPIO_LCKR_LCK2,      GPIO_LCKR_LCK2_Msk               @ Port x Lock bit 2
.equ GPIO_LCKR_LCK3_Pos,      3
.equ GPIO_LCKR_LCK3_Msk,      0x1<<GPIO_LCKR_LCK3_Pos               @ 0x00000008
.equ GPIO_LCKR_LCK3,      GPIO_LCKR_LCK3_Msk               @ Port x Lock bit 3
.equ GPIO_LCKR_LCK4_Pos,      4
.equ GPIO_LCKR_LCK4_Msk,      0x1<<GPIO_LCKR_LCK4_Pos               @ 0x00000010
.equ GPIO_LCKR_LCK4,      GPIO_LCKR_LCK4_Msk               @ Port x Lock bit 4
.equ GPIO_LCKR_LCK5_Pos,      5
.equ GPIO_LCKR_LCK5_Msk,      0x1<<GPIO_LCKR_LCK5_Pos               @ 0x00000020
.equ GPIO_LCKR_LCK5,      GPIO_LCKR_LCK5_Msk               @ Port x Lock bit 5
.equ GPIO_LCKR_LCK6_Pos,      6
.equ GPIO_LCKR_LCK6_Msk,      0x1<<GPIO_LCKR_LCK6_Pos               @ 0x00000040
.equ GPIO_LCKR_LCK6,      GPIO_LCKR_LCK6_Msk               @ Port x Lock bit 6
.equ GPIO_LCKR_LCK7_Pos,      7
.equ GPIO_LCKR_LCK7_Msk,      0x1<<GPIO_LCKR_LCK7_Pos               @ 0x00000080
.equ GPIO_LCKR_LCK7,      GPIO_LCKR_LCK7_Msk               @ Port x Lock bit 7
.equ GPIO_LCKR_LCK8_Pos,      8
.equ GPIO_LCKR_LCK8_Msk,      0x1<<GPIO_LCKR_LCK8_Pos               @ 0x00000100
.equ GPIO_LCKR_LCK8,      GPIO_LCKR_LCK8_Msk               @ Port x Lock bit 8
.equ GPIO_LCKR_LCK9_Pos,      9
.equ GPIO_LCKR_LCK9_Msk,      0x1<<GPIO_LCKR_LCK9_Pos               @ 0x00000200
.equ GPIO_LCKR_LCK9,      GPIO_LCKR_LCK9_Msk               @ Port x Lock bit 9
.equ GPIO_LCKR_LCK10_Pos,      10
.equ GPIO_LCKR_LCK10_Msk,      0x1<<GPIO_LCKR_LCK10_Pos               @ 0x00000400
.equ GPIO_LCKR_LCK10,      GPIO_LCKR_LCK10_Msk               @ Port x Lock bit 10
.equ GPIO_LCKR_LCK11_Pos,      11
.equ GPIO_LCKR_LCK11_Msk,      0x1<<GPIO_LCKR_LCK11_Pos               @ 0x00000800
.equ GPIO_LCKR_LCK11,      GPIO_LCKR_LCK11_Msk               @ Port x Lock bit 11
.equ GPIO_LCKR_LCK12_Pos,      12
.equ GPIO_LCKR_LCK12_Msk,      0x1<<GPIO_LCKR_LCK12_Pos               @ 0x00001000
.equ GPIO_LCKR_LCK12,      GPIO_LCKR_LCK12_Msk               @ Port x Lock bit 12
.equ GPIO_LCKR_LCK13_Pos,      13
.equ GPIO_LCKR_LCK13_Msk,      0x1<<GPIO_LCKR_LCK13_Pos               @ 0x00002000
.equ GPIO_LCKR_LCK13,      GPIO_LCKR_LCK13_Msk               @ Port x Lock bit 13
.equ GPIO_LCKR_LCK14_Pos,      14
.equ GPIO_LCKR_LCK14_Msk,      0x1<<GPIO_LCKR_LCK14_Pos               @ 0x00004000
.equ GPIO_LCKR_LCK14,      GPIO_LCKR_LCK14_Msk               @ Port x Lock bit 14
.equ GPIO_LCKR_LCK15_Pos,      15
.equ GPIO_LCKR_LCK15_Msk,      0x1<<GPIO_LCKR_LCK15_Pos               @ 0x00008000
.equ GPIO_LCKR_LCK15,      GPIO_LCKR_LCK15_Msk               @ Port x Lock bit 15
.equ GPIO_LCKR_LCKK_Pos,      16
.equ GPIO_LCKR_LCKK_Msk,      0x1<<GPIO_LCKR_LCKK_Pos               @ 0x00010000
.equ GPIO_LCKR_LCKK,      GPIO_LCKR_LCKK_Msk               @ Lock key

 @ ----------------------------------------------------------------------------

 @ ***************** Bit definition for AFIO_EVCR register ******************
.equ AFIO_EVCR_PIN_Pos,      0
.equ AFIO_EVCR_PIN_Msk,      0xF<<AFIO_EVCR_PIN_Pos               @ 0x0000000F
.equ AFIO_EVCR_PIN,      AFIO_EVCR_PIN_Msk               @ PIN[3:0] bits Pin selection
.equ AFIO_EVCR_PIN_0,      0x1<<AFIO_EVCR_PIN_Pos               @ 0x00000001
.equ AFIO_EVCR_PIN_1,      0x2<<AFIO_EVCR_PIN_Pos               @ 0x00000002
.equ AFIO_EVCR_PIN_2,      0x4<<AFIO_EVCR_PIN_Pos               @ 0x00000004
.equ AFIO_EVCR_PIN_3,      0x8<<AFIO_EVCR_PIN_Pos               @ 0x00000008

 @  PIN configuration
.equ AFIO_EVCR_PIN_PX0,      0x00000000               @ Pin 0 selected
.equ AFIO_EVCR_PIN_PX1_Pos,      0
.equ AFIO_EVCR_PIN_PX1_Msk,      0x1<<AFIO_EVCR_PIN_PX1_Pos               @ 0x00000001
.equ AFIO_EVCR_PIN_PX1,      AFIO_EVCR_PIN_PX1_Msk               @ Pin 1 selected
.equ AFIO_EVCR_PIN_PX2_Pos,      1
.equ AFIO_EVCR_PIN_PX2_Msk,      0x1<<AFIO_EVCR_PIN_PX2_Pos               @ 0x00000002
.equ AFIO_EVCR_PIN_PX2,      AFIO_EVCR_PIN_PX2_Msk               @ Pin 2 selected
.equ AFIO_EVCR_PIN_PX3_Pos,      0
.equ AFIO_EVCR_PIN_PX3_Msk,      0x3<<AFIO_EVCR_PIN_PX3_Pos               @ 0x00000003
.equ AFIO_EVCR_PIN_PX3,      AFIO_EVCR_PIN_PX3_Msk               @ Pin 3 selected
.equ AFIO_EVCR_PIN_PX4_Pos,      2
.equ AFIO_EVCR_PIN_PX4_Msk,      0x1<<AFIO_EVCR_PIN_PX4_Pos               @ 0x00000004
.equ AFIO_EVCR_PIN_PX4,      AFIO_EVCR_PIN_PX4_Msk               @ Pin 4 selected
.equ AFIO_EVCR_PIN_PX5_Pos,      0
.equ AFIO_EVCR_PIN_PX5_Msk,      0x5<<AFIO_EVCR_PIN_PX5_Pos               @ 0x00000005
.equ AFIO_EVCR_PIN_PX5,      AFIO_EVCR_PIN_PX5_Msk               @ Pin 5 selected
.equ AFIO_EVCR_PIN_PX6_Pos,      1
.equ AFIO_EVCR_PIN_PX6_Msk,      0x3<<AFIO_EVCR_PIN_PX6_Pos               @ 0x00000006
.equ AFIO_EVCR_PIN_PX6,      AFIO_EVCR_PIN_PX6_Msk               @ Pin 6 selected
.equ AFIO_EVCR_PIN_PX7_Pos,      0
.equ AFIO_EVCR_PIN_PX7_Msk,      0x7<<AFIO_EVCR_PIN_PX7_Pos               @ 0x00000007
.equ AFIO_EVCR_PIN_PX7,      AFIO_EVCR_PIN_PX7_Msk               @ Pin 7 selected
.equ AFIO_EVCR_PIN_PX8_Pos,      3
.equ AFIO_EVCR_PIN_PX8_Msk,      0x1<<AFIO_EVCR_PIN_PX8_Pos               @ 0x00000008
.equ AFIO_EVCR_PIN_PX8,      AFIO_EVCR_PIN_PX8_Msk               @ Pin 8 selected
.equ AFIO_EVCR_PIN_PX9_Pos,      0
.equ AFIO_EVCR_PIN_PX9_Msk,      0x9<<AFIO_EVCR_PIN_PX9_Pos               @ 0x00000009
.equ AFIO_EVCR_PIN_PX9,      AFIO_EVCR_PIN_PX9_Msk               @ Pin 9 selected
.equ AFIO_EVCR_PIN_PX10_Pos,      1
.equ AFIO_EVCR_PIN_PX10_Msk,      0x5<<AFIO_EVCR_PIN_PX10_Pos               @ 0x0000000A
.equ AFIO_EVCR_PIN_PX10,      AFIO_EVCR_PIN_PX10_Msk               @ Pin 10 selected
.equ AFIO_EVCR_PIN_PX11_Pos,      0
.equ AFIO_EVCR_PIN_PX11_Msk,      0xB<<AFIO_EVCR_PIN_PX11_Pos               @ 0x0000000B
.equ AFIO_EVCR_PIN_PX11,      AFIO_EVCR_PIN_PX11_Msk               @ Pin 11 selected
.equ AFIO_EVCR_PIN_PX12_Pos,      2
.equ AFIO_EVCR_PIN_PX12_Msk,      0x3<<AFIO_EVCR_PIN_PX12_Pos               @ 0x0000000C
.equ AFIO_EVCR_PIN_PX12,      AFIO_EVCR_PIN_PX12_Msk               @ Pin 12 selected
.equ AFIO_EVCR_PIN_PX13_Pos,      0
.equ AFIO_EVCR_PIN_PX13_Msk,      0xD<<AFIO_EVCR_PIN_PX13_Pos               @ 0x0000000D
.equ AFIO_EVCR_PIN_PX13,      AFIO_EVCR_PIN_PX13_Msk               @ Pin 13 selected
.equ AFIO_EVCR_PIN_PX14_Pos,      1
.equ AFIO_EVCR_PIN_PX14_Msk,      0x7<<AFIO_EVCR_PIN_PX14_Pos               @ 0x0000000E
.equ AFIO_EVCR_PIN_PX14,      AFIO_EVCR_PIN_PX14_Msk               @ Pin 14 selected
.equ AFIO_EVCR_PIN_PX15_Pos,      0
.equ AFIO_EVCR_PIN_PX15_Msk,      0xF<<AFIO_EVCR_PIN_PX15_Pos               @ 0x0000000F
.equ AFIO_EVCR_PIN_PX15,      AFIO_EVCR_PIN_PX15_Msk               @ Pin 15 selected

.equ AFIO_EVCR_PORT_Pos,      4
.equ AFIO_EVCR_PORT_Msk,      0x7<<AFIO_EVCR_PORT_Pos               @ 0x00000070
.equ AFIO_EVCR_PORT,      AFIO_EVCR_PORT_Msk               @ PORT[2:0] bits Port selection
.equ AFIO_EVCR_PORT_0,      0x1<<AFIO_EVCR_PORT_Pos               @ 0x00000010
.equ AFIO_EVCR_PORT_1,      0x2<<AFIO_EVCR_PORT_Pos               @ 0x00000020
.equ AFIO_EVCR_PORT_2,      0x4<<AFIO_EVCR_PORT_Pos               @ 0x00000040

 @  PORT configuration
.equ AFIO_EVCR_PORT_PA,      0x00000000               @ Port A selected
.equ AFIO_EVCR_PORT_PB_Pos,      4
.equ AFIO_EVCR_PORT_PB_Msk,      0x1<<AFIO_EVCR_PORT_PB_Pos               @ 0x00000010
.equ AFIO_EVCR_PORT_PB,      AFIO_EVCR_PORT_PB_Msk               @ Port B selected
.equ AFIO_EVCR_PORT_PC_Pos,      5
.equ AFIO_EVCR_PORT_PC_Msk,      0x1<<AFIO_EVCR_PORT_PC_Pos               @ 0x00000020
.equ AFIO_EVCR_PORT_PC,      AFIO_EVCR_PORT_PC_Msk               @ Port C selected
.equ AFIO_EVCR_PORT_PD_Pos,      4
.equ AFIO_EVCR_PORT_PD_Msk,      0x3<<AFIO_EVCR_PORT_PD_Pos               @ 0x00000030
.equ AFIO_EVCR_PORT_PD,      AFIO_EVCR_PORT_PD_Msk               @ Port D selected
.equ AFIO_EVCR_PORT_PE_Pos,      6
.equ AFIO_EVCR_PORT_PE_Msk,      0x1<<AFIO_EVCR_PORT_PE_Pos               @ 0x00000040
.equ AFIO_EVCR_PORT_PE,      AFIO_EVCR_PORT_PE_Msk               @ Port E selected

.equ AFIO_EVCR_EVOE_Pos,      7
.equ AFIO_EVCR_EVOE_Msk,      0x1<<AFIO_EVCR_EVOE_Pos               @ 0x00000080
.equ AFIO_EVCR_EVOE,      AFIO_EVCR_EVOE_Msk               @ Event Output Enable

 @ ***************** Bit definition for AFIO_MAPR register ******************
.equ AFIO_MAPR_SPI1_REMAP_Pos,      0
.equ AFIO_MAPR_SPI1_REMAP_Msk,      0x1<<AFIO_MAPR_SPI1_REMAP_Pos               @ 0x00000001
.equ AFIO_MAPR_SPI1_REMAP,      AFIO_MAPR_SPI1_REMAP_Msk               @ SPI1 remapping
.equ AFIO_MAPR_I2C1_REMAP_Pos,      1
.equ AFIO_MAPR_I2C1_REMAP_Msk,      0x1<<AFIO_MAPR_I2C1_REMAP_Pos               @ 0x00000002
.equ AFIO_MAPR_I2C1_REMAP,      AFIO_MAPR_I2C1_REMAP_Msk               @ I2C1 remapping
.equ AFIO_MAPR_USART1_REMAP_Pos,      2
.equ AFIO_MAPR_USART1_REMAP_Msk,      0x1<<AFIO_MAPR_USART1_REMAP_Pos               @ 0x00000004
.equ AFIO_MAPR_USART1_REMAP,      AFIO_MAPR_USART1_REMAP_Msk               @ USART1 remapping
.equ AFIO_MAPR_USART2_REMAP_Pos,      3
.equ AFIO_MAPR_USART2_REMAP_Msk,      0x1<<AFIO_MAPR_USART2_REMAP_Pos               @ 0x00000008
.equ AFIO_MAPR_USART2_REMAP,      AFIO_MAPR_USART2_REMAP_Msk               @ USART2 remapping

.equ AFIO_MAPR_USART3_REMAP_Pos,      4
.equ AFIO_MAPR_USART3_REMAP_Msk,      0x3<<AFIO_MAPR_USART3_REMAP_Pos               @ 0x00000030
.equ AFIO_MAPR_USART3_REMAP,      AFIO_MAPR_USART3_REMAP_Msk               @ USART3_REMAP[1:0] bits USART3 remapping
.equ AFIO_MAPR_USART3_REMAP_0,      0x1<<AFIO_MAPR_USART3_REMAP_Pos               @ 0x00000010
.equ AFIO_MAPR_USART3_REMAP_1,      0x2<<AFIO_MAPR_USART3_REMAP_Pos               @ 0x00000020

 @  USART3_REMAP configuration
.equ AFIO_MAPR_USART3_REMAP_NOREMAP,      0x00000000               @ No remap TX/PB10, RX/PB11, CK/PB12, CTS/PB13, RTS/PB14
.equ AFIO_MAPR_USART3_REMAP_PARTIALREMAP_Pos,      4
.equ AFIO_MAPR_USART3_REMAP_PARTIALREMAP_Msk,      0x1<<AFIO_MAPR_USART3_REMAP_PARTIALREMAP_Pos               @ 0x00000010
.equ AFIO_MAPR_USART3_REMAP_PARTIALREMAP,      AFIO_MAPR_USART3_REMAP_PARTIALREMAP_Msk               @ Partial remap TX/PC10, RX/PC11, CK/PC12, CTS/PB13, RTS/PB14
.equ AFIO_MAPR_USART3_REMAP_FLREMAP_Pos,      4
.equ AFIO_MAPR_USART3_REMAP_FLREMAP_Msk,      0x3<<AFIO_MAPR_USART3_REMAP_FLREMAP_Pos               @ 0x00000030
.equ AFIO_MAPR_USART3_REMAP_FLREMAP,      AFIO_MAPR_USART3_REMAP_FLREMAP_Msk               @ Full remap TX/PD8, RX/PD9, CK/PD10, CTS/PD11, RTS/PD12

.equ AFIO_MAPR_TIM1_REMAP_Pos,      6
.equ AFIO_MAPR_TIM1_REMAP_Msk,      0x3<<AFIO_MAPR_TIM1_REMAP_Pos               @ 0x000000C0
.equ AFIO_MAPR_TIM1_REMAP,      AFIO_MAPR_TIM1_REMAP_Msk               @ TIM1_REMAP[1:0] bits TIM1 remapping
.equ AFIO_MAPR_TIM1_REMAP_0,      0x1<<AFIO_MAPR_TIM1_REMAP_Pos               @ 0x00000040
.equ AFIO_MAPR_TIM1_REMAP_1,      0x2<<AFIO_MAPR_TIM1_REMAP_Pos               @ 0x00000080

 @  TIM1_REMAP configuration
.equ AFIO_MAPR_TIM1_REMAP_NOREMAP,      0x00000000               @ No remap ETR/PA12, CH1/PA8, CH2/PA9, CH3/PA10, CH4/PA11, BKIN/PB12, CH1N/PB13, CH2N/PB14, CH3N/PB15
.equ AFIO_MAPR_TIM1_REMAP_PARTIALREMAP_Pos,      6
.equ AFIO_MAPR_TIM1_REMAP_PARTIALREMAP_Msk,      0x1<<AFIO_MAPR_TIM1_REMAP_PARTIALREMAP_Pos               @ 0x00000040
.equ AFIO_MAPR_TIM1_REMAP_PARTIALREMAP,      AFIO_MAPR_TIM1_REMAP_PARTIALREMAP_Msk               @ Partial remap ETR/PA12, CH1/PA8, CH2/PA9, CH3/PA10, CH4/PA11, BKIN/PA6, CH1N/PA7, CH2N/PB0, CH3N/PB1
.equ AFIO_MAPR_TIM1_REMAP_FLREMAP_Pos,      6
.equ AFIO_MAPR_TIM1_REMAP_FLREMAP_Msk,      0x3<<AFIO_MAPR_TIM1_REMAP_FLREMAP_Pos               @ 0x000000C0
.equ AFIO_MAPR_TIM1_REMAP_FLREMAP,      AFIO_MAPR_TIM1_REMAP_FLREMAP_Msk               @ Full remap ETR/PE7, CH1/PE9, CH2/PE11, CH3/PE13, CH4/PE14, BKIN/PE15, CH1N/PE8, CH2N/PE10, CH3N/PE12

.equ AFIO_MAPR_TIM2_REMAP_Pos,      8
.equ AFIO_MAPR_TIM2_REMAP_Msk,      0x3<<AFIO_MAPR_TIM2_REMAP_Pos               @ 0x00000300
.equ AFIO_MAPR_TIM2_REMAP,      AFIO_MAPR_TIM2_REMAP_Msk               @ TIM2_REMAP[1:0] bits TIM2 remapping
.equ AFIO_MAPR_TIM2_REMAP_0,      0x1<<AFIO_MAPR_TIM2_REMAP_Pos               @ 0x00000100
.equ AFIO_MAPR_TIM2_REMAP_1,      0x2<<AFIO_MAPR_TIM2_REMAP_Pos               @ 0x00000200

 @  TIM2_REMAP configuration
.equ AFIO_MAPR_TIM2_REMAP_NOREMAP,      0x00000000               @ No remap CH1/ETR/PA0, CH2/PA1, CH3/PA2, CH4/PA3
.equ AFIO_MAPR_TIM2_REMAP_PARTIALREMAP1_Pos,      8
.equ AFIO_MAPR_TIM2_REMAP_PARTIALREMAP1_Msk,      0x1<<AFIO_MAPR_TIM2_REMAP_PARTIALREMAP1_Pos               @ 0x00000100
.equ AFIO_MAPR_TIM2_REMAP_PARTIALREMAP1,      AFIO_MAPR_TIM2_REMAP_PARTIALREMAP1_Msk               @ Partial remap CH1/ETR/PA15, CH2/PB3, CH3/PA2, CH4/PA3
.equ AFIO_MAPR_TIM2_REMAP_PARTIALREMAP2_Pos,      9
.equ AFIO_MAPR_TIM2_REMAP_PARTIALREMAP2_Msk,      0x1<<AFIO_MAPR_TIM2_REMAP_PARTIALREMAP2_Pos               @ 0x00000200
.equ AFIO_MAPR_TIM2_REMAP_PARTIALREMAP2,      AFIO_MAPR_TIM2_REMAP_PARTIALREMAP2_Msk               @ Partial remap CH1/ETR/PA0, CH2/PA1, CH3/PB10, CH4/PB11
.equ AFIO_MAPR_TIM2_REMAP_FLREMAP_Pos,      8
.equ AFIO_MAPR_TIM2_REMAP_FLREMAP_Msk,      0x3<<AFIO_MAPR_TIM2_REMAP_FLREMAP_Pos               @ 0x00000300
.equ AFIO_MAPR_TIM2_REMAP_FLREMAP,      AFIO_MAPR_TIM2_REMAP_FLREMAP_Msk               @ Full remap CH1/ETR/PA15, CH2/PB3, CH3/PB10, CH4/PB11

.equ AFIO_MAPR_TIM3_REMAP_Pos,      10
.equ AFIO_MAPR_TIM3_REMAP_Msk,      0x3<<AFIO_MAPR_TIM3_REMAP_Pos               @ 0x00000C00
.equ AFIO_MAPR_TIM3_REMAP,      AFIO_MAPR_TIM3_REMAP_Msk               @ TIM3_REMAP[1:0] bits TIM3 remapping
.equ AFIO_MAPR_TIM3_REMAP_0,      0x1<<AFIO_MAPR_TIM3_REMAP_Pos               @ 0x00000400
.equ AFIO_MAPR_TIM3_REMAP_1,      0x2<<AFIO_MAPR_TIM3_REMAP_Pos               @ 0x00000800

 @  TIM3_REMAP configuration
.equ AFIO_MAPR_TIM3_REMAP_NOREMAP,      0x00000000               @ No remap CH1/PA6, CH2/PA7, CH3/PB0, CH4/PB1
.equ AFIO_MAPR_TIM3_REMAP_PARTIALREMAP_Pos,      11
.equ AFIO_MAPR_TIM3_REMAP_PARTIALREMAP_Msk,      0x1<<AFIO_MAPR_TIM3_REMAP_PARTIALREMAP_Pos               @ 0x00000800
.equ AFIO_MAPR_TIM3_REMAP_PARTIALREMAP,      AFIO_MAPR_TIM3_REMAP_PARTIALREMAP_Msk               @ Partial remap CH1/PB4, CH2/PB5, CH3/PB0, CH4/PB1
.equ AFIO_MAPR_TIM3_REMAP_FLREMAP_Pos,      10
.equ AFIO_MAPR_TIM3_REMAP_FLREMAP_Msk,      0x3<<AFIO_MAPR_TIM3_REMAP_FLREMAP_Pos               @ 0x00000C00
.equ AFIO_MAPR_TIM3_REMAP_FLREMAP,      AFIO_MAPR_TIM3_REMAP_FLREMAP_Msk               @ Full remap CH1/PC6, CH2/PC7, CH3/PC8, CH4/PC9

.equ AFIO_MAPR_TIM4_REMAP_Pos,      12
.equ AFIO_MAPR_TIM4_REMAP_Msk,      0x1<<AFIO_MAPR_TIM4_REMAP_Pos               @ 0x00001000
.equ AFIO_MAPR_TIM4_REMAP,      AFIO_MAPR_TIM4_REMAP_Msk               @ TIM4_REMAP bit TIM4 remapping

.equ AFIO_MAPR_CAN_REMAP_Pos,      13
.equ AFIO_MAPR_CAN_REMAP_Msk,      0x3<<AFIO_MAPR_CAN_REMAP_Pos               @ 0x00006000
.equ AFIO_MAPR_CAN_REMAP,      AFIO_MAPR_CAN_REMAP_Msk               @ CAN_REMAP[1:0] bits CAN Alternate function remapping
.equ AFIO_MAPR_CAN_REMAP_0,      0x1<<AFIO_MAPR_CAN_REMAP_Pos               @ 0x00002000
.equ AFIO_MAPR_CAN_REMAP_1,      0x2<<AFIO_MAPR_CAN_REMAP_Pos               @ 0x00004000

 @  CAN_REMAP configuration
.equ AFIO_MAPR_CAN_REMAP_REMAP1,      0x00000000               @ CANRX mapped to PA11, CANTX mapped to PA12
.equ AFIO_MAPR_CAN_REMAP_REMAP2_Pos,      14
.equ AFIO_MAPR_CAN_REMAP_REMAP2_Msk,      0x1<<AFIO_MAPR_CAN_REMAP_REMAP2_Pos               @ 0x00004000
.equ AFIO_MAPR_CAN_REMAP_REMAP2,      AFIO_MAPR_CAN_REMAP_REMAP2_Msk               @ CANRX mapped to PB8, CANTX mapped to PB9
.equ AFIO_MAPR_CAN_REMAP_REMAP3_Pos,      13
.equ AFIO_MAPR_CAN_REMAP_REMAP3_Msk,      0x3<<AFIO_MAPR_CAN_REMAP_REMAP3_Pos               @ 0x00006000
.equ AFIO_MAPR_CAN_REMAP_REMAP3,      AFIO_MAPR_CAN_REMAP_REMAP3_Msk               @ CANRX mapped to PD0, CANTX mapped to PD1

.equ AFIO_MAPR_PD01_REMAP_Pos,      15
.equ AFIO_MAPR_PD01_REMAP_Msk,      0x1<<AFIO_MAPR_PD01_REMAP_Pos               @ 0x00008000
.equ AFIO_MAPR_PD01_REMAP,      AFIO_MAPR_PD01_REMAP_Msk               @ Port D0/Port D1 mapping on OSC_IN/OSC_OUT

 @  SWJ_CFG configuration
.equ AFIO_MAPR_SWJ_CFG_Pos,      24
.equ AFIO_MAPR_SWJ_CFG_Msk,      0x7<<AFIO_MAPR_SWJ_CFG_Pos               @ 0x07000000
.equ AFIO_MAPR_SWJ_CFG,      AFIO_MAPR_SWJ_CFG_Msk               @ SWJ_CFG[2:0] bits Serial Wire JTAG configuration
.equ AFIO_MAPR_SWJ_CFG_0,      0x1<<AFIO_MAPR_SWJ_CFG_Pos               @ 0x01000000
.equ AFIO_MAPR_SWJ_CFG_1,      0x2<<AFIO_MAPR_SWJ_CFG_Pos               @ 0x02000000
.equ AFIO_MAPR_SWJ_CFG_2,      0x4<<AFIO_MAPR_SWJ_CFG_Pos               @ 0x04000000

.equ AFIO_MAPR_SWJ_CFG_RESET,      0x00000000               @ Full SWJ JTAG-DP + SW-DP : Reset State
.equ AFIO_MAPR_SWJ_CFG_NOJNTRST_Pos,      24
.equ AFIO_MAPR_SWJ_CFG_NOJNTRST_Msk,      0x1<<AFIO_MAPR_SWJ_CFG_NOJNTRST_Pos               @ 0x01000000
.equ AFIO_MAPR_SWJ_CFG_NOJNTRST,      AFIO_MAPR_SWJ_CFG_NOJNTRST_Msk               @ Full SWJ JTAG-DP + SW-DP but without JNTRST
.equ AFIO_MAPR_SWJ_CFG_JTAGDISABLE_Pos,      25
.equ AFIO_MAPR_SWJ_CFG_JTAGDISABLE_Msk,      0x1<<AFIO_MAPR_SWJ_CFG_JTAGDISABLE_Pos               @ 0x02000000
.equ AFIO_MAPR_SWJ_CFG_JTAGDISABLE,      AFIO_MAPR_SWJ_CFG_JTAGDISABLE_Msk               @ JTAG-DP Disabled and SW-DP Enabled
.equ AFIO_MAPR_SWJ_CFG_DISABLE_Pos,      26
.equ AFIO_MAPR_SWJ_CFG_DISABLE_Msk,      0x1<<AFIO_MAPR_SWJ_CFG_DISABLE_Pos               @ 0x04000000
.equ AFIO_MAPR_SWJ_CFG_DISABLE,      AFIO_MAPR_SWJ_CFG_DISABLE_Msk               @ JTAG-DP Disabled and SW-DP Disabled


 @ **************** Bit definition for AFIO_EXTICR1 register ****************
.equ AFIO_EXTICR1_EXTI0_Pos,      0
.equ AFIO_EXTICR1_EXTI0_Msk,      0xF<<AFIO_EXTICR1_EXTI0_Pos               @ 0x0000000F
.equ AFIO_EXTICR1_EXTI0,      AFIO_EXTICR1_EXTI0_Msk               @ EXTI 0 configuration
.equ AFIO_EXTICR1_EXTI1_Pos,      4
.equ AFIO_EXTICR1_EXTI1_Msk,      0xF<<AFIO_EXTICR1_EXTI1_Pos               @ 0x000000F0
.equ AFIO_EXTICR1_EXTI1,      AFIO_EXTICR1_EXTI1_Msk               @ EXTI 1 configuration
.equ AFIO_EXTICR1_EXTI2_Pos,      8
.equ AFIO_EXTICR1_EXTI2_Msk,      0xF<<AFIO_EXTICR1_EXTI2_Pos               @ 0x00000F00
.equ AFIO_EXTICR1_EXTI2,      AFIO_EXTICR1_EXTI2_Msk               @ EXTI 2 configuration
.equ AFIO_EXTICR1_EXTI3_Pos,      12
.equ AFIO_EXTICR1_EXTI3_Msk,      0xF<<AFIO_EXTICR1_EXTI3_Pos               @ 0x0000F000
.equ AFIO_EXTICR1_EXTI3,      AFIO_EXTICR1_EXTI3_Msk               @ EXTI 3 configuration

 @  EXTI0 configuration
.equ AFIO_EXTICR1_EXTI0_PA_Pos,      0
.equ AFIO_EXTICR1_EXTI0_PA,          0x0<<AFIO_EXTICR1_EXTI0_PA_Pos      @ PA[0] pin
.equ AFIO_EXTICR1_EXTI0_PB_Pos,      0
.equ AFIO_EXTICR1_EXTI0_PB_Msk,      0x1<<AFIO_EXTICR1_EXTI0_PB_Pos               @ 0x00000001
.equ AFIO_EXTICR1_EXTI0_PB,      AFIO_EXTICR1_EXTI0_PB_Msk               @ PB[0] pin
.equ AFIO_EXTICR1_EXTI0_PC_Pos,      0
.equ AFIO_EXTICR1_EXTI0_PC_Msk,      0x2<<AFIO_EXTICR1_EXTI0_PC_Pos               @ 0x00000002
.equ AFIO_EXTICR1_EXTI0_PC,      AFIO_EXTICR1_EXTI0_PC_Msk               @ PC[0] pin
.equ AFIO_EXTICR1_EXTI0_PD_Pos,      0
.equ AFIO_EXTICR1_EXTI0_PD_Msk,      0x3<<AFIO_EXTICR1_EXTI0_PD_Pos               @ 0x00000003
.equ AFIO_EXTICR1_EXTI0_PD,      AFIO_EXTICR1_EXTI0_PD_Msk               @ PD[0] pin
.equ AFIO_EXTICR1_EXTI0_PE_Pos,      0
.equ AFIO_EXTICR1_EXTI0_PE_Msk,      0x4<<AFIO_EXTICR1_EXTI0_PE_Pos               @ 0x00000004
.equ AFIO_EXTICR1_EXTI0_PE,      AFIO_EXTICR1_EXTI0_PE_Msk               @ PE[0] pin
.equ AFIO_EXTICR1_EXTI0_PF_Pos,      0
.equ AFIO_EXTICR1_EXTI0_PF_Msk,      0x5<<AFIO_EXTICR1_EXTI0_PF_Pos               @ 0x00000005
.equ AFIO_EXTICR1_EXTI0_PF,      AFIO_EXTICR1_EXTI0_PF_Msk               @ PF[0] pin
.equ AFIO_EXTICR1_EXTI0_PG_Pos,      0
.equ AFIO_EXTICR1_EXTI0_PG_Msk,      0x6<<AFIO_EXTICR1_EXTI0_PG_Pos               @ 0x00000006
.equ AFIO_EXTICR1_EXTI0_PG,      AFIO_EXTICR1_EXTI0_PG_Msk               @ PG[0] pin

 @  EXTI1 configuration
.equ AFIO_EXTICR1_EXTI1_PA_Pos,      5
.equ AFIO_EXTICR1_EXTI1_PA_Msk,      0x0<<AFIO_EXTICR1_EXTI0_PA_Pos      @ PA[1] pin
.equ AFIO_EXTICR1_EXTI1_PA,      AFIO_EXTICR1_EXTI1_PA_Msk
.equ AFIO_EXTICR1_EXTI1_PB_Pos,      5
.equ AFIO_EXTICR1_EXTI1_PB_Msk,      0x1<<AFIO_EXTICR1_EXTI1_PB_Pos               @ 0x00000010
.equ AFIO_EXTICR1_EXTI1_PB,      AFIO_EXTICR1_EXTI1_PB_Msk               @ PB[1] pin
.equ AFIO_EXTICR1_EXTI1_PC_Pos,      5
.equ AFIO_EXTICR1_EXTI1_PC_Msk,      0x2<<AFIO_EXTICR1_EXTI1_PC_Pos               @ 0x00000020
.equ AFIO_EXTICR1_EXTI1_PC,      AFIO_EXTICR1_EXTI1_PC_Msk               @ PC[1] pin
.equ AFIO_EXTICR1_EXTI1_PD_Pos,      5
.equ AFIO_EXTICR1_EXTI1_PD_Msk,      0x3<<AFIO_EXTICR1_EXTI1_PD_Pos               @ 0x00000030
.equ AFIO_EXTICR1_EXTI1_PD,      AFIO_EXTICR1_EXTI1_PD_Msk               @ PD[1] pin
.equ AFIO_EXTICR1_EXTI1_PE_Pos,      5
.equ AFIO_EXTICR1_EXTI1_PE_Msk,      0x4<<AFIO_EXTICR1_EXTI1_PE_Pos               @ 0x00000040
.equ AFIO_EXTICR1_EXTI1_PE,      AFIO_EXTICR1_EXTI1_PE_Msk               @ PE[1] pin
.equ AFIO_EXTICR1_EXTI1_PF_Pos,      5
.equ AFIO_EXTICR1_EXTI1_PF_Msk,      0x5<<AFIO_EXTICR1_EXTI1_PF_Pos               @ 0x00000050
.equ AFIO_EXTICR1_EXTI1_PF,      AFIO_EXTICR1_EXTI1_PF_Msk               @ PF[1] pin
.equ AFIO_EXTICR1_EXTI1_PG_Pos,      5
.equ AFIO_EXTICR1_EXTI1_PG_Msk,      0x6<<AFIO_EXTICR1_EXTI1_PG_Pos               @ 0x00000060
.equ AFIO_EXTICR1_EXTI1_PG,      AFIO_EXTICR1_EXTI1_PG_Msk               @ PG[1] pin

 @  EXTI2 configuration
.equ AFIO_EXTICR1_EXTI2_PA,      0x00000000               @ PA[2] pin
.equ AFIO_EXTICR1_EXTI2_PB_Pos,      8
.equ AFIO_EXTICR1_EXTI2_PB_Msk,      0x1<<AFIO_EXTICR1_EXTI2_PB_Pos               @ 0x00000100
.equ AFIO_EXTICR1_EXTI2_PB,      AFIO_EXTICR1_EXTI2_PB_Msk               @ PB[2] pin
.equ AFIO_EXTICR1_EXTI2_PC_Pos,      9
.equ AFIO_EXTICR1_EXTI2_PC_Msk,      0x1<<AFIO_EXTICR1_EXTI2_PC_Pos               @ 0x00000200
.equ AFIO_EXTICR1_EXTI2_PC,      AFIO_EXTICR1_EXTI2_PC_Msk               @ PC[2] pin
.equ AFIO_EXTICR1_EXTI2_PD_Pos,      8
.equ AFIO_EXTICR1_EXTI2_PD_Msk,      0x3<<AFIO_EXTICR1_EXTI2_PD_Pos               @ 0x00000300
.equ AFIO_EXTICR1_EXTI2_PD,      AFIO_EXTICR1_EXTI2_PD_Msk               @ PD[2] pin
.equ AFIO_EXTICR1_EXTI2_PE_Pos,      10
.equ AFIO_EXTICR1_EXTI2_PE_Msk,      0x1<<AFIO_EXTICR1_EXTI2_PE_Pos               @ 0x00000400
.equ AFIO_EXTICR1_EXTI2_PE,      AFIO_EXTICR1_EXTI2_PE_Msk               @ PE[2] pin
.equ AFIO_EXTICR1_EXTI2_PF_Pos,      8
.equ AFIO_EXTICR1_EXTI2_PF_Msk,      0x5<<AFIO_EXTICR1_EXTI2_PF_Pos               @ 0x00000500
.equ AFIO_EXTICR1_EXTI2_PF,      AFIO_EXTICR1_EXTI2_PF_Msk               @ PF[2] pin
.equ AFIO_EXTICR1_EXTI2_PG_Pos,      9
.equ AFIO_EXTICR1_EXTI2_PG_Msk,      0x3<<AFIO_EXTICR1_EXTI2_PG_Pos               @ 0x00000600
.equ AFIO_EXTICR1_EXTI2_PG,      AFIO_EXTICR1_EXTI2_PG_Msk               @ PG[2] pin

 @  EXTI3 configuration
.equ AFIO_EXTICR1_EXTI3_PA,      0x00000000               @ PA[3] pin
.equ AFIO_EXTICR1_EXTI3_PB_Pos,      12
.equ AFIO_EXTICR1_EXTI3_PB_Msk,      0x1<<AFIO_EXTICR1_EXTI3_PB_Pos               @ 0x00001000
.equ AFIO_EXTICR1_EXTI3_PB,      AFIO_EXTICR1_EXTI3_PB_Msk               @ PB[3] pin
.equ AFIO_EXTICR1_EXTI3_PC_Pos,      13
.equ AFIO_EXTICR1_EXTI3_PC_Msk,      0x1<<AFIO_EXTICR1_EXTI3_PC_Pos               @ 0x00002000
.equ AFIO_EXTICR1_EXTI3_PC,      AFIO_EXTICR1_EXTI3_PC_Msk               @ PC[3] pin
.equ AFIO_EXTICR1_EXTI3_PD_Pos,      12
.equ AFIO_EXTICR1_EXTI3_PD_Msk,      0x3<<AFIO_EXTICR1_EXTI3_PD_Pos               @ 0x00003000
.equ AFIO_EXTICR1_EXTI3_PD,      AFIO_EXTICR1_EXTI3_PD_Msk               @ PD[3] pin
.equ AFIO_EXTICR1_EXTI3_PE_Pos,      14
.equ AFIO_EXTICR1_EXTI3_PE_Msk,      0x1<<AFIO_EXTICR1_EXTI3_PE_Pos               @ 0x00004000
.equ AFIO_EXTICR1_EXTI3_PE,      AFIO_EXTICR1_EXTI3_PE_Msk               @ PE[3] pin
.equ AFIO_EXTICR1_EXTI3_PF_Pos,      12
.equ AFIO_EXTICR1_EXTI3_PF_Msk,      0x5<<AFIO_EXTICR1_EXTI3_PF_Pos               @ 0x00005000
.equ AFIO_EXTICR1_EXTI3_PF,      AFIO_EXTICR1_EXTI3_PF_Msk               @ PF[3] pin
.equ AFIO_EXTICR1_EXTI3_PG_Pos,      13
.equ AFIO_EXTICR1_EXTI3_PG_Msk,      0x3<<AFIO_EXTICR1_EXTI3_PG_Pos               @ 0x00006000
.equ AFIO_EXTICR1_EXTI3_PG,      AFIO_EXTICR1_EXTI3_PG_Msk               @ PG[3] pin

 @ **************** Bit definition for AFIO_EXTICR2 register ****************
.equ AFIO_EXTICR2_EXTI4_Pos,      0
.equ AFIO_EXTICR2_EXTI4_Msk,      0xF<<AFIO_EXTICR2_EXTI4_Pos               @ 0x0000000F
.equ AFIO_EXTICR2_EXTI4,      AFIO_EXTICR2_EXTI4_Msk               @ EXTI 4 configuration
.equ AFIO_EXTICR2_EXTI5_Pos,      4
.equ AFIO_EXTICR2_EXTI5_Msk,      0xF<<AFIO_EXTICR2_EXTI5_Pos               @ 0x000000F0
.equ AFIO_EXTICR2_EXTI5,      AFIO_EXTICR2_EXTI5_Msk               @ EXTI 5 configuration
.equ AFIO_EXTICR2_EXTI6_Pos,      8
.equ AFIO_EXTICR2_EXTI6_Msk,      0xF<<AFIO_EXTICR2_EXTI6_Pos               @ 0x00000F00
.equ AFIO_EXTICR2_EXTI6,      AFIO_EXTICR2_EXTI6_Msk               @ EXTI 6 configuration
.equ AFIO_EXTICR2_EXTI7_Pos,      12
.equ AFIO_EXTICR2_EXTI7_Msk,      0xF<<AFIO_EXTICR2_EXTI7_Pos               @ 0x0000F000
.equ AFIO_EXTICR2_EXTI7,      AFIO_EXTICR2_EXTI7_Msk               @ EXTI 7 configuration

 @  EXTI4 configuration
.equ AFIO_EXTICR2_EXTI4_PA,      0x00000000               @ PA[4] pin
.equ AFIO_EXTICR2_EXTI4_PB_Pos,      0
.equ AFIO_EXTICR2_EXTI4_PB_Msk,      0x1<<AFIO_EXTICR2_EXTI4_PB_Pos               @ 0x00000001
.equ AFIO_EXTICR2_EXTI4_PB,      AFIO_EXTICR2_EXTI4_PB_Msk               @ PB[4] pin
.equ AFIO_EXTICR2_EXTI4_PC_Pos,      1
.equ AFIO_EXTICR2_EXTI4_PC_Msk,      0x1<<AFIO_EXTICR2_EXTI4_PC_Pos               @ 0x00000002
.equ AFIO_EXTICR2_EXTI4_PC,      AFIO_EXTICR2_EXTI4_PC_Msk               @ PC[4] pin
.equ AFIO_EXTICR2_EXTI4_PD_Pos,      0
.equ AFIO_EXTICR2_EXTI4_PD_Msk,      0x3<<AFIO_EXTICR2_EXTI4_PD_Pos               @ 0x00000003
.equ AFIO_EXTICR2_EXTI4_PD,      AFIO_EXTICR2_EXTI4_PD_Msk               @ PD[4] pin
.equ AFIO_EXTICR2_EXTI4_PE_Pos,      2
.equ AFIO_EXTICR2_EXTI4_PE_Msk,      0x1<<AFIO_EXTICR2_EXTI4_PE_Pos               @ 0x00000004
.equ AFIO_EXTICR2_EXTI4_PE,      AFIO_EXTICR2_EXTI4_PE_Msk               @ PE[4] pin
.equ AFIO_EXTICR2_EXTI4_PF_Pos,      0
.equ AFIO_EXTICR2_EXTI4_PF_Msk,      0x5<<AFIO_EXTICR2_EXTI4_PF_Pos               @ 0x00000005
.equ AFIO_EXTICR2_EXTI4_PF,      AFIO_EXTICR2_EXTI4_PF_Msk               @ PF[4] pin
.equ AFIO_EXTICR2_EXTI4_PG_Pos,      1
.equ AFIO_EXTICR2_EXTI4_PG_Msk,      0x3<<AFIO_EXTICR2_EXTI4_PG_Pos               @ 0x00000006
.equ AFIO_EXTICR2_EXTI4_PG,      AFIO_EXTICR2_EXTI4_PG_Msk               @ PG[4] pin

 @  EXTI5 configuration
.equ AFIO_EXTICR2_EXTI5_PA,      0x00000000               @ PA[5] pin
.equ AFIO_EXTICR2_EXTI5_PB_Pos,      4
.equ AFIO_EXTICR2_EXTI5_PB_Msk,      0x1<<AFIO_EXTICR2_EXTI5_PB_Pos               @ 0x00000010
.equ AFIO_EXTICR2_EXTI5_PB,      AFIO_EXTICR2_EXTI5_PB_Msk               @ PB[5] pin
.equ AFIO_EXTICR2_EXTI5_PC_Pos,      5
.equ AFIO_EXTICR2_EXTI5_PC_Msk,      0x1<<AFIO_EXTICR2_EXTI5_PC_Pos               @ 0x00000020
.equ AFIO_EXTICR2_EXTI5_PC,      AFIO_EXTICR2_EXTI5_PC_Msk               @ PC[5] pin
.equ AFIO_EXTICR2_EXTI5_PD_Pos,      4
.equ AFIO_EXTICR2_EXTI5_PD_Msk,      0x3<<AFIO_EXTICR2_EXTI5_PD_Pos               @ 0x00000030
.equ AFIO_EXTICR2_EXTI5_PD,      AFIO_EXTICR2_EXTI5_PD_Msk               @ PD[5] pin
.equ AFIO_EXTICR2_EXTI5_PE_Pos,      6
.equ AFIO_EXTICR2_EXTI5_PE_Msk,      0x1<<AFIO_EXTICR2_EXTI5_PE_Pos               @ 0x00000040
.equ AFIO_EXTICR2_EXTI5_PE,      AFIO_EXTICR2_EXTI5_PE_Msk               @ PE[5] pin
.equ AFIO_EXTICR2_EXTI5_PF_Pos,      4
.equ AFIO_EXTICR2_EXTI5_PF_Msk,      0x5<<AFIO_EXTICR2_EXTI5_PF_Pos               @ 0x00000050
.equ AFIO_EXTICR2_EXTI5_PF,      AFIO_EXTICR2_EXTI5_PF_Msk               @ PF[5] pin
.equ AFIO_EXTICR2_EXTI5_PG_Pos,      5
.equ AFIO_EXTICR2_EXTI5_PG_Msk,      0x3<<AFIO_EXTICR2_EXTI5_PG_Pos               @ 0x00000060
.equ AFIO_EXTICR2_EXTI5_PG,      AFIO_EXTICR2_EXTI5_PG_Msk               @ PG[5] pin

 @  EXTI6 configuration
.equ AFIO_EXTICR2_EXTI6_PA,      0x00000000               @ PA[6] pin
.equ AFIO_EXTICR2_EXTI6_PB_Pos,      8
.equ AFIO_EXTICR2_EXTI6_PB_Msk,      0x1<<AFIO_EXTICR2_EXTI6_PB_Pos               @ 0x00000100
.equ AFIO_EXTICR2_EXTI6_PB,      AFIO_EXTICR2_EXTI6_PB_Msk               @ PB[6] pin
.equ AFIO_EXTICR2_EXTI6_PC_Pos,      9
.equ AFIO_EXTICR2_EXTI6_PC_Msk,      0x1<<AFIO_EXTICR2_EXTI6_PC_Pos               @ 0x00000200
.equ AFIO_EXTICR2_EXTI6_PC,      AFIO_EXTICR2_EXTI6_PC_Msk               @ PC[6] pin
.equ AFIO_EXTICR2_EXTI6_PD_Pos,      8
.equ AFIO_EXTICR2_EXTI6_PD_Msk,      0x3<<AFIO_EXTICR2_EXTI6_PD_Pos               @ 0x00000300
.equ AFIO_EXTICR2_EXTI6_PD,      AFIO_EXTICR2_EXTI6_PD_Msk               @ PD[6] pin
.equ AFIO_EXTICR2_EXTI6_PE_Pos,      10
.equ AFIO_EXTICR2_EXTI6_PE_Msk,      0x1<<AFIO_EXTICR2_EXTI6_PE_Pos               @ 0x00000400
.equ AFIO_EXTICR2_EXTI6_PE,      AFIO_EXTICR2_EXTI6_PE_Msk               @ PE[6] pin
.equ AFIO_EXTICR2_EXTI6_PF_Pos,      8
.equ AFIO_EXTICR2_EXTI6_PF_Msk,      0x5<<AFIO_EXTICR2_EXTI6_PF_Pos               @ 0x00000500
.equ AFIO_EXTICR2_EXTI6_PF,      AFIO_EXTICR2_EXTI6_PF_Msk               @ PF[6] pin
.equ AFIO_EXTICR2_EXTI6_PG_Pos,      9
.equ AFIO_EXTICR2_EXTI6_PG_Msk,      0x3<<AFIO_EXTICR2_EXTI6_PG_Pos               @ 0x00000600
.equ AFIO_EXTICR2_EXTI6_PG,      AFIO_EXTICR2_EXTI6_PG_Msk               @ PG[6] pin

 @  EXTI7 configuration
.equ AFIO_EXTICR2_EXTI7_PA,      0x00000000               @ PA[7] pin
.equ AFIO_EXTICR2_EXTI7_PB_Pos,      12
.equ AFIO_EXTICR2_EXTI7_PB_Msk,      0x1<<AFIO_EXTICR2_EXTI7_PB_Pos               @ 0x00001000
.equ AFIO_EXTICR2_EXTI7_PB,      AFIO_EXTICR2_EXTI7_PB_Msk               @ PB[7] pin
.equ AFIO_EXTICR2_EXTI7_PC_Pos,      13
.equ AFIO_EXTICR2_EXTI7_PC_Msk,      0x1<<AFIO_EXTICR2_EXTI7_PC_Pos               @ 0x00002000
.equ AFIO_EXTICR2_EXTI7_PC,      AFIO_EXTICR2_EXTI7_PC_Msk               @ PC[7] pin
.equ AFIO_EXTICR2_EXTI7_PD_Pos,      12
.equ AFIO_EXTICR2_EXTI7_PD_Msk,      0x3<<AFIO_EXTICR2_EXTI7_PD_Pos               @ 0x00003000
.equ AFIO_EXTICR2_EXTI7_PD,      AFIO_EXTICR2_EXTI7_PD_Msk               @ PD[7] pin
.equ AFIO_EXTICR2_EXTI7_PE_Pos,      14
.equ AFIO_EXTICR2_EXTI7_PE_Msk,      0x1<<AFIO_EXTICR2_EXTI7_PE_Pos               @ 0x00004000
.equ AFIO_EXTICR2_EXTI7_PE,      AFIO_EXTICR2_EXTI7_PE_Msk               @ PE[7] pin
.equ AFIO_EXTICR2_EXTI7_PF_Pos,      12
.equ AFIO_EXTICR2_EXTI7_PF_Msk,      0x5<<AFIO_EXTICR2_EXTI7_PF_Pos               @ 0x00005000
.equ AFIO_EXTICR2_EXTI7_PF,      AFIO_EXTICR2_EXTI7_PF_Msk               @ PF[7] pin
.equ AFIO_EXTICR2_EXTI7_PG_Pos,      13
.equ AFIO_EXTICR2_EXTI7_PG_Msk,      0x3<<AFIO_EXTICR2_EXTI7_PG_Pos               @ 0x00006000
.equ AFIO_EXTICR2_EXTI7_PG,      AFIO_EXTICR2_EXTI7_PG_Msk               @ PG[7] pin

 @ **************** Bit definition for AFIO_EXTICR3 register ****************
.equ AFIO_EXTICR3_EXTI8_Pos,      0
.equ AFIO_EXTICR3_EXTI8_Msk,      0xF<<AFIO_EXTICR3_EXTI8_Pos               @ 0x0000000F
.equ AFIO_EXTICR3_EXTI8,      AFIO_EXTICR3_EXTI8_Msk               @ EXTI 8 configuration
.equ AFIO_EXTICR3_EXTI9_Pos,      4
.equ AFIO_EXTICR3_EXTI9_Msk,      0xF<<AFIO_EXTICR3_EXTI9_Pos               @ 0x000000F0
.equ AFIO_EXTICR3_EXTI9,      AFIO_EXTICR3_EXTI9_Msk               @ EXTI 9 configuration
.equ AFIO_EXTICR3_EXTI10_Pos,      8
.equ AFIO_EXTICR3_EXTI10_Msk,      0xF<<AFIO_EXTICR3_EXTI10_Pos               @ 0x00000F00
.equ AFIO_EXTICR3_EXTI10,      AFIO_EXTICR3_EXTI10_Msk               @ EXTI 10 configuration
.equ AFIO_EXTICR3_EXTI11_Pos,      12
.equ AFIO_EXTICR3_EXTI11_Msk,      0xF<<AFIO_EXTICR3_EXTI11_Pos               @ 0x0000F000
.equ AFIO_EXTICR3_EXTI11,      AFIO_EXTICR3_EXTI11_Msk               @ EXTI 11 configuration

 @  EXTI8 configuration
.equ AFIO_EXTICR3_EXTI8_PA,      0x00000000               @ PA[8] pin
.equ AFIO_EXTICR3_EXTI8_PB_Pos,      0
.equ AFIO_EXTICR3_EXTI8_PB_Msk,      0x1<<AFIO_EXTICR3_EXTI8_PB_Pos               @ 0x00000001
.equ AFIO_EXTICR3_EXTI8_PB,      AFIO_EXTICR3_EXTI8_PB_Msk               @ PB[8] pin
.equ AFIO_EXTICR3_EXTI8_PC_Pos,      1
.equ AFIO_EXTICR3_EXTI8_PC_Msk,      0x1<<AFIO_EXTICR3_EXTI8_PC_Pos               @ 0x00000002
.equ AFIO_EXTICR3_EXTI8_PC,      AFIO_EXTICR3_EXTI8_PC_Msk               @ PC[8] pin
.equ AFIO_EXTICR3_EXTI8_PD_Pos,      0
.equ AFIO_EXTICR3_EXTI8_PD_Msk,      0x3<<AFIO_EXTICR3_EXTI8_PD_Pos               @ 0x00000003
.equ AFIO_EXTICR3_EXTI8_PD,      AFIO_EXTICR3_EXTI8_PD_Msk               @ PD[8] pin
.equ AFIO_EXTICR3_EXTI8_PE_Pos,      2
.equ AFIO_EXTICR3_EXTI8_PE_Msk,      0x1<<AFIO_EXTICR3_EXTI8_PE_Pos               @ 0x00000004
.equ AFIO_EXTICR3_EXTI8_PE,      AFIO_EXTICR3_EXTI8_PE_Msk               @ PE[8] pin
.equ AFIO_EXTICR3_EXTI8_PF_Pos,      0
.equ AFIO_EXTICR3_EXTI8_PF_Msk,      0x5<<AFIO_EXTICR3_EXTI8_PF_Pos               @ 0x00000005
.equ AFIO_EXTICR3_EXTI8_PF,      AFIO_EXTICR3_EXTI8_PF_Msk               @ PF[8] pin
.equ AFIO_EXTICR3_EXTI8_PG_Pos,      1
.equ AFIO_EXTICR3_EXTI8_PG_Msk,      0x3<<AFIO_EXTICR3_EXTI8_PG_Pos               @ 0x00000006
.equ AFIO_EXTICR3_EXTI8_PG,      AFIO_EXTICR3_EXTI8_PG_Msk               @ PG[8] pin

 @  EXTI9 configuration
.equ AFIO_EXTICR3_EXTI9_PA,      0x00000000               @ PA[9] pin
.equ AFIO_EXTICR3_EXTI9_PB_Pos,      4
.equ AFIO_EXTICR3_EXTI9_PB_Msk,      0x1<<AFIO_EXTICR3_EXTI9_PB_Pos               @ 0x00000010
.equ AFIO_EXTICR3_EXTI9_PB,      AFIO_EXTICR3_EXTI9_PB_Msk               @ PB[9] pin
.equ AFIO_EXTICR3_EXTI9_PC_Pos,      5
.equ AFIO_EXTICR3_EXTI9_PC_Msk,      0x1<<AFIO_EXTICR3_EXTI9_PC_Pos               @ 0x00000020
.equ AFIO_EXTICR3_EXTI9_PC,      AFIO_EXTICR3_EXTI9_PC_Msk               @ PC[9] pin
.equ AFIO_EXTICR3_EXTI9_PD_Pos,      4
.equ AFIO_EXTICR3_EXTI9_PD_Msk,      0x3<<AFIO_EXTICR3_EXTI9_PD_Pos               @ 0x00000030
.equ AFIO_EXTICR3_EXTI9_PD,      AFIO_EXTICR3_EXTI9_PD_Msk               @ PD[9] pin
.equ AFIO_EXTICR3_EXTI9_PE_Pos,      6
.equ AFIO_EXTICR3_EXTI9_PE_Msk,      0x1<<AFIO_EXTICR3_EXTI9_PE_Pos               @ 0x00000040
.equ AFIO_EXTICR3_EXTI9_PE,      AFIO_EXTICR3_EXTI9_PE_Msk               @ PE[9] pin
.equ AFIO_EXTICR3_EXTI9_PF_Pos,      4
.equ AFIO_EXTICR3_EXTI9_PF_Msk,      0x5<<AFIO_EXTICR3_EXTI9_PF_Pos               @ 0x00000050
.equ AFIO_EXTICR3_EXTI9_PF,      AFIO_EXTICR3_EXTI9_PF_Msk               @ PF[9] pin
.equ AFIO_EXTICR3_EXTI9_PG_Pos,      5
.equ AFIO_EXTICR3_EXTI9_PG_Msk,      0x3<<AFIO_EXTICR3_EXTI9_PG_Pos               @ 0x00000060
.equ AFIO_EXTICR3_EXTI9_PG,      AFIO_EXTICR3_EXTI9_PG_Msk               @ PG[9] pin

 @  EXTI10 configuration
.equ AFIO_EXTICR3_EXTI10_PA,      0x00000000               @ PA[10] pin
.equ AFIO_EXTICR3_EXTI10_PB_Pos,      8
.equ AFIO_EXTICR3_EXTI10_PB_Msk,      0x1<<AFIO_EXTICR3_EXTI10_PB_Pos               @ 0x00000100
.equ AFIO_EXTICR3_EXTI10_PB,      AFIO_EXTICR3_EXTI10_PB_Msk               @ PB[10] pin
.equ AFIO_EXTICR3_EXTI10_PC_Pos,      9
.equ AFIO_EXTICR3_EXTI10_PC_Msk,      0x1<<AFIO_EXTICR3_EXTI10_PC_Pos               @ 0x00000200
.equ AFIO_EXTICR3_EXTI10_PC,      AFIO_EXTICR3_EXTI10_PC_Msk               @ PC[10] pin
.equ AFIO_EXTICR3_EXTI10_PD_Pos,      8
.equ AFIO_EXTICR3_EXTI10_PD_Msk,      0x3<<AFIO_EXTICR3_EXTI10_PD_Pos               @ 0x00000300
.equ AFIO_EXTICR3_EXTI10_PD,      AFIO_EXTICR3_EXTI10_PD_Msk               @ PD[10] pin
.equ AFIO_EXTICR3_EXTI10_PE_Pos,      10
.equ AFIO_EXTICR3_EXTI10_PE_Msk,      0x1<<AFIO_EXTICR3_EXTI10_PE_Pos               @ 0x00000400
.equ AFIO_EXTICR3_EXTI10_PE,      AFIO_EXTICR3_EXTI10_PE_Msk               @ PE[10] pin
.equ AFIO_EXTICR3_EXTI10_PF_Pos,      8
.equ AFIO_EXTICR3_EXTI10_PF_Msk,      0x5<<AFIO_EXTICR3_EXTI10_PF_Pos               @ 0x00000500
.equ AFIO_EXTICR3_EXTI10_PF,      AFIO_EXTICR3_EXTI10_PF_Msk               @ PF[10] pin
.equ AFIO_EXTICR3_EXTI10_PG_Pos,      9
.equ AFIO_EXTICR3_EXTI10_PG_Msk,      0x3<<AFIO_EXTICR3_EXTI10_PG_Pos               @ 0x00000600
.equ AFIO_EXTICR3_EXTI10_PG,      AFIO_EXTICR3_EXTI10_PG_Msk               @ PG[10] pin

 @  EXTI11 configuration
.equ AFIO_EXTICR3_EXTI11_PA,      0x00000000               @ PA[11] pin
.equ AFIO_EXTICR3_EXTI11_PB_Pos,      12
.equ AFIO_EXTICR3_EXTI11_PB_Msk,      0x1<<AFIO_EXTICR3_EXTI11_PB_Pos               @ 0x00001000
.equ AFIO_EXTICR3_EXTI11_PB,      AFIO_EXTICR3_EXTI11_PB_Msk               @ PB[11] pin
.equ AFIO_EXTICR3_EXTI11_PC_Pos,      13
.equ AFIO_EXTICR3_EXTI11_PC_Msk,      0x1<<AFIO_EXTICR3_EXTI11_PC_Pos               @ 0x00002000
.equ AFIO_EXTICR3_EXTI11_PC,      AFIO_EXTICR3_EXTI11_PC_Msk               @ PC[11] pin
.equ AFIO_EXTICR3_EXTI11_PD_Pos,      12
.equ AFIO_EXTICR3_EXTI11_PD_Msk,      0x3<<AFIO_EXTICR3_EXTI11_PD_Pos               @ 0x00003000
.equ AFIO_EXTICR3_EXTI11_PD,      AFIO_EXTICR3_EXTI11_PD_Msk               @ PD[11] pin
.equ AFIO_EXTICR3_EXTI11_PE_Pos,      14
.equ AFIO_EXTICR3_EXTI11_PE_Msk,      0x1<<AFIO_EXTICR3_EXTI11_PE_Pos               @ 0x00004000
.equ AFIO_EXTICR3_EXTI11_PE,      AFIO_EXTICR3_EXTI11_PE_Msk               @ PE[11] pin
.equ AFIO_EXTICR3_EXTI11_PF_Pos,      12
.equ AFIO_EXTICR3_EXTI11_PF_Msk,      0x5<<AFIO_EXTICR3_EXTI11_PF_Pos               @ 0x00005000
.equ AFIO_EXTICR3_EXTI11_PF,      AFIO_EXTICR3_EXTI11_PF_Msk               @ PF[11] pin
.equ AFIO_EXTICR3_EXTI11_PG_Pos,      13
.equ AFIO_EXTICR3_EXTI11_PG_Msk,      0x3<<AFIO_EXTICR3_EXTI11_PG_Pos               @ 0x00006000
.equ AFIO_EXTICR3_EXTI11_PG,      AFIO_EXTICR3_EXTI11_PG_Msk               @ PG[11] pin

 @ **************** Bit definition for AFIO_EXTICR4 register ****************
.equ AFIO_EXTICR4_EXTI12_Pos,      0
.equ AFIO_EXTICR4_EXTI12_Msk,      0xF<<AFIO_EXTICR4_EXTI12_Pos               @ 0x0000000F
.equ AFIO_EXTICR4_EXTI12,      AFIO_EXTICR4_EXTI12_Msk               @ EXTI 12 configuration
.equ AFIO_EXTICR4_EXTI13_Pos,      4
.equ AFIO_EXTICR4_EXTI13_Msk,      0xF<<AFIO_EXTICR4_EXTI13_Pos               @ 0x000000F0
.equ AFIO_EXTICR4_EXTI13,      AFIO_EXTICR4_EXTI13_Msk               @ EXTI 13 configuration
.equ AFIO_EXTICR4_EXTI14_Pos,      8
.equ AFIO_EXTICR4_EXTI14_Msk,      0xF<<AFIO_EXTICR4_EXTI14_Pos               @ 0x00000F00
.equ AFIO_EXTICR4_EXTI14,      AFIO_EXTICR4_EXTI14_Msk               @ EXTI 14 configuration
.equ AFIO_EXTICR4_EXTI15_Pos,      12
.equ AFIO_EXTICR4_EXTI15_Msk,      0xF<<AFIO_EXTICR4_EXTI15_Pos               @ 0x0000F000
.equ AFIO_EXTICR4_EXTI15,      AFIO_EXTICR4_EXTI15_Msk               @ EXTI 15 configuration

 @  EXTI12 configuration
.equ AFIO_EXTICR4_EXTI12_PA,      0x00000000               @ PA[12] pin
.equ AFIO_EXTICR4_EXTI12_PB_Pos,      0
.equ AFIO_EXTICR4_EXTI12_PB_Msk,      0x1<<AFIO_EXTICR4_EXTI12_PB_Pos               @ 0x00000001
.equ AFIO_EXTICR4_EXTI12_PB,      AFIO_EXTICR4_EXTI12_PB_Msk               @ PB[12] pin
.equ AFIO_EXTICR4_EXTI12_PC_Pos,      1
.equ AFIO_EXTICR4_EXTI12_PC_Msk,      0x1<<AFIO_EXTICR4_EXTI12_PC_Pos               @ 0x00000002
.equ AFIO_EXTICR4_EXTI12_PC,      AFIO_EXTICR4_EXTI12_PC_Msk               @ PC[12] pin
.equ AFIO_EXTICR4_EXTI12_PD_Pos,      0
.equ AFIO_EXTICR4_EXTI12_PD_Msk,      0x3<<AFIO_EXTICR4_EXTI12_PD_Pos               @ 0x00000003
.equ AFIO_EXTICR4_EXTI12_PD,      AFIO_EXTICR4_EXTI12_PD_Msk               @ PD[12] pin
.equ AFIO_EXTICR4_EXTI12_PE_Pos,      2
.equ AFIO_EXTICR4_EXTI12_PE_Msk,      0x1<<AFIO_EXTICR4_EXTI12_PE_Pos               @ 0x00000004
.equ AFIO_EXTICR4_EXTI12_PE,      AFIO_EXTICR4_EXTI12_PE_Msk               @ PE[12] pin
.equ AFIO_EXTICR4_EXTI12_PF_Pos,      0
.equ AFIO_EXTICR4_EXTI12_PF_Msk,      0x5<<AFIO_EXTICR4_EXTI12_PF_Pos               @ 0x00000005
.equ AFIO_EXTICR4_EXTI12_PF,      AFIO_EXTICR4_EXTI12_PF_Msk               @ PF[12] pin
.equ AFIO_EXTICR4_EXTI12_PG_Pos,      1
.equ AFIO_EXTICR4_EXTI12_PG_Msk,      0x3<<AFIO_EXTICR4_EXTI12_PG_Pos               @ 0x00000006
.equ AFIO_EXTICR4_EXTI12_PG,      AFIO_EXTICR4_EXTI12_PG_Msk               @ PG[12] pin

 @  EXTI13 configuration
.equ AFIO_EXTICR4_EXTI13_PA,      0x00000000               @ PA[13] pin
.equ AFIO_EXTICR4_EXTI13_PB_Pos,      4
.equ AFIO_EXTICR4_EXTI13_PB_Msk,      0x1<<AFIO_EXTICR4_EXTI13_PB_Pos               @ 0x00000010
.equ AFIO_EXTICR4_EXTI13_PB,      AFIO_EXTICR4_EXTI13_PB_Msk               @ PB[13] pin
.equ AFIO_EXTICR4_EXTI13_PC_Pos,      5
.equ AFIO_EXTICR4_EXTI13_PC_Msk,      0x1<<AFIO_EXTICR4_EXTI13_PC_Pos               @ 0x00000020
.equ AFIO_EXTICR4_EXTI13_PC,      AFIO_EXTICR4_EXTI13_PC_Msk               @ PC[13] pin
.equ AFIO_EXTICR4_EXTI13_PD_Pos,      4
.equ AFIO_EXTICR4_EXTI13_PD_Msk,      0x3<<AFIO_EXTICR4_EXTI13_PD_Pos               @ 0x00000030
.equ AFIO_EXTICR4_EXTI13_PD,      AFIO_EXTICR4_EXTI13_PD_Msk               @ PD[13] pin
.equ AFIO_EXTICR4_EXTI13_PE_Pos,      6
.equ AFIO_EXTICR4_EXTI13_PE_Msk,      0x1<<AFIO_EXTICR4_EXTI13_PE_Pos               @ 0x00000040
.equ AFIO_EXTICR4_EXTI13_PE,      AFIO_EXTICR4_EXTI13_PE_Msk               @ PE[13] pin
.equ AFIO_EXTICR4_EXTI13_PF_Pos,      4
.equ AFIO_EXTICR4_EXTI13_PF_Msk,      0x5<<AFIO_EXTICR4_EXTI13_PF_Pos               @ 0x00000050
.equ AFIO_EXTICR4_EXTI13_PF,      AFIO_EXTICR4_EXTI13_PF_Msk               @ PF[13] pin
.equ AFIO_EXTICR4_EXTI13_PG_Pos,      5
.equ AFIO_EXTICR4_EXTI13_PG_Msk,      0x3<<AFIO_EXTICR4_EXTI13_PG_Pos               @ 0x00000060
.equ AFIO_EXTICR4_EXTI13_PG,      AFIO_EXTICR4_EXTI13_PG_Msk               @ PG[13] pin

 @  EXTI14 configuration
.equ AFIO_EXTICR4_EXTI14_PA,      0x00000000               @ PA[14] pin
.equ AFIO_EXTICR4_EXTI14_PB_Pos,      8
.equ AFIO_EXTICR4_EXTI14_PB_Msk,      0x1<<AFIO_EXTICR4_EXTI14_PB_Pos               @ 0x00000100
.equ AFIO_EXTICR4_EXTI14_PB,      AFIO_EXTICR4_EXTI14_PB_Msk               @ PB[14] pin
.equ AFIO_EXTICR4_EXTI14_PC_Pos,      9
.equ AFIO_EXTICR4_EXTI14_PC_Msk,      0x1<<AFIO_EXTICR4_EXTI14_PC_Pos               @ 0x00000200
.equ AFIO_EXTICR4_EXTI14_PC,      AFIO_EXTICR4_EXTI14_PC_Msk               @ PC[14] pin
.equ AFIO_EXTICR4_EXTI14_PD_Pos,      8
.equ AFIO_EXTICR4_EXTI14_PD_Msk,      0x3<<AFIO_EXTICR4_EXTI14_PD_Pos               @ 0x00000300
.equ AFIO_EXTICR4_EXTI14_PD,      AFIO_EXTICR4_EXTI14_PD_Msk               @ PD[14] pin
.equ AFIO_EXTICR4_EXTI14_PE_Pos,      10
.equ AFIO_EXTICR4_EXTI14_PE_Msk,      0x1<<AFIO_EXTICR4_EXTI14_PE_Pos               @ 0x00000400
.equ AFIO_EXTICR4_EXTI14_PE,      AFIO_EXTICR4_EXTI14_PE_Msk               @ PE[14] pin
.equ AFIO_EXTICR4_EXTI14_PF_Pos,      8
.equ AFIO_EXTICR4_EXTI14_PF_Msk,      0x5<<AFIO_EXTICR4_EXTI14_PF_Pos               @ 0x00000500
.equ AFIO_EXTICR4_EXTI14_PF,      AFIO_EXTICR4_EXTI14_PF_Msk               @ PF[14] pin
.equ AFIO_EXTICR4_EXTI14_PG_Pos,      9
.equ AFIO_EXTICR4_EXTI14_PG_Msk,      0x3<<AFIO_EXTICR4_EXTI14_PG_Pos               @ 0x00000600
.equ AFIO_EXTICR4_EXTI14_PG,      AFIO_EXTICR4_EXTI14_PG_Msk               @ PG[14] pin

 @  EXTI15 configuration
.equ AFIO_EXTICR4_EXTI15_PA,      0x00000000               @ PA[15] pin
.equ AFIO_EXTICR4_EXTI15_PB_Pos,      12
.equ AFIO_EXTICR4_EXTI15_PB_Msk,      0x1<<AFIO_EXTICR4_EXTI15_PB_Pos               @ 0x00001000
.equ AFIO_EXTICR4_EXTI15_PB,      AFIO_EXTICR4_EXTI15_PB_Msk               @ PB[15] pin
.equ AFIO_EXTICR4_EXTI15_PC_Pos,      13
.equ AFIO_EXTICR4_EXTI15_PC_Msk,      0x1<<AFIO_EXTICR4_EXTI15_PC_Pos               @ 0x00002000
.equ AFIO_EXTICR4_EXTI15_PC,      AFIO_EXTICR4_EXTI15_PC_Msk               @ PC[15] pin
.equ AFIO_EXTICR4_EXTI15_PD_Pos,      12
.equ AFIO_EXTICR4_EXTI15_PD_Msk,      0x3<<AFIO_EXTICR4_EXTI15_PD_Pos               @ 0x00003000
.equ AFIO_EXTICR4_EXTI15_PD,      AFIO_EXTICR4_EXTI15_PD_Msk               @ PD[15] pin
.equ AFIO_EXTICR4_EXTI15_PE_Pos,      14
.equ AFIO_EXTICR4_EXTI15_PE_Msk,      0x1<<AFIO_EXTICR4_EXTI15_PE_Pos               @ 0x00004000
.equ AFIO_EXTICR4_EXTI15_PE,      AFIO_EXTICR4_EXTI15_PE_Msk               @ PE[15] pin
.equ AFIO_EXTICR4_EXTI15_PF_Pos,      12
.equ AFIO_EXTICR4_EXTI15_PF_Msk,      0x5<<AFIO_EXTICR4_EXTI15_PF_Pos               @ 0x00005000
.equ AFIO_EXTICR4_EXTI15_PF,      AFIO_EXTICR4_EXTI15_PF_Msk               @ PF[15] pin
.equ AFIO_EXTICR4_EXTI15_PG_Pos,      13
.equ AFIO_EXTICR4_EXTI15_PG_Msk,      0x3<<AFIO_EXTICR4_EXTI15_PG_Pos               @ 0x00006000
.equ AFIO_EXTICR4_EXTI15_PG,      AFIO_EXTICR4_EXTI15_PG_Msk               @ PG[15] pin

 @ ***************** Bit definition for AFIO_MAPR2 register *****************



 @ ****************************************************************************
 @
 @  External Interrupt/Event Controller
 @
 @ ****************************************************************************

 @ ****************** Bit definition for EXTI_IMR register ******************
.equ EXTI_IMR_MR0_Pos,      0
.equ EXTI_IMR_MR0_Msk,      0x1<<EXTI_IMR_MR0_Pos               @ 0x00000001
.equ EXTI_IMR_MR0,      EXTI_IMR_MR0_Msk               @ Interrupt Mask on line 0
.equ EXTI_IMR_MR1_Pos,      1
.equ EXTI_IMR_MR1_Msk,      0x1<<EXTI_IMR_MR1_Pos               @ 0x00000002
.equ EXTI_IMR_MR1,      EXTI_IMR_MR1_Msk               @ Interrupt Mask on line 1
.equ EXTI_IMR_MR2_Pos,      2
.equ EXTI_IMR_MR2_Msk,      0x1<<EXTI_IMR_MR2_Pos               @ 0x00000004
.equ EXTI_IMR_MR2,      EXTI_IMR_MR2_Msk               @ Interrupt Mask on line 2
.equ EXTI_IMR_MR3_Pos,      3
.equ EXTI_IMR_MR3_Msk,      0x1<<EXTI_IMR_MR3_Pos               @ 0x00000008
.equ EXTI_IMR_MR3,      EXTI_IMR_MR3_Msk               @ Interrupt Mask on line 3
.equ EXTI_IMR_MR4_Pos,      4
.equ EXTI_IMR_MR4_Msk,      0x1<<EXTI_IMR_MR4_Pos               @ 0x00000010
.equ EXTI_IMR_MR4,      EXTI_IMR_MR4_Msk               @ Interrupt Mask on line 4
.equ EXTI_IMR_MR5_Pos,      5
.equ EXTI_IMR_MR5_Msk,      0x1<<EXTI_IMR_MR5_Pos               @ 0x00000020
.equ EXTI_IMR_MR5,      EXTI_IMR_MR5_Msk               @ Interrupt Mask on line 5
.equ EXTI_IMR_MR6_Pos,      6
.equ EXTI_IMR_MR6_Msk,      0x1<<EXTI_IMR_MR6_Pos               @ 0x00000040
.equ EXTI_IMR_MR6,      EXTI_IMR_MR6_Msk               @ Interrupt Mask on line 6
.equ EXTI_IMR_MR7_Pos,      7
.equ EXTI_IMR_MR7_Msk,      0x1<<EXTI_IMR_MR7_Pos               @ 0x00000080
.equ EXTI_IMR_MR7,      EXTI_IMR_MR7_Msk               @ Interrupt Mask on line 7
.equ EXTI_IMR_MR8_Pos,      8
.equ EXTI_IMR_MR8_Msk,      0x1<<EXTI_IMR_MR8_Pos               @ 0x00000100
.equ EXTI_IMR_MR8,      EXTI_IMR_MR8_Msk               @ Interrupt Mask on line 8
.equ EXTI_IMR_MR9_Pos,      9
.equ EXTI_IMR_MR9_Msk,      0x1<<EXTI_IMR_MR9_Pos               @ 0x00000200
.equ EXTI_IMR_MR9,      EXTI_IMR_MR9_Msk               @ Interrupt Mask on line 9
.equ EXTI_IMR_MR10_Pos,      10
.equ EXTI_IMR_MR10_Msk,      0x1<<EXTI_IMR_MR10_Pos               @ 0x00000400
.equ EXTI_IMR_MR10,      EXTI_IMR_MR10_Msk               @ Interrupt Mask on line 10
.equ EXTI_IMR_MR11_Pos,      11
.equ EXTI_IMR_MR11_Msk,      0x1<<EXTI_IMR_MR11_Pos               @ 0x00000800
.equ EXTI_IMR_MR11,      EXTI_IMR_MR11_Msk               @ Interrupt Mask on line 11
.equ EXTI_IMR_MR12_Pos,      12
.equ EXTI_IMR_MR12_Msk,      0x1<<EXTI_IMR_MR12_Pos               @ 0x00001000
.equ EXTI_IMR_MR12,      EXTI_IMR_MR12_Msk               @ Interrupt Mask on line 12
.equ EXTI_IMR_MR13_Pos,      13
.equ EXTI_IMR_MR13_Msk,      0x1<<EXTI_IMR_MR13_Pos               @ 0x00002000
.equ EXTI_IMR_MR13,      EXTI_IMR_MR13_Msk               @ Interrupt Mask on line 13
.equ EXTI_IMR_MR14_Pos,      14
.equ EXTI_IMR_MR14_Msk,      0x1<<EXTI_IMR_MR14_Pos               @ 0x00004000
.equ EXTI_IMR_MR14,      EXTI_IMR_MR14_Msk               @ Interrupt Mask on line 14
.equ EXTI_IMR_MR15_Pos,      15
.equ EXTI_IMR_MR15_Msk,      0x1<<EXTI_IMR_MR15_Pos               @ 0x00008000
.equ EXTI_IMR_MR15,      EXTI_IMR_MR15_Msk               @ Interrupt Mask on line 15
.equ EXTI_IMR_MR16_Pos,      16
.equ EXTI_IMR_MR16_Msk,      0x1<<EXTI_IMR_MR16_Pos               @ 0x00010000
.equ EXTI_IMR_MR16,      EXTI_IMR_MR16_Msk               @ Interrupt Mask on line 16
.equ EXTI_IMR_MR17_Pos,      17
.equ EXTI_IMR_MR17_Msk,      0x1<<EXTI_IMR_MR17_Pos               @ 0x00020000
.equ EXTI_IMR_MR17,      EXTI_IMR_MR17_Msk               @ Interrupt Mask on line 17
.equ EXTI_IMR_MR18_Pos,      18
.equ EXTI_IMR_MR18_Msk,      0x1<<EXTI_IMR_MR18_Pos               @ 0x00040000
.equ EXTI_IMR_MR18,      EXTI_IMR_MR18_Msk               @ Interrupt Mask on line 18

 @  References Defines
.equ EXTI_IMR_IM0,      EXTI_IMR_MR0
.equ EXTI_IMR_IM1,      EXTI_IMR_MR1
.equ EXTI_IMR_IM2,      EXTI_IMR_MR2
.equ EXTI_IMR_IM3,      EXTI_IMR_MR3
.equ EXTI_IMR_IM4,      EXTI_IMR_MR4
.equ EXTI_IMR_IM5,      EXTI_IMR_MR5
.equ EXTI_IMR_IM6,      EXTI_IMR_MR6
.equ EXTI_IMR_IM7,      EXTI_IMR_MR7
.equ EXTI_IMR_IM8,      EXTI_IMR_MR8
.equ EXTI_IMR_IM9,      EXTI_IMR_MR9
.equ EXTI_IMR_IM10,      EXTI_IMR_MR10
.equ EXTI_IMR_IM11,      EXTI_IMR_MR11
.equ EXTI_IMR_IM12,      EXTI_IMR_MR12
.equ EXTI_IMR_IM13,      EXTI_IMR_MR13
.equ EXTI_IMR_IM14,      EXTI_IMR_MR14
.equ EXTI_IMR_IM15,      EXTI_IMR_MR15
.equ EXTI_IMR_IM16,      EXTI_IMR_MR16
.equ EXTI_IMR_IM17,      EXTI_IMR_MR17
.equ EXTI_IMR_IM18,      EXTI_IMR_MR18
.equ EXTI_IMR_IM,      0x0007FFFF               @ Interrupt Mask All

 @ ****************** Bit definition for EXTI_EMR register ******************
.equ EXTI_EMR_MR0_Pos,      0
.equ EXTI_EMR_MR0_Msk,      0x1<<EXTI_EMR_MR0_Pos               @ 0x00000001
.equ EXTI_EMR_MR0,      EXTI_EMR_MR0_Msk               @ Event Mask on line 0
.equ EXTI_EMR_MR1_Pos,      1
.equ EXTI_EMR_MR1_Msk,      0x1<<EXTI_EMR_MR1_Pos               @ 0x00000002
.equ EXTI_EMR_MR1,      EXTI_EMR_MR1_Msk               @ Event Mask on line 1
.equ EXTI_EMR_MR2_Pos,      2
.equ EXTI_EMR_MR2_Msk,      0x1<<EXTI_EMR_MR2_Pos               @ 0x00000004
.equ EXTI_EMR_MR2,      EXTI_EMR_MR2_Msk               @ Event Mask on line 2
.equ EXTI_EMR_MR3_Pos,      3
.equ EXTI_EMR_MR3_Msk,      0x1<<EXTI_EMR_MR3_Pos               @ 0x00000008
.equ EXTI_EMR_MR3,      EXTI_EMR_MR3_Msk               @ Event Mask on line 3
.equ EXTI_EMR_MR4_Pos,      4
.equ EXTI_EMR_MR4_Msk,      0x1<<EXTI_EMR_MR4_Pos               @ 0x00000010
.equ EXTI_EMR_MR4,      EXTI_EMR_MR4_Msk               @ Event Mask on line 4
.equ EXTI_EMR_MR5_Pos,      5
.equ EXTI_EMR_MR5_Msk,      0x1<<EXTI_EMR_MR5_Pos               @ 0x00000020
.equ EXTI_EMR_MR5,      EXTI_EMR_MR5_Msk               @ Event Mask on line 5
.equ EXTI_EMR_MR6_Pos,      6
.equ EXTI_EMR_MR6_Msk,      0x1<<EXTI_EMR_MR6_Pos               @ 0x00000040
.equ EXTI_EMR_MR6,      EXTI_EMR_MR6_Msk               @ Event Mask on line 6
.equ EXTI_EMR_MR7_Pos,      7
.equ EXTI_EMR_MR7_Msk,      0x1<<EXTI_EMR_MR7_Pos               @ 0x00000080
.equ EXTI_EMR_MR7,      EXTI_EMR_MR7_Msk               @ Event Mask on line 7
.equ EXTI_EMR_MR8_Pos,      8
.equ EXTI_EMR_MR8_Msk,      0x1<<EXTI_EMR_MR8_Pos               @ 0x00000100
.equ EXTI_EMR_MR8,      EXTI_EMR_MR8_Msk               @ Event Mask on line 8
.equ EXTI_EMR_MR9_Pos,      9
.equ EXTI_EMR_MR9_Msk,      0x1<<EXTI_EMR_MR9_Pos               @ 0x00000200
.equ EXTI_EMR_MR9,      EXTI_EMR_MR9_Msk               @ Event Mask on line 9
.equ EXTI_EMR_MR10_Pos,      10
.equ EXTI_EMR_MR10_Msk,      0x1<<EXTI_EMR_MR10_Pos               @ 0x00000400
.equ EXTI_EMR_MR10,      EXTI_EMR_MR10_Msk               @ Event Mask on line 10
.equ EXTI_EMR_MR11_Pos,      11
.equ EXTI_EMR_MR11_Msk,      0x1<<EXTI_EMR_MR11_Pos               @ 0x00000800
.equ EXTI_EMR_MR11,      EXTI_EMR_MR11_Msk               @ Event Mask on line 11
.equ EXTI_EMR_MR12_Pos,      12
.equ EXTI_EMR_MR12_Msk,      0x1<<EXTI_EMR_MR12_Pos               @ 0x00001000
.equ EXTI_EMR_MR12,      EXTI_EMR_MR12_Msk               @ Event Mask on line 12
.equ EXTI_EMR_MR13_Pos,      13
.equ EXTI_EMR_MR13_Msk,      0x1<<EXTI_EMR_MR13_Pos               @ 0x00002000
.equ EXTI_EMR_MR13,      EXTI_EMR_MR13_Msk               @ Event Mask on line 13
.equ EXTI_EMR_MR14_Pos,      14
.equ EXTI_EMR_MR14_Msk,      0x1<<EXTI_EMR_MR14_Pos               @ 0x00004000
.equ EXTI_EMR_MR14,      EXTI_EMR_MR14_Msk               @ Event Mask on line 14
.equ EXTI_EMR_MR15_Pos,      15
.equ EXTI_EMR_MR15_Msk,      0x1<<EXTI_EMR_MR15_Pos               @ 0x00008000
.equ EXTI_EMR_MR15,      EXTI_EMR_MR15_Msk               @ Event Mask on line 15
.equ EXTI_EMR_MR16_Pos,      16
.equ EXTI_EMR_MR16_Msk,      0x1<<EXTI_EMR_MR16_Pos               @ 0x00010000
.equ EXTI_EMR_MR16,      EXTI_EMR_MR16_Msk               @ Event Mask on line 16
.equ EXTI_EMR_MR17_Pos,      17
.equ EXTI_EMR_MR17_Msk,      0x1<<EXTI_EMR_MR17_Pos               @ 0x00020000
.equ EXTI_EMR_MR17,      EXTI_EMR_MR17_Msk               @ Event Mask on line 17
.equ EXTI_EMR_MR18_Pos,      18
.equ EXTI_EMR_MR18_Msk,      0x1<<EXTI_EMR_MR18_Pos               @ 0x00040000
.equ EXTI_EMR_MR18,      EXTI_EMR_MR18_Msk               @ Event Mask on line 18

 @  References Defines
.equ EXTI_EMR_EM0,      EXTI_EMR_MR0
.equ EXTI_EMR_EM1,      EXTI_EMR_MR1
.equ EXTI_EMR_EM2,      EXTI_EMR_MR2
.equ EXTI_EMR_EM3,      EXTI_EMR_MR3
.equ EXTI_EMR_EM4,      EXTI_EMR_MR4
.equ EXTI_EMR_EM5,      EXTI_EMR_MR5
.equ EXTI_EMR_EM6,      EXTI_EMR_MR6
.equ EXTI_EMR_EM7,      EXTI_EMR_MR7
.equ EXTI_EMR_EM8,      EXTI_EMR_MR8
.equ EXTI_EMR_EM9,      EXTI_EMR_MR9
.equ EXTI_EMR_EM10,      EXTI_EMR_MR10
.equ EXTI_EMR_EM11,      EXTI_EMR_MR11
.equ EXTI_EMR_EM12,      EXTI_EMR_MR12
.equ EXTI_EMR_EM13,      EXTI_EMR_MR13
.equ EXTI_EMR_EM14,      EXTI_EMR_MR14
.equ EXTI_EMR_EM15,      EXTI_EMR_MR15
.equ EXTI_EMR_EM16,      EXTI_EMR_MR16
.equ EXTI_EMR_EM17,      EXTI_EMR_MR17
.equ EXTI_EMR_EM18,      EXTI_EMR_MR18

 @ ***************** Bit definition for EXTI_RTSR register ******************
.equ EXTI_RTSR_TR0_Pos,      0
.equ EXTI_RTSR_TR0_Msk,      0x1<<EXTI_RTSR_TR0_Pos               @ 0x00000001
.equ EXTI_RTSR_TR0,      EXTI_RTSR_TR0_Msk               @ Rising trigger event configuration bit of line 0
.equ EXTI_RTSR_TR1_Pos,      1
.equ EXTI_RTSR_TR1_Msk,      0x1<<EXTI_RTSR_TR1_Pos               @ 0x00000002
.equ EXTI_RTSR_TR1,      EXTI_RTSR_TR1_Msk               @ Rising trigger event configuration bit of line 1
.equ EXTI_RTSR_TR2_Pos,      2
.equ EXTI_RTSR_TR2_Msk,      0x1<<EXTI_RTSR_TR2_Pos               @ 0x00000004
.equ EXTI_RTSR_TR2,      EXTI_RTSR_TR2_Msk               @ Rising trigger event configuration bit of line 2
.equ EXTI_RTSR_TR3_Pos,      3
.equ EXTI_RTSR_TR3_Msk,      0x1<<EXTI_RTSR_TR3_Pos               @ 0x00000008
.equ EXTI_RTSR_TR3,      EXTI_RTSR_TR3_Msk               @ Rising trigger event configuration bit of line 3
.equ EXTI_RTSR_TR4_Pos,      4
.equ EXTI_RTSR_TR4_Msk,      0x1<<EXTI_RTSR_TR4_Pos               @ 0x00000010
.equ EXTI_RTSR_TR4,      EXTI_RTSR_TR4_Msk               @ Rising trigger event configuration bit of line 4
.equ EXTI_RTSR_TR5_Pos,      5
.equ EXTI_RTSR_TR5_Msk,      0x1<<EXTI_RTSR_TR5_Pos               @ 0x00000020
.equ EXTI_RTSR_TR5,      EXTI_RTSR_TR5_Msk               @ Rising trigger event configuration bit of line 5
.equ EXTI_RTSR_TR6_Pos,      6
.equ EXTI_RTSR_TR6_Msk,      0x1<<EXTI_RTSR_TR6_Pos               @ 0x00000040
.equ EXTI_RTSR_TR6,      EXTI_RTSR_TR6_Msk               @ Rising trigger event configuration bit of line 6
.equ EXTI_RTSR_TR7_Pos,      7
.equ EXTI_RTSR_TR7_Msk,      0x1<<EXTI_RTSR_TR7_Pos               @ 0x00000080
.equ EXTI_RTSR_TR7,      EXTI_RTSR_TR7_Msk               @ Rising trigger event configuration bit of line 7
.equ EXTI_RTSR_TR8_Pos,      8
.equ EXTI_RTSR_TR8_Msk,      0x1<<EXTI_RTSR_TR8_Pos               @ 0x00000100
.equ EXTI_RTSR_TR8,      EXTI_RTSR_TR8_Msk               @ Rising trigger event configuration bit of line 8
.equ EXTI_RTSR_TR9_Pos,      9
.equ EXTI_RTSR_TR9_Msk,      0x1<<EXTI_RTSR_TR9_Pos               @ 0x00000200
.equ EXTI_RTSR_TR9,      EXTI_RTSR_TR9_Msk               @ Rising trigger event configuration bit of line 9
.equ EXTI_RTSR_TR10_Pos,      10
.equ EXTI_RTSR_TR10_Msk,      0x1<<EXTI_RTSR_TR10_Pos               @ 0x00000400
.equ EXTI_RTSR_TR10,      EXTI_RTSR_TR10_Msk               @ Rising trigger event configuration bit of line 10
.equ EXTI_RTSR_TR11_Pos,      11
.equ EXTI_RTSR_TR11_Msk,      0x1<<EXTI_RTSR_TR11_Pos               @ 0x00000800
.equ EXTI_RTSR_TR11,      EXTI_RTSR_TR11_Msk               @ Rising trigger event configuration bit of line 11
.equ EXTI_RTSR_TR12_Pos,      12
.equ EXTI_RTSR_TR12_Msk,      0x1<<EXTI_RTSR_TR12_Pos               @ 0x00001000
.equ EXTI_RTSR_TR12,      EXTI_RTSR_TR12_Msk               @ Rising trigger event configuration bit of line 12
.equ EXTI_RTSR_TR13_Pos,      13
.equ EXTI_RTSR_TR13_Msk,      0x1<<EXTI_RTSR_TR13_Pos               @ 0x00002000
.equ EXTI_RTSR_TR13,      EXTI_RTSR_TR13_Msk               @ Rising trigger event configuration bit of line 13
.equ EXTI_RTSR_TR14_Pos,      14
.equ EXTI_RTSR_TR14_Msk,      0x1<<EXTI_RTSR_TR14_Pos               @ 0x00004000
.equ EXTI_RTSR_TR14,      EXTI_RTSR_TR14_Msk               @ Rising trigger event configuration bit of line 14
.equ EXTI_RTSR_TR15_Pos,      15
.equ EXTI_RTSR_TR15_Msk,      0x1<<EXTI_RTSR_TR15_Pos               @ 0x00008000
.equ EXTI_RTSR_TR15,      EXTI_RTSR_TR15_Msk               @ Rising trigger event configuration bit of line 15
.equ EXTI_RTSR_TR16_Pos,      16
.equ EXTI_RTSR_TR16_Msk,      0x1<<EXTI_RTSR_TR16_Pos               @ 0x00010000
.equ EXTI_RTSR_TR16,      EXTI_RTSR_TR16_Msk               @ Rising trigger event configuration bit of line 16
.equ EXTI_RTSR_TR17_Pos,      17
.equ EXTI_RTSR_TR17_Msk,      0x1<<EXTI_RTSR_TR17_Pos               @ 0x00020000
.equ EXTI_RTSR_TR17,      EXTI_RTSR_TR17_Msk               @ Rising trigger event configuration bit of line 17
.equ EXTI_RTSR_TR18_Pos,      18
.equ EXTI_RTSR_TR18_Msk,      0x1<<EXTI_RTSR_TR18_Pos               @ 0x00040000
.equ EXTI_RTSR_TR18,      EXTI_RTSR_TR18_Msk               @ Rising trigger event configuration bit of line 18

 @  References Defines
.equ EXTI_RTSR_RT0,      EXTI_RTSR_TR0
.equ EXTI_RTSR_RT1,      EXTI_RTSR_TR1
.equ EXTI_RTSR_RT2,      EXTI_RTSR_TR2
.equ EXTI_RTSR_RT3,      EXTI_RTSR_TR3
.equ EXTI_RTSR_RT4,      EXTI_RTSR_TR4
.equ EXTI_RTSR_RT5,      EXTI_RTSR_TR5
.equ EXTI_RTSR_RT6,      EXTI_RTSR_TR6
.equ EXTI_RTSR_RT7,      EXTI_RTSR_TR7
.equ EXTI_RTSR_RT8,      EXTI_RTSR_TR8
.equ EXTI_RTSR_RT9,      EXTI_RTSR_TR9
.equ EXTI_RTSR_RT10,      EXTI_RTSR_TR10
.equ EXTI_RTSR_RT11,      EXTI_RTSR_TR11
.equ EXTI_RTSR_RT12,      EXTI_RTSR_TR12
.equ EXTI_RTSR_RT13,      EXTI_RTSR_TR13
.equ EXTI_RTSR_RT14,      EXTI_RTSR_TR14
.equ EXTI_RTSR_RT15,      EXTI_RTSR_TR15
.equ EXTI_RTSR_RT16,      EXTI_RTSR_TR16
.equ EXTI_RTSR_RT17,      EXTI_RTSR_TR17
.equ EXTI_RTSR_RT18,      EXTI_RTSR_TR18

 @ ***************** Bit definition for EXTI_FTSR register ******************
.equ EXTI_FTSR_TR0_Pos,      0
.equ EXTI_FTSR_TR0_Msk,      0x1<<EXTI_FTSR_TR0_Pos               @ 0x00000001
.equ EXTI_FTSR_TR0,      EXTI_FTSR_TR0_Msk               @ Falling trigger event configuration bit of line 0
.equ EXTI_FTSR_TR1_Pos,      1
.equ EXTI_FTSR_TR1_Msk,      0x1<<EXTI_FTSR_TR1_Pos               @ 0x00000002
.equ EXTI_FTSR_TR1,      EXTI_FTSR_TR1_Msk               @ Falling trigger event configuration bit of line 1
.equ EXTI_FTSR_TR2_Pos,      2
.equ EXTI_FTSR_TR2_Msk,      0x1<<EXTI_FTSR_TR2_Pos               @ 0x00000004
.equ EXTI_FTSR_TR2,      EXTI_FTSR_TR2_Msk               @ Falling trigger event configuration bit of line 2
.equ EXTI_FTSR_TR3_Pos,      3
.equ EXTI_FTSR_TR3_Msk,      0x1<<EXTI_FTSR_TR3_Pos               @ 0x00000008
.equ EXTI_FTSR_TR3,      EXTI_FTSR_TR3_Msk               @ Falling trigger event configuration bit of line 3
.equ EXTI_FTSR_TR4_Pos,      4
.equ EXTI_FTSR_TR4_Msk,      0x1<<EXTI_FTSR_TR4_Pos               @ 0x00000010
.equ EXTI_FTSR_TR4,      EXTI_FTSR_TR4_Msk               @ Falling trigger event configuration bit of line 4
.equ EXTI_FTSR_TR5_Pos,      5
.equ EXTI_FTSR_TR5_Msk,      0x1<<EXTI_FTSR_TR5_Pos               @ 0x00000020
.equ EXTI_FTSR_TR5,      EXTI_FTSR_TR5_Msk               @ Falling trigger event configuration bit of line 5
.equ EXTI_FTSR_TR6_Pos,      6
.equ EXTI_FTSR_TR6_Msk,      0x1<<EXTI_FTSR_TR6_Pos               @ 0x00000040
.equ EXTI_FTSR_TR6,      EXTI_FTSR_TR6_Msk               @ Falling trigger event configuration bit of line 6
.equ EXTI_FTSR_TR7_Pos,      7
.equ EXTI_FTSR_TR7_Msk,      0x1<<EXTI_FTSR_TR7_Pos               @ 0x00000080
.equ EXTI_FTSR_TR7,      EXTI_FTSR_TR7_Msk               @ Falling trigger event configuration bit of line 7
.equ EXTI_FTSR_TR8_Pos,      8
.equ EXTI_FTSR_TR8_Msk,      0x1<<EXTI_FTSR_TR8_Pos               @ 0x00000100
.equ EXTI_FTSR_TR8,      EXTI_FTSR_TR8_Msk               @ Falling trigger event configuration bit of line 8
.equ EXTI_FTSR_TR9_Pos,      9
.equ EXTI_FTSR_TR9_Msk,      0x1<<EXTI_FTSR_TR9_Pos               @ 0x00000200
.equ EXTI_FTSR_TR9,      EXTI_FTSR_TR9_Msk               @ Falling trigger event configuration bit of line 9
.equ EXTI_FTSR_TR10_Pos,      10
.equ EXTI_FTSR_TR10_Msk,      0x1<<EXTI_FTSR_TR10_Pos               @ 0x00000400
.equ EXTI_FTSR_TR10,      EXTI_FTSR_TR10_Msk               @ Falling trigger event configuration bit of line 10
.equ EXTI_FTSR_TR11_Pos,      11
.equ EXTI_FTSR_TR11_Msk,      0x1<<EXTI_FTSR_TR11_Pos               @ 0x00000800
.equ EXTI_FTSR_TR11,      EXTI_FTSR_TR11_Msk               @ Falling trigger event configuration bit of line 11
.equ EXTI_FTSR_TR12_Pos,      12
.equ EXTI_FTSR_TR12_Msk,      0x1<<EXTI_FTSR_TR12_Pos               @ 0x00001000
.equ EXTI_FTSR_TR12,      EXTI_FTSR_TR12_Msk               @ Falling trigger event configuration bit of line 12
.equ EXTI_FTSR_TR13_Pos,      13
.equ EXTI_FTSR_TR13_Msk,      0x1<<EXTI_FTSR_TR13_Pos               @ 0x00002000
.equ EXTI_FTSR_TR13,      EXTI_FTSR_TR13_Msk               @ Falling trigger event configuration bit of line 13
.equ EXTI_FTSR_TR14_Pos,      14
.equ EXTI_FTSR_TR14_Msk,      0x1<<EXTI_FTSR_TR14_Pos               @ 0x00004000
.equ EXTI_FTSR_TR14,      EXTI_FTSR_TR14_Msk               @ Falling trigger event configuration bit of line 14
.equ EXTI_FTSR_TR15_Pos,      15
.equ EXTI_FTSR_TR15_Msk,      0x1<<EXTI_FTSR_TR15_Pos               @ 0x00008000
.equ EXTI_FTSR_TR15,      EXTI_FTSR_TR15_Msk               @ Falling trigger event configuration bit of line 15
.equ EXTI_FTSR_TR16_Pos,      16
.equ EXTI_FTSR_TR16_Msk,      0x1<<EXTI_FTSR_TR16_Pos               @ 0x00010000
.equ EXTI_FTSR_TR16,      EXTI_FTSR_TR16_Msk               @ Falling trigger event configuration bit of line 16
.equ EXTI_FTSR_TR17_Pos,      17
.equ EXTI_FTSR_TR17_Msk,      0x1<<EXTI_FTSR_TR17_Pos               @ 0x00020000
.equ EXTI_FTSR_TR17,      EXTI_FTSR_TR17_Msk               @ Falling trigger event configuration bit of line 17
.equ EXTI_FTSR_TR18_Pos,      18
.equ EXTI_FTSR_TR18_Msk,      0x1<<EXTI_FTSR_TR18_Pos               @ 0x00040000
.equ EXTI_FTSR_TR18,      EXTI_FTSR_TR18_Msk               @ Falling trigger event configuration bit of line 18

 @  References Defines
.equ EXTI_FTSR_FT0,      EXTI_FTSR_TR0
.equ EXTI_FTSR_FT1,      EXTI_FTSR_TR1
.equ EXTI_FTSR_FT2,      EXTI_FTSR_TR2
.equ EXTI_FTSR_FT3,      EXTI_FTSR_TR3
.equ EXTI_FTSR_FT4,      EXTI_FTSR_TR4
.equ EXTI_FTSR_FT5,      EXTI_FTSR_TR5
.equ EXTI_FTSR_FT6,      EXTI_FTSR_TR6
.equ EXTI_FTSR_FT7,      EXTI_FTSR_TR7
.equ EXTI_FTSR_FT8,      EXTI_FTSR_TR8
.equ EXTI_FTSR_FT9,      EXTI_FTSR_TR9
.equ EXTI_FTSR_FT10,      EXTI_FTSR_TR10
.equ EXTI_FTSR_FT11,      EXTI_FTSR_TR11
.equ EXTI_FTSR_FT12,      EXTI_FTSR_TR12
.equ EXTI_FTSR_FT13,      EXTI_FTSR_TR13
.equ EXTI_FTSR_FT14,      EXTI_FTSR_TR14
.equ EXTI_FTSR_FT15,      EXTI_FTSR_TR15
.equ EXTI_FTSR_FT16,      EXTI_FTSR_TR16
.equ EXTI_FTSR_FT17,      EXTI_FTSR_TR17
.equ EXTI_FTSR_FT18,      EXTI_FTSR_TR18

 @ ***************** Bit definition for EXTI_SWIER register *****************
.equ EXTI_SWIER_SWIER0_Pos,      0
.equ EXTI_SWIER_SWIER0_Msk,      0x1<<EXTI_SWIER_SWIER0_Pos               @ 0x00000001
.equ EXTI_SWIER_SWIER0,      EXTI_SWIER_SWIER0_Msk               @ Software Interrupt on line 0
.equ EXTI_SWIER_SWIER1_Pos,      1
.equ EXTI_SWIER_SWIER1_Msk,      0x1<<EXTI_SWIER_SWIER1_Pos               @ 0x00000002
.equ EXTI_SWIER_SWIER1,      EXTI_SWIER_SWIER1_Msk               @ Software Interrupt on line 1
.equ EXTI_SWIER_SWIER2_Pos,      2
.equ EXTI_SWIER_SWIER2_Msk,      0x1<<EXTI_SWIER_SWIER2_Pos               @ 0x00000004
.equ EXTI_SWIER_SWIER2,      EXTI_SWIER_SWIER2_Msk               @ Software Interrupt on line 2
.equ EXTI_SWIER_SWIER3_Pos,      3
.equ EXTI_SWIER_SWIER3_Msk,      0x1<<EXTI_SWIER_SWIER3_Pos               @ 0x00000008
.equ EXTI_SWIER_SWIER3,      EXTI_SWIER_SWIER3_Msk               @ Software Interrupt on line 3
.equ EXTI_SWIER_SWIER4_Pos,      4
.equ EXTI_SWIER_SWIER4_Msk,      0x1<<EXTI_SWIER_SWIER4_Pos               @ 0x00000010
.equ EXTI_SWIER_SWIER4,      EXTI_SWIER_SWIER4_Msk               @ Software Interrupt on line 4
.equ EXTI_SWIER_SWIER5_Pos,      5
.equ EXTI_SWIER_SWIER5_Msk,      0x1<<EXTI_SWIER_SWIER5_Pos               @ 0x00000020
.equ EXTI_SWIER_SWIER5,      EXTI_SWIER_SWIER5_Msk               @ Software Interrupt on line 5
.equ EXTI_SWIER_SWIER6_Pos,      6
.equ EXTI_SWIER_SWIER6_Msk,      0x1<<EXTI_SWIER_SWIER6_Pos               @ 0x00000040
.equ EXTI_SWIER_SWIER6,      EXTI_SWIER_SWIER6_Msk               @ Software Interrupt on line 6
.equ EXTI_SWIER_SWIER7_Pos,      7
.equ EXTI_SWIER_SWIER7_Msk,      0x1<<EXTI_SWIER_SWIER7_Pos               @ 0x00000080
.equ EXTI_SWIER_SWIER7,      EXTI_SWIER_SWIER7_Msk               @ Software Interrupt on line 7
.equ EXTI_SWIER_SWIER8_Pos,      8
.equ EXTI_SWIER_SWIER8_Msk,      0x1<<EXTI_SWIER_SWIER8_Pos               @ 0x00000100
.equ EXTI_SWIER_SWIER8,      EXTI_SWIER_SWIER8_Msk               @ Software Interrupt on line 8
.equ EXTI_SWIER_SWIER9_Pos,      9
.equ EXTI_SWIER_SWIER9_Msk,      0x1<<EXTI_SWIER_SWIER9_Pos               @ 0x00000200
.equ EXTI_SWIER_SWIER9,      EXTI_SWIER_SWIER9_Msk               @ Software Interrupt on line 9
.equ EXTI_SWIER_SWIER10_Pos,      10
.equ EXTI_SWIER_SWIER10_Msk,      0x1<<EXTI_SWIER_SWIER10_Pos               @ 0x00000400
.equ EXTI_SWIER_SWIER10,      EXTI_SWIER_SWIER10_Msk               @ Software Interrupt on line 10
.equ EXTI_SWIER_SWIER11_Pos,      11
.equ EXTI_SWIER_SWIER11_Msk,      0x1<<EXTI_SWIER_SWIER11_Pos               @ 0x00000800
.equ EXTI_SWIER_SWIER11,      EXTI_SWIER_SWIER11_Msk               @ Software Interrupt on line 11
.equ EXTI_SWIER_SWIER12_Pos,      12
.equ EXTI_SWIER_SWIER12_Msk,      0x1<<EXTI_SWIER_SWIER12_Pos               @ 0x00001000
.equ EXTI_SWIER_SWIER12,      EXTI_SWIER_SWIER12_Msk               @ Software Interrupt on line 12
.equ EXTI_SWIER_SWIER13_Pos,      13
.equ EXTI_SWIER_SWIER13_Msk,      0x1<<EXTI_SWIER_SWIER13_Pos               @ 0x00002000
.equ EXTI_SWIER_SWIER13,      EXTI_SWIER_SWIER13_Msk               @ Software Interrupt on line 13
.equ EXTI_SWIER_SWIER14_Pos,      14
.equ EXTI_SWIER_SWIER14_Msk,      0x1<<EXTI_SWIER_SWIER14_Pos               @ 0x00004000
.equ EXTI_SWIER_SWIER14,      EXTI_SWIER_SWIER14_Msk               @ Software Interrupt on line 14
.equ EXTI_SWIER_SWIER15_Pos,      15
.equ EXTI_SWIER_SWIER15_Msk,      0x1<<EXTI_SWIER_SWIER15_Pos               @ 0x00008000
.equ EXTI_SWIER_SWIER15,      EXTI_SWIER_SWIER15_Msk               @ Software Interrupt on line 15
.equ EXTI_SWIER_SWIER16_Pos,      16
.equ EXTI_SWIER_SWIER16_Msk,      0x1<<EXTI_SWIER_SWIER16_Pos               @ 0x00010000
.equ EXTI_SWIER_SWIER16,      EXTI_SWIER_SWIER16_Msk               @ Software Interrupt on line 16
.equ EXTI_SWIER_SWIER17_Pos,      17
.equ EXTI_SWIER_SWIER17_Msk,      0x1<<EXTI_SWIER_SWIER17_Pos               @ 0x00020000
.equ EXTI_SWIER_SWIER17,      EXTI_SWIER_SWIER17_Msk               @ Software Interrupt on line 17
.equ EXTI_SWIER_SWIER18_Pos,      18
.equ EXTI_SWIER_SWIER18_Msk,      0x1<<EXTI_SWIER_SWIER18_Pos               @ 0x00040000
.equ EXTI_SWIER_SWIER18,      EXTI_SWIER_SWIER18_Msk               @ Software Interrupt on line 18

 @  References Defines
.equ EXTI_SWIER_SWI0,      EXTI_SWIER_SWIER0
.equ EXTI_SWIER_SWI1,      EXTI_SWIER_SWIER1
.equ EXTI_SWIER_SWI2,      EXTI_SWIER_SWIER2
.equ EXTI_SWIER_SWI3,      EXTI_SWIER_SWIER3
.equ EXTI_SWIER_SWI4,      EXTI_SWIER_SWIER4
.equ EXTI_SWIER_SWI5,      EXTI_SWIER_SWIER5
.equ EXTI_SWIER_SWI6,      EXTI_SWIER_SWIER6
.equ EXTI_SWIER_SWI7,      EXTI_SWIER_SWIER7
.equ EXTI_SWIER_SWI8,      EXTI_SWIER_SWIER8
.equ EXTI_SWIER_SWI9,      EXTI_SWIER_SWIER9
.equ EXTI_SWIER_SWI10,      EXTI_SWIER_SWIER10
.equ EXTI_SWIER_SWI11,      EXTI_SWIER_SWIER11
.equ EXTI_SWIER_SWI12,      EXTI_SWIER_SWIER12
.equ EXTI_SWIER_SWI13,      EXTI_SWIER_SWIER13
.equ EXTI_SWIER_SWI14,      EXTI_SWIER_SWIER14
.equ EXTI_SWIER_SWI15,      EXTI_SWIER_SWIER15
.equ EXTI_SWIER_SWI16,      EXTI_SWIER_SWIER16
.equ EXTI_SWIER_SWI17,      EXTI_SWIER_SWIER17
.equ EXTI_SWIER_SWI18,      EXTI_SWIER_SWIER18

 @ ****************** Bit definition for EXTI_PR register *******************
.equ EXTI_PR_PR0_Pos,      0
.equ EXTI_PR_PR0_Msk,      0x1<<EXTI_PR_PR0_Pos               @ 0x00000001
.equ EXTI_PR_PR0,      EXTI_PR_PR0_Msk               @ Pending bit for line 0
.equ EXTI_PR_PR1_Pos,      1
.equ EXTI_PR_PR1_Msk,      0x1<<EXTI_PR_PR1_Pos               @ 0x00000002
.equ EXTI_PR_PR1,      EXTI_PR_PR1_Msk               @ Pending bit for line 1
.equ EXTI_PR_PR2_Pos,      2
.equ EXTI_PR_PR2_Msk,      0x1<<EXTI_PR_PR2_Pos               @ 0x00000004
.equ EXTI_PR_PR2,      EXTI_PR_PR2_Msk               @ Pending bit for line 2
.equ EXTI_PR_PR3_Pos,      3
.equ EXTI_PR_PR3_Msk,      0x1<<EXTI_PR_PR3_Pos               @ 0x00000008
.equ EXTI_PR_PR3,      EXTI_PR_PR3_Msk               @ Pending bit for line 3
.equ EXTI_PR_PR4_Pos,      4
.equ EXTI_PR_PR4_Msk,      0x1<<EXTI_PR_PR4_Pos               @ 0x00000010
.equ EXTI_PR_PR4,      EXTI_PR_PR4_Msk               @ Pending bit for line 4
.equ EXTI_PR_PR5_Pos,      5
.equ EXTI_PR_PR5_Msk,      0x1<<EXTI_PR_PR5_Pos               @ 0x00000020
.equ EXTI_PR_PR5,      EXTI_PR_PR5_Msk               @ Pending bit for line 5
.equ EXTI_PR_PR6_Pos,      6
.equ EXTI_PR_PR6_Msk,      0x1<<EXTI_PR_PR6_Pos               @ 0x00000040
.equ EXTI_PR_PR6,      EXTI_PR_PR6_Msk               @ Pending bit for line 6
.equ EXTI_PR_PR7_Pos,      7
.equ EXTI_PR_PR7_Msk,      0x1<<EXTI_PR_PR7_Pos               @ 0x00000080
.equ EXTI_PR_PR7,      EXTI_PR_PR7_Msk               @ Pending bit for line 7
.equ EXTI_PR_PR8_Pos,      8
.equ EXTI_PR_PR8_Msk,      0x1<<EXTI_PR_PR8_Pos               @ 0x00000100
.equ EXTI_PR_PR8,      EXTI_PR_PR8_Msk               @ Pending bit for line 8
.equ EXTI_PR_PR9_Pos,      9
.equ EXTI_PR_PR9_Msk,      0x1<<EXTI_PR_PR9_Pos               @ 0x00000200
.equ EXTI_PR_PR9,      EXTI_PR_PR9_Msk               @ Pending bit for line 9
.equ EXTI_PR_PR10_Pos,      10
.equ EXTI_PR_PR10_Msk,      0x1<<EXTI_PR_PR10_Pos               @ 0x00000400
.equ EXTI_PR_PR10,      EXTI_PR_PR10_Msk               @ Pending bit for line 10
.equ EXTI_PR_PR11_Pos,      11
.equ EXTI_PR_PR11_Msk,      0x1<<EXTI_PR_PR11_Pos               @ 0x00000800
.equ EXTI_PR_PR11,      EXTI_PR_PR11_Msk               @ Pending bit for line 11
.equ EXTI_PR_PR12_Pos,      12
.equ EXTI_PR_PR12_Msk,      0x1<<EXTI_PR_PR12_Pos               @ 0x00001000
.equ EXTI_PR_PR12,      EXTI_PR_PR12_Msk               @ Pending bit for line 12
.equ EXTI_PR_PR13_Pos,      13
.equ EXTI_PR_PR13_Msk,      0x1<<EXTI_PR_PR13_Pos               @ 0x00002000
.equ EXTI_PR_PR13,      EXTI_PR_PR13_Msk               @ Pending bit for line 13
.equ EXTI_PR_PR14_Pos,      14
.equ EXTI_PR_PR14_Msk,      0x1<<EXTI_PR_PR14_Pos               @ 0x00004000
.equ EXTI_PR_PR14,      EXTI_PR_PR14_Msk               @ Pending bit for line 14
.equ EXTI_PR_PR15_Pos,      15
.equ EXTI_PR_PR15_Msk,      0x1<<EXTI_PR_PR15_Pos               @ 0x00008000
.equ EXTI_PR_PR15,      EXTI_PR_PR15_Msk               @ Pending bit for line 15
.equ EXTI_PR_PR16_Pos,      16
.equ EXTI_PR_PR16_Msk,      0x1<<EXTI_PR_PR16_Pos               @ 0x00010000
.equ EXTI_PR_PR16,      EXTI_PR_PR16_Msk               @ Pending bit for line 16
.equ EXTI_PR_PR17_Pos,      17
.equ EXTI_PR_PR17_Msk,      0x1<<EXTI_PR_PR17_Pos               @ 0x00020000
.equ EXTI_PR_PR17,      EXTI_PR_PR17_Msk               @ Pending bit for line 17
.equ EXTI_PR_PR18_Pos,      18
.equ EXTI_PR_PR18_Msk,      0x1<<EXTI_PR_PR18_Pos               @ 0x00040000
.equ EXTI_PR_PR18,      EXTI_PR_PR18_Msk               @ Pending bit for line 18

 @  References Defines
.equ EXTI_PR_PIF0,      EXTI_PR_PR0
.equ EXTI_PR_PIF1,      EXTI_PR_PR1
.equ EXTI_PR_PIF2,      EXTI_PR_PR2
.equ EXTI_PR_PIF3,      EXTI_PR_PR3
.equ EXTI_PR_PIF4,      EXTI_PR_PR4
.equ EXTI_PR_PIF5,      EXTI_PR_PR5
.equ EXTI_PR_PIF6,      EXTI_PR_PR6
.equ EXTI_PR_PIF7,      EXTI_PR_PR7
.equ EXTI_PR_PIF8,      EXTI_PR_PR8
.equ EXTI_PR_PIF9,      EXTI_PR_PR9
.equ EXTI_PR_PIF10,      EXTI_PR_PR10
.equ EXTI_PR_PIF11,      EXTI_PR_PR11
.equ EXTI_PR_PIF12,      EXTI_PR_PR12
.equ EXTI_PR_PIF13,      EXTI_PR_PR13
.equ EXTI_PR_PIF14,      EXTI_PR_PR14
.equ EXTI_PR_PIF15,      EXTI_PR_PR15
.equ EXTI_PR_PIF16,      EXTI_PR_PR16
.equ EXTI_PR_PIF17,      EXTI_PR_PR17
.equ EXTI_PR_PIF18,      EXTI_PR_PR18

 @ ****************************************************************************
 @
 @  DMA Controller
 @
 @ ****************************************************************************

 @ ****************** Bit definition for DMA_ISR register *******************
.equ DMA_ISR_GIF1_Pos,      0
.equ DMA_ISR_GIF1_Msk,      0x1<<DMA_ISR_GIF1_Pos               @ 0x00000001
.equ DMA_ISR_GIF1,      DMA_ISR_GIF1_Msk               @ Channel 1 Global interrupt flag
.equ DMA_ISR_TCIF1_Pos,      1
.equ DMA_ISR_TCIF1_Msk,      0x1<<DMA_ISR_TCIF1_Pos               @ 0x00000002
.equ DMA_ISR_TCIF1,      DMA_ISR_TCIF1_Msk               @ Channel 1 Transfer Complete flag
.equ DMA_ISR_HTIF1_Pos,      2
.equ DMA_ISR_HTIF1_Msk,      0x1<<DMA_ISR_HTIF1_Pos               @ 0x00000004
.equ DMA_ISR_HTIF1,      DMA_ISR_HTIF1_Msk               @ Channel 1 Half Transfer flag
.equ DMA_ISR_TEIF1_Pos,      3
.equ DMA_ISR_TEIF1_Msk,      0x1<<DMA_ISR_TEIF1_Pos               @ 0x00000008
.equ DMA_ISR_TEIF1,      DMA_ISR_TEIF1_Msk               @ Channel 1 Transfer Error flag
.equ DMA_ISR_GIF2_Pos,      4
.equ DMA_ISR_GIF2_Msk,      0x1<<DMA_ISR_GIF2_Pos               @ 0x00000010
.equ DMA_ISR_GIF2,      DMA_ISR_GIF2_Msk               @ Channel 2 Global interrupt flag
.equ DMA_ISR_TCIF2_Pos,      5
.equ DMA_ISR_TCIF2_Msk,      0x1<<DMA_ISR_TCIF2_Pos               @ 0x00000020
.equ DMA_ISR_TCIF2,      DMA_ISR_TCIF2_Msk               @ Channel 2 Transfer Complete flag
.equ DMA_ISR_HTIF2_Pos,      6
.equ DMA_ISR_HTIF2_Msk,      0x1<<DMA_ISR_HTIF2_Pos               @ 0x00000040
.equ DMA_ISR_HTIF2,      DMA_ISR_HTIF2_Msk               @ Channel 2 Half Transfer flag
.equ DMA_ISR_TEIF2_Pos,      7
.equ DMA_ISR_TEIF2_Msk,      0x1<<DMA_ISR_TEIF2_Pos               @ 0x00000080
.equ DMA_ISR_TEIF2,      DMA_ISR_TEIF2_Msk               @ Channel 2 Transfer Error flag
.equ DMA_ISR_GIF3_Pos,      8
.equ DMA_ISR_GIF3_Msk,      0x1<<DMA_ISR_GIF3_Pos               @ 0x00000100
.equ DMA_ISR_GIF3,      DMA_ISR_GIF3_Msk               @ Channel 3 Global interrupt flag
.equ DMA_ISR_TCIF3_Pos,      9
.equ DMA_ISR_TCIF3_Msk,      0x1<<DMA_ISR_TCIF3_Pos               @ 0x00000200
.equ DMA_ISR_TCIF3,      DMA_ISR_TCIF3_Msk               @ Channel 3 Transfer Complete flag
.equ DMA_ISR_HTIF3_Pos,      10
.equ DMA_ISR_HTIF3_Msk,      0x1<<DMA_ISR_HTIF3_Pos               @ 0x00000400
.equ DMA_ISR_HTIF3,      DMA_ISR_HTIF3_Msk               @ Channel 3 Half Transfer flag
.equ DMA_ISR_TEIF3_Pos,      11
.equ DMA_ISR_TEIF3_Msk,      0x1<<DMA_ISR_TEIF3_Pos               @ 0x00000800
.equ DMA_ISR_TEIF3,      DMA_ISR_TEIF3_Msk               @ Channel 3 Transfer Error flag
.equ DMA_ISR_GIF4_Pos,      12
.equ DMA_ISR_GIF4_Msk,      0x1<<DMA_ISR_GIF4_Pos               @ 0x00001000
.equ DMA_ISR_GIF4,      DMA_ISR_GIF4_Msk               @ Channel 4 Global interrupt flag
.equ DMA_ISR_TCIF4_Pos,      13
.equ DMA_ISR_TCIF4_Msk,      0x1<<DMA_ISR_TCIF4_Pos               @ 0x00002000
.equ DMA_ISR_TCIF4,      DMA_ISR_TCIF4_Msk               @ Channel 4 Transfer Complete flag
.equ DMA_ISR_HTIF4_Pos,      14
.equ DMA_ISR_HTIF4_Msk,      0x1<<DMA_ISR_HTIF4_Pos               @ 0x00004000
.equ DMA_ISR_HTIF4,      DMA_ISR_HTIF4_Msk               @ Channel 4 Half Transfer flag
.equ DMA_ISR_TEIF4_Pos,      15
.equ DMA_ISR_TEIF4_Msk,      0x1<<DMA_ISR_TEIF4_Pos               @ 0x00008000
.equ DMA_ISR_TEIF4,      DMA_ISR_TEIF4_Msk               @ Channel 4 Transfer Error flag
.equ DMA_ISR_GIF5_Pos,      16
.equ DMA_ISR_GIF5_Msk,      0x1<<DMA_ISR_GIF5_Pos               @ 0x00010000
.equ DMA_ISR_GIF5,      DMA_ISR_GIF5_Msk               @ Channel 5 Global interrupt flag
.equ DMA_ISR_TCIF5_Pos,      17
.equ DMA_ISR_TCIF5_Msk,      0x1<<DMA_ISR_TCIF5_Pos               @ 0x00020000
.equ DMA_ISR_TCIF5,      DMA_ISR_TCIF5_Msk               @ Channel 5 Transfer Complete flag
.equ DMA_ISR_HTIF5_Pos,      18
.equ DMA_ISR_HTIF5_Msk,      0x1<<DMA_ISR_HTIF5_Pos               @ 0x00040000
.equ DMA_ISR_HTIF5,      DMA_ISR_HTIF5_Msk               @ Channel 5 Half Transfer flag
.equ DMA_ISR_TEIF5_Pos,      19
.equ DMA_ISR_TEIF5_Msk,      0x1<<DMA_ISR_TEIF5_Pos               @ 0x00080000
.equ DMA_ISR_TEIF5,      DMA_ISR_TEIF5_Msk               @ Channel 5 Transfer Error flag
.equ DMA_ISR_GIF6_Pos,      20
.equ DMA_ISR_GIF6_Msk,      0x1<<DMA_ISR_GIF6_Pos               @ 0x00100000
.equ DMA_ISR_GIF6,      DMA_ISR_GIF6_Msk               @ Channel 6 Global interrupt flag
.equ DMA_ISR_TCIF6_Pos,      21
.equ DMA_ISR_TCIF6_Msk,      0x1<<DMA_ISR_TCIF6_Pos               @ 0x00200000
.equ DMA_ISR_TCIF6,      DMA_ISR_TCIF6_Msk               @ Channel 6 Transfer Complete flag
.equ DMA_ISR_HTIF6_Pos,      22
.equ DMA_ISR_HTIF6_Msk,      0x1<<DMA_ISR_HTIF6_Pos               @ 0x00400000
.equ DMA_ISR_HTIF6,      DMA_ISR_HTIF6_Msk               @ Channel 6 Half Transfer flag
.equ DMA_ISR_TEIF6_Pos,      23
.equ DMA_ISR_TEIF6_Msk,      0x1<<DMA_ISR_TEIF6_Pos               @ 0x00800000
.equ DMA_ISR_TEIF6,      DMA_ISR_TEIF6_Msk               @ Channel 6 Transfer Error flag
.equ DMA_ISR_GIF7_Pos,      24
.equ DMA_ISR_GIF7_Msk,      0x1<<DMA_ISR_GIF7_Pos               @ 0x01000000
.equ DMA_ISR_GIF7,      DMA_ISR_GIF7_Msk               @ Channel 7 Global interrupt flag
.equ DMA_ISR_TCIF7_Pos,      25
.equ DMA_ISR_TCIF7_Msk,      0x1<<DMA_ISR_TCIF7_Pos               @ 0x02000000
.equ DMA_ISR_TCIF7,      DMA_ISR_TCIF7_Msk               @ Channel 7 Transfer Complete flag
.equ DMA_ISR_HTIF7_Pos,      26
.equ DMA_ISR_HTIF7_Msk,      0x1<<DMA_ISR_HTIF7_Pos               @ 0x04000000
.equ DMA_ISR_HTIF7,      DMA_ISR_HTIF7_Msk               @ Channel 7 Half Transfer flag
.equ DMA_ISR_TEIF7_Pos,      27
.equ DMA_ISR_TEIF7_Msk,      0x1<<DMA_ISR_TEIF7_Pos               @ 0x08000000
.equ DMA_ISR_TEIF7,      DMA_ISR_TEIF7_Msk               @ Channel 7 Transfer Error flag

 @ ****************** Bit definition for DMA_IFCR register ******************
.equ DMA_IFCR_CGIF1_Pos,      0
.equ DMA_IFCR_CGIF1_Msk,      0x1<<DMA_IFCR_CGIF1_Pos               @ 0x00000001
.equ DMA_IFCR_CGIF1,      DMA_IFCR_CGIF1_Msk               @ Channel 1 Global interrupt clear
.equ DMA_IFCR_CTCIF1_Pos,      1
.equ DMA_IFCR_CTCIF1_Msk,      0x1<<DMA_IFCR_CTCIF1_Pos               @ 0x00000002
.equ DMA_IFCR_CTCIF1,      DMA_IFCR_CTCIF1_Msk               @ Channel 1 Transfer Complete clear
.equ DMA_IFCR_CHTIF1_Pos,      2
.equ DMA_IFCR_CHTIF1_Msk,      0x1<<DMA_IFCR_CHTIF1_Pos               @ 0x00000004
.equ DMA_IFCR_CHTIF1,      DMA_IFCR_CHTIF1_Msk               @ Channel 1 Half Transfer clear
.equ DMA_IFCR_CTEIF1_Pos,      3
.equ DMA_IFCR_CTEIF1_Msk,      0x1<<DMA_IFCR_CTEIF1_Pos               @ 0x00000008
.equ DMA_IFCR_CTEIF1,      DMA_IFCR_CTEIF1_Msk               @ Channel 1 Transfer Error clear
.equ DMA_IFCR_CGIF2_Pos,      4
.equ DMA_IFCR_CGIF2_Msk,      0x1<<DMA_IFCR_CGIF2_Pos               @ 0x00000010
.equ DMA_IFCR_CGIF2,      DMA_IFCR_CGIF2_Msk               @ Channel 2 Global interrupt clear
.equ DMA_IFCR_CTCIF2_Pos,      5
.equ DMA_IFCR_CTCIF2_Msk,      0x1<<DMA_IFCR_CTCIF2_Pos               @ 0x00000020
.equ DMA_IFCR_CTCIF2,      DMA_IFCR_CTCIF2_Msk               @ Channel 2 Transfer Complete clear
.equ DMA_IFCR_CHTIF2_Pos,      6
.equ DMA_IFCR_CHTIF2_Msk,      0x1<<DMA_IFCR_CHTIF2_Pos               @ 0x00000040
.equ DMA_IFCR_CHTIF2,      DMA_IFCR_CHTIF2_Msk               @ Channel 2 Half Transfer clear
.equ DMA_IFCR_CTEIF2_Pos,      7
.equ DMA_IFCR_CTEIF2_Msk,      0x1<<DMA_IFCR_CTEIF2_Pos               @ 0x00000080
.equ DMA_IFCR_CTEIF2,      DMA_IFCR_CTEIF2_Msk               @ Channel 2 Transfer Error clear
.equ DMA_IFCR_CGIF3_Pos,      8
.equ DMA_IFCR_CGIF3_Msk,      0x1<<DMA_IFCR_CGIF3_Pos               @ 0x00000100
.equ DMA_IFCR_CGIF3,      DMA_IFCR_CGIF3_Msk               @ Channel 3 Global interrupt clear
.equ DMA_IFCR_CTCIF3_Pos,      9
.equ DMA_IFCR_CTCIF3_Msk,      0x1<<DMA_IFCR_CTCIF3_Pos               @ 0x00000200
.equ DMA_IFCR_CTCIF3,      DMA_IFCR_CTCIF3_Msk               @ Channel 3 Transfer Complete clear
.equ DMA_IFCR_CHTIF3_Pos,      10
.equ DMA_IFCR_CHTIF3_Msk,      0x1<<DMA_IFCR_CHTIF3_Pos               @ 0x00000400
.equ DMA_IFCR_CHTIF3,      DMA_IFCR_CHTIF3_Msk               @ Channel 3 Half Transfer clear
.equ DMA_IFCR_CTEIF3_Pos,      11
.equ DMA_IFCR_CTEIF3_Msk,      0x1<<DMA_IFCR_CTEIF3_Pos               @ 0x00000800
.equ DMA_IFCR_CTEIF3,      DMA_IFCR_CTEIF3_Msk               @ Channel 3 Transfer Error clear
.equ DMA_IFCR_CGIF4_Pos,      12
.equ DMA_IFCR_CGIF4_Msk,      0x1<<DMA_IFCR_CGIF4_Pos               @ 0x00001000
.equ DMA_IFCR_CGIF4,      DMA_IFCR_CGIF4_Msk               @ Channel 4 Global interrupt clear
.equ DMA_IFCR_CTCIF4_Pos,      13
.equ DMA_IFCR_CTCIF4_Msk,      0x1<<DMA_IFCR_CTCIF4_Pos               @ 0x00002000
.equ DMA_IFCR_CTCIF4,      DMA_IFCR_CTCIF4_Msk               @ Channel 4 Transfer Complete clear
.equ DMA_IFCR_CHTIF4_Pos,      14
.equ DMA_IFCR_CHTIF4_Msk,      0x1<<DMA_IFCR_CHTIF4_Pos               @ 0x00004000
.equ DMA_IFCR_CHTIF4,      DMA_IFCR_CHTIF4_Msk               @ Channel 4 Half Transfer clear
.equ DMA_IFCR_CTEIF4_Pos,      15
.equ DMA_IFCR_CTEIF4_Msk,      0x1<<DMA_IFCR_CTEIF4_Pos               @ 0x00008000
.equ DMA_IFCR_CTEIF4,      DMA_IFCR_CTEIF4_Msk               @ Channel 4 Transfer Error clear
.equ DMA_IFCR_CGIF5_Pos,      16
.equ DMA_IFCR_CGIF5_Msk,      0x1<<DMA_IFCR_CGIF5_Pos               @ 0x00010000
.equ DMA_IFCR_CGIF5,      DMA_IFCR_CGIF5_Msk               @ Channel 5 Global interrupt clear
.equ DMA_IFCR_CTCIF5_Pos,      17
.equ DMA_IFCR_CTCIF5_Msk,      0x1<<DMA_IFCR_CTCIF5_Pos               @ 0x00020000
.equ DMA_IFCR_CTCIF5,      DMA_IFCR_CTCIF5_Msk               @ Channel 5 Transfer Complete clear
.equ DMA_IFCR_CHTIF5_Pos,      18
.equ DMA_IFCR_CHTIF5_Msk,      0x1<<DMA_IFCR_CHTIF5_Pos               @ 0x00040000
.equ DMA_IFCR_CHTIF5,      DMA_IFCR_CHTIF5_Msk               @ Channel 5 Half Transfer clear
.equ DMA_IFCR_CTEIF5_Pos,      19
.equ DMA_IFCR_CTEIF5_Msk,      0x1<<DMA_IFCR_CTEIF5_Pos               @ 0x00080000
.equ DMA_IFCR_CTEIF5,      DMA_IFCR_CTEIF5_Msk               @ Channel 5 Transfer Error clear
.equ DMA_IFCR_CGIF6_Pos,      20
.equ DMA_IFCR_CGIF6_Msk,      0x1<<DMA_IFCR_CGIF6_Pos               @ 0x00100000
.equ DMA_IFCR_CGIF6,      DMA_IFCR_CGIF6_Msk               @ Channel 6 Global interrupt clear
.equ DMA_IFCR_CTCIF6_Pos,      21
.equ DMA_IFCR_CTCIF6_Msk,      0x1<<DMA_IFCR_CTCIF6_Pos               @ 0x00200000
.equ DMA_IFCR_CTCIF6,      DMA_IFCR_CTCIF6_Msk               @ Channel 6 Transfer Complete clear
.equ DMA_IFCR_CHTIF6_Pos,      22
.equ DMA_IFCR_CHTIF6_Msk,      0x1<<DMA_IFCR_CHTIF6_Pos               @ 0x00400000
.equ DMA_IFCR_CHTIF6,      DMA_IFCR_CHTIF6_Msk               @ Channel 6 Half Transfer clear
.equ DMA_IFCR_CTEIF6_Pos,      23
.equ DMA_IFCR_CTEIF6_Msk,      0x1<<DMA_IFCR_CTEIF6_Pos               @ 0x00800000
.equ DMA_IFCR_CTEIF6,      DMA_IFCR_CTEIF6_Msk               @ Channel 6 Transfer Error clear
.equ DMA_IFCR_CGIF7_Pos,      24
.equ DMA_IFCR_CGIF7_Msk,      0x1<<DMA_IFCR_CGIF7_Pos               @ 0x01000000
.equ DMA_IFCR_CGIF7,      DMA_IFCR_CGIF7_Msk               @ Channel 7 Global interrupt clear
.equ DMA_IFCR_CTCIF7_Pos,      25
.equ DMA_IFCR_CTCIF7_Msk,      0x1<<DMA_IFCR_CTCIF7_Pos               @ 0x02000000
.equ DMA_IFCR_CTCIF7,      DMA_IFCR_CTCIF7_Msk               @ Channel 7 Transfer Complete clear
.equ DMA_IFCR_CHTIF7_Pos,      26
.equ DMA_IFCR_CHTIF7_Msk,      0x1<<DMA_IFCR_CHTIF7_Pos               @ 0x04000000
.equ DMA_IFCR_CHTIF7,      DMA_IFCR_CHTIF7_Msk               @ Channel 7 Half Transfer clear
.equ DMA_IFCR_CTEIF7_Pos,      27
.equ DMA_IFCR_CTEIF7_Msk,      0x1<<DMA_IFCR_CTEIF7_Pos               @ 0x08000000
.equ DMA_IFCR_CTEIF7,      DMA_IFCR_CTEIF7_Msk               @ Channel 7 Transfer Error clear

 @ ****************** Bit definition for DMA_CCR register ******************
.equ DMA_CCR_EN_Pos,      0
.equ DMA_CCR_EN_Msk,      0x1<<DMA_CCR_EN_Pos               @ 0x00000001
.equ DMA_CCR_EN,      DMA_CCR_EN_Msk               @ Channel enable
.equ DMA_CCR_TCIE_Pos,      1
.equ DMA_CCR_TCIE_Msk,      0x1<<DMA_CCR_TCIE_Pos               @ 0x00000002
.equ DMA_CCR_TCIE,      DMA_CCR_TCIE_Msk               @ Transfer complete interrupt enable
.equ DMA_CCR_HTIE_Pos,      2
.equ DMA_CCR_HTIE_Msk,      0x1<<DMA_CCR_HTIE_Pos               @ 0x00000004
.equ DMA_CCR_HTIE,      DMA_CCR_HTIE_Msk               @ Half Transfer interrupt enable
.equ DMA_CCR_TEIE_Pos,      3
.equ DMA_CCR_TEIE_Msk,      0x1<<DMA_CCR_TEIE_Pos               @ 0x00000008
.equ DMA_CCR_TEIE,      DMA_CCR_TEIE_Msk               @ Transfer error interrupt enable
.equ DMA_CCR_DIR_Pos,      4
.equ DMA_CCR_DIR_Msk,      0x1<<DMA_CCR_DIR_Pos               @ 0x00000010
.equ DMA_CCR_DIR,      DMA_CCR_DIR_Msk               @ Data transfer direction
.equ DMA_CCR_CIRC_Pos,      5
.equ DMA_CCR_CIRC_Msk,      0x1<<DMA_CCR_CIRC_Pos               @ 0x00000020
.equ DMA_CCR_CIRC,      DMA_CCR_CIRC_Msk               @ Circular mode
.equ DMA_CCR_PINC_Pos,      6
.equ DMA_CCR_PINC_Msk,      0x1<<DMA_CCR_PINC_Pos               @ 0x00000040
.equ DMA_CCR_PINC,      DMA_CCR_PINC_Msk               @ Peripheral increment mode
.equ DMA_CCR_MINC_Pos,      7
.equ DMA_CCR_MINC_Msk,      0x1<<DMA_CCR_MINC_Pos               @ 0x00000080
.equ DMA_CCR_MINC,      DMA_CCR_MINC_Msk               @ Memory increment mode

.equ DMA_CCR_PSIZE_Pos,      8
.equ DMA_CCR_PSIZE_Msk,      0x3<<DMA_CCR_PSIZE_Pos               @ 0x00000300
.equ DMA_CCR_PSIZE,      DMA_CCR_PSIZE_Msk               @ PSIZE[1:0] bits Peripheral size
.equ DMA_CCR_PSIZE_0,      0x1<<DMA_CCR_PSIZE_Pos               @ 0x00000100
.equ DMA_CCR_PSIZE_1,      0x2<<DMA_CCR_PSIZE_Pos               @ 0x00000200

.equ DMA_CCR_MSIZE_Pos,      10
.equ DMA_CCR_MSIZE_Msk,      0x3<<DMA_CCR_MSIZE_Pos               @ 0x00000C00
.equ DMA_CCR_MSIZE,      DMA_CCR_MSIZE_Msk               @ MSIZE[1:0] bits Memory size
.equ DMA_CCR_MSIZE_0,      0x1<<DMA_CCR_MSIZE_Pos               @ 0x00000400
.equ DMA_CCR_MSIZE_1,      0x2<<DMA_CCR_MSIZE_Pos               @ 0x00000800

.equ DMA_CCR_PL_Pos,      12
.equ DMA_CCR_PL_Msk,      0x3<<DMA_CCR_PL_Pos               @ 0x00003000
.equ DMA_CCR_PL,      DMA_CCR_PL_Msk               @ PL[1:0] bitsChannel Priority level
.equ DMA_CCR_PL_0,      0x1<<DMA_CCR_PL_Pos               @ 0x00001000
.equ DMA_CCR_PL_1,      0x2<<DMA_CCR_PL_Pos               @ 0x00002000

.equ DMA_CCR_MEM2MEM_Pos,      14
.equ DMA_CCR_MEM2MEM_Msk,      0x1<<DMA_CCR_MEM2MEM_Pos               @ 0x00004000
.equ DMA_CCR_MEM2MEM,      DMA_CCR_MEM2MEM_Msk               @ Memory to memory mode

 @ ***************** Bit definition for DMA_CNDTR register *****************
.equ DMA_CNDTR_NDT_Pos,      0
.equ DMA_CNDTR_NDT_Msk,      0xFFFF<<DMA_CNDTR_NDT_Pos               @ 0x0000FFFF
.equ DMA_CNDTR_NDT,      DMA_CNDTR_NDT_Msk               @ Number of data to Transfer

 @ ***************** Bit definition for DMA_CPAR register ******************
.equ DMA_CPAR_PA_Pos,      0
.equ DMA_CPAR_PA_Msk,      0xFFFFFFFF<<DMA_CPAR_PA_Pos               @ 0xFFFFFFFF
.equ DMA_CPAR_PA,      DMA_CPAR_PA_Msk               @ Peripheral Address

 @ ***************** Bit definition for DMA_CMAR register ******************
.equ DMA_CMAR_MA_Pos,      0
.equ DMA_CMAR_MA_Msk,      0xFFFFFFFF<<DMA_CMAR_MA_Pos               @ 0xFFFFFFFF
.equ DMA_CMAR_MA,      DMA_CMAR_MA_Msk               @ Memory Address

 @ ****************************************************************************
 @
 @  Analog to Digital Converter ADC
 @
 @ ****************************************************************************


 @ ******************* Bit definition for ADC_SR register *******************
.equ ADC_SR_AWD_Pos,      0
.equ ADC_SR_AWD_Msk,      0x1<<ADC_SR_AWD_Pos               @ 0x00000001
.equ ADC_SR_AWD,      ADC_SR_AWD_Msk               @ ADC analog watchdog 1 flag
.equ ADC_SR_EOS_Pos,      1
.equ ADC_SR_EOS_Msk,      0x1<<ADC_SR_EOS_Pos               @ 0x00000002
.equ ADC_SR_EOS,      ADC_SR_EOS_Msk               @ ADC group regular end of sequence conversions flag
.equ ADC_SR_JEOS_Pos,      2
.equ ADC_SR_JEOS_Msk,      0x1<<ADC_SR_JEOS_Pos               @ 0x00000004
.equ ADC_SR_JEOS,      ADC_SR_JEOS_Msk               @ ADC group injected end of sequence conversions flag
.equ ADC_SR_JSTRT_Pos,      3
.equ ADC_SR_JSTRT_Msk,      0x1<<ADC_SR_JSTRT_Pos               @ 0x00000008
.equ ADC_SR_JSTRT,      ADC_SR_JSTRT_Msk               @ ADC group injected conversion start flag
.equ ADC_SR_STRT_Pos,      4
.equ ADC_SR_STRT_Msk,      0x1<<ADC_SR_STRT_Pos               @ 0x00000010
.equ ADC_SR_STRT,      ADC_SR_STRT_Msk               @ ADC group regular conversion start flag

 @  Legacy defines
.equ ADC_SR_EOC,      ADC_SR_EOS
.equ ADC_SR_JEOC,      ADC_SR_JEOS

 @ ****************** Bit definition for ADC_CR1 register *******************
.equ ADC_CR1_AWDCH_Pos,      0
.equ ADC_CR1_AWDCH_Msk,      0x1F<<ADC_CR1_AWDCH_Pos               @ 0x0000001F
.equ ADC_CR1_AWDCH,      ADC_CR1_AWDCH_Msk               @ ADC analog watchdog 1 monitored channel selection
.equ ADC_CR1_AWDCH_0,      0x01<<ADC_CR1_AWDCH_Pos               @ 0x00000001
.equ ADC_CR1_AWDCH_1,      0x02<<ADC_CR1_AWDCH_Pos               @ 0x00000002
.equ ADC_CR1_AWDCH_2,      0x04<<ADC_CR1_AWDCH_Pos               @ 0x00000004
.equ ADC_CR1_AWDCH_3,      0x08<<ADC_CR1_AWDCH_Pos               @ 0x00000008
.equ ADC_CR1_AWDCH_4,      0x10<<ADC_CR1_AWDCH_Pos               @ 0x00000010

.equ ADC_CR1_EOSIE_Pos,      5
.equ ADC_CR1_EOSIE_Msk,      0x1<<ADC_CR1_EOSIE_Pos               @ 0x00000020
.equ ADC_CR1_EOSIE,      ADC_CR1_EOSIE_Msk               @ ADC group regular end of sequence conversions interrupt
.equ ADC_CR1_AWDIE_Pos,      6
.equ ADC_CR1_AWDIE_Msk,      0x1<<ADC_CR1_AWDIE_Pos               @ 0x00000040
.equ ADC_CR1_AWDIE,      ADC_CR1_AWDIE_Msk               @ ADC analog watchdog 1 interrupt
.equ ADC_CR1_JEOSIE_Pos,      7
.equ ADC_CR1_JEOSIE_Msk,      0x1<<ADC_CR1_JEOSIE_Pos               @ 0x00000080
.equ ADC_CR1_JEOSIE,      ADC_CR1_JEOSIE_Msk               @ ADC group injected end of sequence conversions interrupt
.equ ADC_CR1_SCAN_Pos,      8
.equ ADC_CR1_SCAN_Msk,      0x1<<ADC_CR1_SCAN_Pos               @ 0x00000100
.equ ADC_CR1_SCAN,      ADC_CR1_SCAN_Msk               @ ADC scan mode
.equ ADC_CR1_AWDSGL_Pos,      9
.equ ADC_CR1_AWDSGL_Msk,      0x1<<ADC_CR1_AWDSGL_Pos               @ 0x00000200
.equ ADC_CR1_AWDSGL,      ADC_CR1_AWDSGL_Msk               @ ADC analog watchdog 1 monitoring a single channel or all channels
.equ ADC_CR1_JAUTO_Pos,      10
.equ ADC_CR1_JAUTO_Msk,      0x1<<ADC_CR1_JAUTO_Pos               @ 0x00000400
.equ ADC_CR1_JAUTO,      ADC_CR1_JAUTO_Msk               @ ADC group injected automatic trigger mode
.equ ADC_CR1_DISCEN_Pos,      11
.equ ADC_CR1_DISCEN_Msk,      0x1<<ADC_CR1_DISCEN_Pos               @ 0x00000800
.equ ADC_CR1_DISCEN,      ADC_CR1_DISCEN_Msk               @ ADC group regular sequencer discontinuous mode
.equ ADC_CR1_JDISCEN_Pos,      12
.equ ADC_CR1_JDISCEN_Msk,      0x1<<ADC_CR1_JDISCEN_Pos               @ 0x00001000
.equ ADC_CR1_JDISCEN,      ADC_CR1_JDISCEN_Msk               @ ADC group injected sequencer discontinuous mode

.equ ADC_CR1_DISCNUM_Pos,      13
.equ ADC_CR1_DISCNUM_Msk,      0x7<<ADC_CR1_DISCNUM_Pos               @ 0x0000E000
.equ ADC_CR1_DISCNUM,      ADC_CR1_DISCNUM_Msk               @ ADC group regular sequencer discontinuous number of ranks
.equ ADC_CR1_DISCNUM_0,      0x1<<ADC_CR1_DISCNUM_Pos               @ 0x00002000
.equ ADC_CR1_DISCNUM_1,      0x2<<ADC_CR1_DISCNUM_Pos               @ 0x00004000
.equ ADC_CR1_DISCNUM_2,      0x4<<ADC_CR1_DISCNUM_Pos               @ 0x00008000

.equ ADC_CR1_DUALMOD_Pos,      16
.equ ADC_CR1_DUALMOD_Msk,      0xF<<ADC_CR1_DUALMOD_Pos               @ 0x000F0000
.equ ADC_CR1_DUALMOD,      ADC_CR1_DUALMOD_Msk               @ ADC multimode mode selection
.equ ADC_CR1_DUALMOD_0,      0x1<<ADC_CR1_DUALMOD_Pos               @ 0x00010000
.equ ADC_CR1_DUALMOD_1,      0x2<<ADC_CR1_DUALMOD_Pos               @ 0x00020000
.equ ADC_CR1_DUALMOD_2,      0x4<<ADC_CR1_DUALMOD_Pos               @ 0x00040000
.equ ADC_CR1_DUALMOD_3,      0x8<<ADC_CR1_DUALMOD_Pos               @ 0x00080000

.equ ADC_CR1_JAWDEN_Pos,      22
.equ ADC_CR1_JAWDEN_Msk,      0x1<<ADC_CR1_JAWDEN_Pos               @ 0x00400000
.equ ADC_CR1_JAWDEN,      ADC_CR1_JAWDEN_Msk               @ ADC analog watchdog 1 enable on scope ADC group injected
.equ ADC_CR1_AWDEN_Pos,      23
.equ ADC_CR1_AWDEN_Msk,      0x1<<ADC_CR1_AWDEN_Pos               @ 0x00800000
.equ ADC_CR1_AWDEN,      ADC_CR1_AWDEN_Msk               @ ADC analog watchdog 1 enable on scope ADC group regular

 @  Legacy defines
.equ ADC_CR1_EOCIE,      ADC_CR1_EOSIE
.equ ADC_CR1_JEOCIE,      ADC_CR1_JEOSIE

 @ ****************** Bit definition for ADC_CR2 register *******************
.equ ADC_CR2_ADON_Pos,      0
.equ ADC_CR2_ADON_Msk,      0x1<<ADC_CR2_ADON_Pos               @ 0x00000001
.equ ADC_CR2_ADON,      ADC_CR2_ADON_Msk               @ ADC enable
.equ ADC_CR2_CONT_Pos,      1
.equ ADC_CR2_CONT_Msk,      0x1<<ADC_CR2_CONT_Pos               @ 0x00000002
.equ ADC_CR2_CONT,      ADC_CR2_CONT_Msk               @ ADC group regular continuous conversion mode
.equ ADC_CR2_CAL_Pos,      2
.equ ADC_CR2_CAL_Msk,      0x1<<ADC_CR2_CAL_Pos               @ 0x00000004
.equ ADC_CR2_CAL,      ADC_CR2_CAL_Msk               @ ADC calibration start
.equ ADC_CR2_RSTCAL_Pos,      3
.equ ADC_CR2_RSTCAL_Msk,      0x1<<ADC_CR2_RSTCAL_Pos               @ 0x00000008
.equ ADC_CR2_RSTCAL,      ADC_CR2_RSTCAL_Msk               @ ADC calibration reset
.equ ADC_CR2_DMA_Pos,      8
.equ ADC_CR2_DMA_Msk,      0x1<<ADC_CR2_DMA_Pos               @ 0x00000100
.equ ADC_CR2_DMA,      ADC_CR2_DMA_Msk               @ ADC DMA transfer enable
.equ ADC_CR2_ALIGN_Pos,      11
.equ ADC_CR2_ALIGN_Msk,      0x1<<ADC_CR2_ALIGN_Pos               @ 0x00000800
.equ ADC_CR2_ALIGN,      ADC_CR2_ALIGN_Msk               @ ADC data alignment

.equ ADC_CR2_JEXTSEL_Pos,      12
.equ ADC_CR2_JEXTSEL_Msk,      0x7<<ADC_CR2_JEXTSEL_Pos               @ 0x00007000
.equ ADC_CR2_JEXTSEL,      ADC_CR2_JEXTSEL_Msk               @ ADC group injected external trigger source
.equ ADC_CR2_JEXTSEL_0,      0x1<<ADC_CR2_JEXTSEL_Pos               @ 0x00001000
.equ ADC_CR2_JEXTSEL_1,      0x2<<ADC_CR2_JEXTSEL_Pos               @ 0x00002000
.equ ADC_CR2_JEXTSEL_2,      0x4<<ADC_CR2_JEXTSEL_Pos               @ 0x00004000

.equ ADC_CR2_JEXTTRIG_Pos,      15
.equ ADC_CR2_JEXTTRIG_Msk,      0x1<<ADC_CR2_JEXTTRIG_Pos               @ 0x00008000
.equ ADC_CR2_JEXTTRIG,      ADC_CR2_JEXTTRIG_Msk               @ ADC group injected external trigger enable

.equ ADC_CR2_EXTSEL_Pos,      17
.equ ADC_CR2_EXTSEL_Msk,      0x7<<ADC_CR2_EXTSEL_Pos               @ 0x000E0000
.equ ADC_CR2_EXTSEL,      ADC_CR2_EXTSEL_Msk               @ ADC group regular external trigger source
.equ ADC_CR2_EXTSEL_0,      0x1<<ADC_CR2_EXTSEL_Pos               @ 0x00020000
.equ ADC_CR2_EXTSEL_1,      0x2<<ADC_CR2_EXTSEL_Pos               @ 0x00040000
.equ ADC_CR2_EXTSEL_2,      0x4<<ADC_CR2_EXTSEL_Pos               @ 0x00080000

.equ ADC_CR2_EXTTRIG_Pos,      20
.equ ADC_CR2_EXTTRIG_Msk,      0x1<<ADC_CR2_EXTTRIG_Pos               @ 0x00100000
.equ ADC_CR2_EXTTRIG,      ADC_CR2_EXTTRIG_Msk               @ ADC group regular external trigger enable
.equ ADC_CR2_JSWSTART_Pos,      21
.equ ADC_CR2_JSWSTART_Msk,      0x1<<ADC_CR2_JSWSTART_Pos               @ 0x00200000
.equ ADC_CR2_JSWSTART,      ADC_CR2_JSWSTART_Msk               @ ADC group injected conversion start
.equ ADC_CR2_SWSTART_Pos,      22
.equ ADC_CR2_SWSTART_Msk,      0x1<<ADC_CR2_SWSTART_Pos               @ 0x00400000
.equ ADC_CR2_SWSTART,      ADC_CR2_SWSTART_Msk               @ ADC group regular conversion start
.equ ADC_CR2_TSVREFE_Pos,      23
.equ ADC_CR2_TSVREFE_Msk,      0x1<<ADC_CR2_TSVREFE_Pos               @ 0x00800000
.equ ADC_CR2_TSVREFE,      ADC_CR2_TSVREFE_Msk               @ ADC internal path to VrefInt and temperature sensor enable

 @ ***************** Bit definition for ADC_SMPR1 register ******************
.equ ADC_SMPR1_SMP10_Pos,      0
.equ ADC_SMPR1_SMP10_Msk,      0x7<<ADC_SMPR1_SMP10_Pos               @ 0x00000007
.equ ADC_SMPR1_SMP10,      ADC_SMPR1_SMP10_Msk               @ ADC channel 10 sampling time selection
.equ ADC_SMPR1_SMP10_0,      0x1<<ADC_SMPR1_SMP10_Pos               @ 0x00000001
.equ ADC_SMPR1_SMP10_1,      0x2<<ADC_SMPR1_SMP10_Pos               @ 0x00000002
.equ ADC_SMPR1_SMP10_2,      0x4<<ADC_SMPR1_SMP10_Pos               @ 0x00000004

.equ ADC_SMPR1_SMP11_Pos,      3
.equ ADC_SMPR1_SMP11_Msk,      0x7<<ADC_SMPR1_SMP11_Pos               @ 0x00000038
.equ ADC_SMPR1_SMP11,      ADC_SMPR1_SMP11_Msk               @ ADC channel 11 sampling time selection
.equ ADC_SMPR1_SMP11_0,      0x1<<ADC_SMPR1_SMP11_Pos               @ 0x00000008
.equ ADC_SMPR1_SMP11_1,      0x2<<ADC_SMPR1_SMP11_Pos               @ 0x00000010
.equ ADC_SMPR1_SMP11_2,      0x4<<ADC_SMPR1_SMP11_Pos               @ 0x00000020

.equ ADC_SMPR1_SMP12_Pos,      6
.equ ADC_SMPR1_SMP12_Msk,      0x7<<ADC_SMPR1_SMP12_Pos               @ 0x000001C0
.equ ADC_SMPR1_SMP12,      ADC_SMPR1_SMP12_Msk               @ ADC channel 12 sampling time selection
.equ ADC_SMPR1_SMP12_0,      0x1<<ADC_SMPR1_SMP12_Pos               @ 0x00000040
.equ ADC_SMPR1_SMP12_1,      0x2<<ADC_SMPR1_SMP12_Pos               @ 0x00000080
.equ ADC_SMPR1_SMP12_2,      0x4<<ADC_SMPR1_SMP12_Pos               @ 0x00000100

.equ ADC_SMPR1_SMP13_Pos,      9
.equ ADC_SMPR1_SMP13_Msk,      0x7<<ADC_SMPR1_SMP13_Pos               @ 0x00000E00
.equ ADC_SMPR1_SMP13,      ADC_SMPR1_SMP13_Msk               @ ADC channel 13 sampling time selection
.equ ADC_SMPR1_SMP13_0,      0x1<<ADC_SMPR1_SMP13_Pos               @ 0x00000200
.equ ADC_SMPR1_SMP13_1,      0x2<<ADC_SMPR1_SMP13_Pos               @ 0x00000400
.equ ADC_SMPR1_SMP13_2,      0x4<<ADC_SMPR1_SMP13_Pos               @ 0x00000800

.equ ADC_SMPR1_SMP14_Pos,      12
.equ ADC_SMPR1_SMP14_Msk,      0x7<<ADC_SMPR1_SMP14_Pos               @ 0x00007000
.equ ADC_SMPR1_SMP14,      ADC_SMPR1_SMP14_Msk               @ ADC channel 14 sampling time selection
.equ ADC_SMPR1_SMP14_0,      0x1<<ADC_SMPR1_SMP14_Pos               @ 0x00001000
.equ ADC_SMPR1_SMP14_1,      0x2<<ADC_SMPR1_SMP14_Pos               @ 0x00002000
.equ ADC_SMPR1_SMP14_2,      0x4<<ADC_SMPR1_SMP14_Pos               @ 0x00004000

.equ ADC_SMPR1_SMP15_Pos,      15
.equ ADC_SMPR1_SMP15_Msk,      0x7<<ADC_SMPR1_SMP15_Pos               @ 0x00038000
.equ ADC_SMPR1_SMP15,      ADC_SMPR1_SMP15_Msk               @ ADC channel 15 sampling time selection
.equ ADC_SMPR1_SMP15_0,      0x1<<ADC_SMPR1_SMP15_Pos               @ 0x00008000
.equ ADC_SMPR1_SMP15_1,      0x2<<ADC_SMPR1_SMP15_Pos               @ 0x00010000
.equ ADC_SMPR1_SMP15_2,      0x4<<ADC_SMPR1_SMP15_Pos               @ 0x00020000

.equ ADC_SMPR1_SMP16_Pos,      18
.equ ADC_SMPR1_SMP16_Msk,      0x7<<ADC_SMPR1_SMP16_Pos               @ 0x001C0000
.equ ADC_SMPR1_SMP16,      ADC_SMPR1_SMP16_Msk               @ ADC channel 16 sampling time selection
.equ ADC_SMPR1_SMP16_0,      0x1<<ADC_SMPR1_SMP16_Pos               @ 0x00040000
.equ ADC_SMPR1_SMP16_1,      0x2<<ADC_SMPR1_SMP16_Pos               @ 0x00080000
.equ ADC_SMPR1_SMP16_2,      0x4<<ADC_SMPR1_SMP16_Pos               @ 0x00100000

.equ ADC_SMPR1_SMP17_Pos,      21
.equ ADC_SMPR1_SMP17_Msk,      0x7<<ADC_SMPR1_SMP17_Pos               @ 0x00E00000
.equ ADC_SMPR1_SMP17,      ADC_SMPR1_SMP17_Msk               @ ADC channel 17 sampling time selection
.equ ADC_SMPR1_SMP17_0,      0x1<<ADC_SMPR1_SMP17_Pos               @ 0x00200000
.equ ADC_SMPR1_SMP17_1,      0x2<<ADC_SMPR1_SMP17_Pos               @ 0x00400000
.equ ADC_SMPR1_SMP17_2,      0x4<<ADC_SMPR1_SMP17_Pos               @ 0x00800000

 @ ***************** Bit definition for ADC_SMPR2 register ******************
.equ ADC_SMPR2_SMP0_Pos,      0
.equ ADC_SMPR2_SMP0_Msk,      0x7<<ADC_SMPR2_SMP0_Pos               @ 0x00000007
.equ ADC_SMPR2_SMP0,      ADC_SMPR2_SMP0_Msk               @ ADC channel 0 sampling time selection
.equ ADC_SMPR2_SMP0_0,      0x1<<ADC_SMPR2_SMP0_Pos               @ 0x00000001
.equ ADC_SMPR2_SMP0_1,      0x2<<ADC_SMPR2_SMP0_Pos               @ 0x00000002
.equ ADC_SMPR2_SMP0_2,      0x4<<ADC_SMPR2_SMP0_Pos               @ 0x00000004

.equ ADC_SMPR2_SMP1_Pos,      3
.equ ADC_SMPR2_SMP1_Msk,      0x7<<ADC_SMPR2_SMP1_Pos               @ 0x00000038
.equ ADC_SMPR2_SMP1,      ADC_SMPR2_SMP1_Msk               @ ADC channel 1 sampling time selection
.equ ADC_SMPR2_SMP1_0,      0x1<<ADC_SMPR2_SMP1_Pos               @ 0x00000008
.equ ADC_SMPR2_SMP1_1,      0x2<<ADC_SMPR2_SMP1_Pos               @ 0x00000010
.equ ADC_SMPR2_SMP1_2,      0x4<<ADC_SMPR2_SMP1_Pos               @ 0x00000020

.equ ADC_SMPR2_SMP2_Pos,      6
.equ ADC_SMPR2_SMP2_Msk,      0x7<<ADC_SMPR2_SMP2_Pos               @ 0x000001C0
.equ ADC_SMPR2_SMP2,      ADC_SMPR2_SMP2_Msk               @ ADC channel 2 sampling time selection
.equ ADC_SMPR2_SMP2_0,      0x1<<ADC_SMPR2_SMP2_Pos               @ 0x00000040
.equ ADC_SMPR2_SMP2_1,      0x2<<ADC_SMPR2_SMP2_Pos               @ 0x00000080
.equ ADC_SMPR2_SMP2_2,      0x4<<ADC_SMPR2_SMP2_Pos               @ 0x00000100

.equ ADC_SMPR2_SMP3_Pos,      9
.equ ADC_SMPR2_SMP3_Msk,      0x7<<ADC_SMPR2_SMP3_Pos               @ 0x00000E00
.equ ADC_SMPR2_SMP3,      ADC_SMPR2_SMP3_Msk               @ ADC channel 3 sampling time selection
.equ ADC_SMPR2_SMP3_0,      0x1<<ADC_SMPR2_SMP3_Pos               @ 0x00000200
.equ ADC_SMPR2_SMP3_1,      0x2<<ADC_SMPR2_SMP3_Pos               @ 0x00000400
.equ ADC_SMPR2_SMP3_2,      0x4<<ADC_SMPR2_SMP3_Pos               @ 0x00000800

.equ ADC_SMPR2_SMP4_Pos,      12
.equ ADC_SMPR2_SMP4_Msk,      0x7<<ADC_SMPR2_SMP4_Pos               @ 0x00007000
.equ ADC_SMPR2_SMP4,      ADC_SMPR2_SMP4_Msk               @ ADC channel 4 sampling time selection
.equ ADC_SMPR2_SMP4_0,      0x1<<ADC_SMPR2_SMP4_Pos               @ 0x00001000
.equ ADC_SMPR2_SMP4_1,      0x2<<ADC_SMPR2_SMP4_Pos               @ 0x00002000
.equ ADC_SMPR2_SMP4_2,      0x4<<ADC_SMPR2_SMP4_Pos               @ 0x00004000

.equ ADC_SMPR2_SMP5_Pos,      15
.equ ADC_SMPR2_SMP5_Msk,      0x7<<ADC_SMPR2_SMP5_Pos               @ 0x00038000
.equ ADC_SMPR2_SMP5,      ADC_SMPR2_SMP5_Msk               @ ADC channel 5 sampling time selection
.equ ADC_SMPR2_SMP5_0,      0x1<<ADC_SMPR2_SMP5_Pos               @ 0x00008000
.equ ADC_SMPR2_SMP5_1,      0x2<<ADC_SMPR2_SMP5_Pos               @ 0x00010000
.equ ADC_SMPR2_SMP5_2,      0x4<<ADC_SMPR2_SMP5_Pos               @ 0x00020000

.equ ADC_SMPR2_SMP6_Pos,      18
.equ ADC_SMPR2_SMP6_Msk,      0x7<<ADC_SMPR2_SMP6_Pos               @ 0x001C0000
.equ ADC_SMPR2_SMP6,      ADC_SMPR2_SMP6_Msk               @ ADC channel 6 sampling time selection
.equ ADC_SMPR2_SMP6_0,      0x1<<ADC_SMPR2_SMP6_Pos               @ 0x00040000
.equ ADC_SMPR2_SMP6_1,      0x2<<ADC_SMPR2_SMP6_Pos               @ 0x00080000
.equ ADC_SMPR2_SMP6_2,      0x4<<ADC_SMPR2_SMP6_Pos               @ 0x00100000

.equ ADC_SMPR2_SMP7_Pos,      21
.equ ADC_SMPR2_SMP7_Msk,      0x7<<ADC_SMPR2_SMP7_Pos               @ 0x00E00000
.equ ADC_SMPR2_SMP7,      ADC_SMPR2_SMP7_Msk               @ ADC channel 7 sampling time selection
.equ ADC_SMPR2_SMP7_0,      0x1<<ADC_SMPR2_SMP7_Pos               @ 0x00200000
.equ ADC_SMPR2_SMP7_1,      0x2<<ADC_SMPR2_SMP7_Pos               @ 0x00400000
.equ ADC_SMPR2_SMP7_2,      0x4<<ADC_SMPR2_SMP7_Pos               @ 0x00800000

.equ ADC_SMPR2_SMP8_Pos,      24
.equ ADC_SMPR2_SMP8_Msk,      0x7<<ADC_SMPR2_SMP8_Pos               @ 0x07000000
.equ ADC_SMPR2_SMP8,      ADC_SMPR2_SMP8_Msk               @ ADC channel 8 sampling time selection
.equ ADC_SMPR2_SMP8_0,      0x1<<ADC_SMPR2_SMP8_Pos               @ 0x01000000
.equ ADC_SMPR2_SMP8_1,      0x2<<ADC_SMPR2_SMP8_Pos               @ 0x02000000
.equ ADC_SMPR2_SMP8_2,      0x4<<ADC_SMPR2_SMP8_Pos               @ 0x04000000

.equ ADC_SMPR2_SMP9_Pos,      27
.equ ADC_SMPR2_SMP9_Msk,      0x7<<ADC_SMPR2_SMP9_Pos               @ 0x38000000
.equ ADC_SMPR2_SMP9,      ADC_SMPR2_SMP9_Msk               @ ADC channel 9 sampling time selection
.equ ADC_SMPR2_SMP9_0,      0x1<<ADC_SMPR2_SMP9_Pos               @ 0x08000000
.equ ADC_SMPR2_SMP9_1,      0x2<<ADC_SMPR2_SMP9_Pos               @ 0x10000000
.equ ADC_SMPR2_SMP9_2,      0x4<<ADC_SMPR2_SMP9_Pos               @ 0x20000000

 @ ***************** Bit definition for ADC_JOFR1 register ******************
.equ ADC_JOFR1_JOFFSET1_Pos,      0
.equ ADC_JOFR1_JOFFSET1_Msk,      0xFFF<<ADC_JOFR1_JOFFSET1_Pos               @ 0x00000FFF
.equ ADC_JOFR1_JOFFSET1,      ADC_JOFR1_JOFFSET1_Msk               @ ADC group injected sequencer rank 1 offset value

 @ ***************** Bit definition for ADC_JOFR2 register ******************
.equ ADC_JOFR2_JOFFSET2_Pos,      0
.equ ADC_JOFR2_JOFFSET2_Msk,      0xFFF<<ADC_JOFR2_JOFFSET2_Pos               @ 0x00000FFF
.equ ADC_JOFR2_JOFFSET2,      ADC_JOFR2_JOFFSET2_Msk               @ ADC group injected sequencer rank 2 offset value

 @ ***************** Bit definition for ADC_JOFR3 register ******************
.equ ADC_JOFR3_JOFFSET3_Pos,      0
.equ ADC_JOFR3_JOFFSET3_Msk,      0xFFF<<ADC_JOFR3_JOFFSET3_Pos               @ 0x00000FFF
.equ ADC_JOFR3_JOFFSET3,      ADC_JOFR3_JOFFSET3_Msk               @ ADC group injected sequencer rank 3 offset value

 @ ***************** Bit definition for ADC_JOFR4 register ******************
.equ ADC_JOFR4_JOFFSET4_Pos,      0
.equ ADC_JOFR4_JOFFSET4_Msk,      0xFFF<<ADC_JOFR4_JOFFSET4_Pos               @ 0x00000FFF
.equ ADC_JOFR4_JOFFSET4,      ADC_JOFR4_JOFFSET4_Msk               @ ADC group injected sequencer rank 4 offset value

 @ ****************** Bit definition for ADC_HTR register *******************
.equ ADC_HTR_HT_Pos,      0
.equ ADC_HTR_HT_Msk,      0xFFF<<ADC_HTR_HT_Pos               @ 0x00000FFF
.equ ADC_HTR_HT,      ADC_HTR_HT_Msk               @ ADC analog watchdog 1 threshold high

 @ ****************** Bit definition for ADC_LTR register *******************
.equ ADC_LTR_LT_Pos,      0
.equ ADC_LTR_LT_Msk,      0xFFF<<ADC_LTR_LT_Pos               @ 0x00000FFF
.equ ADC_LTR_LT,      ADC_LTR_LT_Msk               @ ADC analog watchdog 1 threshold low

 @ ****************** Bit definition for ADC_SQR1 register ******************
.equ ADC_SQR1_SQ13_Pos,      0
.equ ADC_SQR1_SQ13_Msk,      0x1F<<ADC_SQR1_SQ13_Pos               @ 0x0000001F
.equ ADC_SQR1_SQ13,      ADC_SQR1_SQ13_Msk               @ ADC group regular sequencer rank 13
.equ ADC_SQR1_SQ13_0,      0x01<<ADC_SQR1_SQ13_Pos               @ 0x00000001
.equ ADC_SQR1_SQ13_1,      0x02<<ADC_SQR1_SQ13_Pos               @ 0x00000002
.equ ADC_SQR1_SQ13_2,      0x04<<ADC_SQR1_SQ13_Pos               @ 0x00000004
.equ ADC_SQR1_SQ13_3,      0x08<<ADC_SQR1_SQ13_Pos               @ 0x00000008
.equ ADC_SQR1_SQ13_4,      0x10<<ADC_SQR1_SQ13_Pos               @ 0x00000010

.equ ADC_SQR1_SQ14_Pos,      5
.equ ADC_SQR1_SQ14_Msk,      0x1F<<ADC_SQR1_SQ14_Pos               @ 0x000003E0
.equ ADC_SQR1_SQ14,      ADC_SQR1_SQ14_Msk               @ ADC group regular sequencer rank 14
.equ ADC_SQR1_SQ14_0,      0x01<<ADC_SQR1_SQ14_Pos               @ 0x00000020
.equ ADC_SQR1_SQ14_1,      0x02<<ADC_SQR1_SQ14_Pos               @ 0x00000040
.equ ADC_SQR1_SQ14_2,      0x04<<ADC_SQR1_SQ14_Pos               @ 0x00000080
.equ ADC_SQR1_SQ14_3,      0x08<<ADC_SQR1_SQ14_Pos               @ 0x00000100
.equ ADC_SQR1_SQ14_4,      0x10<<ADC_SQR1_SQ14_Pos               @ 0x00000200

.equ ADC_SQR1_SQ15_Pos,      10
.equ ADC_SQR1_SQ15_Msk,      0x1F<<ADC_SQR1_SQ15_Pos               @ 0x00007C00
.equ ADC_SQR1_SQ15,      ADC_SQR1_SQ15_Msk               @ ADC group regular sequencer rank 15
.equ ADC_SQR1_SQ15_0,      0x01<<ADC_SQR1_SQ15_Pos               @ 0x00000400
.equ ADC_SQR1_SQ15_1,      0x02<<ADC_SQR1_SQ15_Pos               @ 0x00000800
.equ ADC_SQR1_SQ15_2,      0x04<<ADC_SQR1_SQ15_Pos               @ 0x00001000
.equ ADC_SQR1_SQ15_3,      0x08<<ADC_SQR1_SQ15_Pos               @ 0x00002000
.equ ADC_SQR1_SQ15_4,      0x10<<ADC_SQR1_SQ15_Pos               @ 0x00004000

.equ ADC_SQR1_SQ16_Pos,      15
.equ ADC_SQR1_SQ16_Msk,      0x1F<<ADC_SQR1_SQ16_Pos               @ 0x000F8000
.equ ADC_SQR1_SQ16,      ADC_SQR1_SQ16_Msk               @ ADC group regular sequencer rank 16
.equ ADC_SQR1_SQ16_0,      0x01<<ADC_SQR1_SQ16_Pos               @ 0x00008000
.equ ADC_SQR1_SQ16_1,      0x02<<ADC_SQR1_SQ16_Pos               @ 0x00010000
.equ ADC_SQR1_SQ16_2,      0x04<<ADC_SQR1_SQ16_Pos               @ 0x00020000
.equ ADC_SQR1_SQ16_3,      0x08<<ADC_SQR1_SQ16_Pos               @ 0x00040000
.equ ADC_SQR1_SQ16_4,      0x10<<ADC_SQR1_SQ16_Pos               @ 0x00080000

.equ ADC_SQR1_L_Pos,      20
.equ ADC_SQR1_L_Msk,      0xF<<ADC_SQR1_L_Pos               @ 0x00F00000
.equ ADC_SQR1_L,      ADC_SQR1_L_Msk               @ ADC group regular sequencer scan length
.equ ADC_SQR1_L_0,      0x1<<ADC_SQR1_L_Pos               @ 0x00100000
.equ ADC_SQR1_L_1,      0x2<<ADC_SQR1_L_Pos               @ 0x00200000
.equ ADC_SQR1_L_2,      0x4<<ADC_SQR1_L_Pos               @ 0x00400000
.equ ADC_SQR1_L_3,      0x8<<ADC_SQR1_L_Pos               @ 0x00800000

 @ ****************** Bit definition for ADC_SQR2 register ******************
.equ ADC_SQR2_SQ7_Pos,      0
.equ ADC_SQR2_SQ7_Msk,      0x1F<<ADC_SQR2_SQ7_Pos               @ 0x0000001F
.equ ADC_SQR2_SQ7,      ADC_SQR2_SQ7_Msk               @ ADC group regular sequencer rank 7
.equ ADC_SQR2_SQ7_0,      0x01<<ADC_SQR2_SQ7_Pos               @ 0x00000001
.equ ADC_SQR2_SQ7_1,      0x02<<ADC_SQR2_SQ7_Pos               @ 0x00000002
.equ ADC_SQR2_SQ7_2,      0x04<<ADC_SQR2_SQ7_Pos               @ 0x00000004
.equ ADC_SQR2_SQ7_3,      0x08<<ADC_SQR2_SQ7_Pos               @ 0x00000008
.equ ADC_SQR2_SQ7_4,      0x10<<ADC_SQR2_SQ7_Pos               @ 0x00000010

.equ ADC_SQR2_SQ8_Pos,      5
.equ ADC_SQR2_SQ8_Msk,      0x1F<<ADC_SQR2_SQ8_Pos               @ 0x000003E0
.equ ADC_SQR2_SQ8,      ADC_SQR2_SQ8_Msk               @ ADC group regular sequencer rank 8
.equ ADC_SQR2_SQ8_0,      0x01<<ADC_SQR2_SQ8_Pos               @ 0x00000020
.equ ADC_SQR2_SQ8_1,      0x02<<ADC_SQR2_SQ8_Pos               @ 0x00000040
.equ ADC_SQR2_SQ8_2,      0x04<<ADC_SQR2_SQ8_Pos               @ 0x00000080
.equ ADC_SQR2_SQ8_3,      0x08<<ADC_SQR2_SQ8_Pos               @ 0x00000100
.equ ADC_SQR2_SQ8_4,      0x10<<ADC_SQR2_SQ8_Pos               @ 0x00000200

.equ ADC_SQR2_SQ9_Pos,      10
.equ ADC_SQR2_SQ9_Msk,      0x1F<<ADC_SQR2_SQ9_Pos               @ 0x00007C00
.equ ADC_SQR2_SQ9,      ADC_SQR2_SQ9_Msk               @ ADC group regular sequencer rank 9
.equ ADC_SQR2_SQ9_0,      0x01<<ADC_SQR2_SQ9_Pos               @ 0x00000400
.equ ADC_SQR2_SQ9_1,      0x02<<ADC_SQR2_SQ9_Pos               @ 0x00000800
.equ ADC_SQR2_SQ9_2,      0x04<<ADC_SQR2_SQ9_Pos               @ 0x00001000
.equ ADC_SQR2_SQ9_3,      0x08<<ADC_SQR2_SQ9_Pos               @ 0x00002000
.equ ADC_SQR2_SQ9_4,      0x10<<ADC_SQR2_SQ9_Pos               @ 0x00004000

.equ ADC_SQR2_SQ10_Pos,      15
.equ ADC_SQR2_SQ10_Msk,      0x1F<<ADC_SQR2_SQ10_Pos               @ 0x000F8000
.equ ADC_SQR2_SQ10,      ADC_SQR2_SQ10_Msk               @ ADC group regular sequencer rank 10
.equ ADC_SQR2_SQ10_0,      0x01<<ADC_SQR2_SQ10_Pos               @ 0x00008000
.equ ADC_SQR2_SQ10_1,      0x02<<ADC_SQR2_SQ10_Pos               @ 0x00010000
.equ ADC_SQR2_SQ10_2,      0x04<<ADC_SQR2_SQ10_Pos               @ 0x00020000
.equ ADC_SQR2_SQ10_3,      0x08<<ADC_SQR2_SQ10_Pos               @ 0x00040000
.equ ADC_SQR2_SQ10_4,      0x10<<ADC_SQR2_SQ10_Pos               @ 0x00080000

.equ ADC_SQR2_SQ11_Pos,      20
.equ ADC_SQR2_SQ11_Msk,      0x1F<<ADC_SQR2_SQ11_Pos               @ 0x01F00000
.equ ADC_SQR2_SQ11,      ADC_SQR2_SQ11_Msk               @ ADC group regular sequencer rank 1
.equ ADC_SQR2_SQ11_0,      0x01<<ADC_SQR2_SQ11_Pos               @ 0x00100000
.equ ADC_SQR2_SQ11_1,      0x02<<ADC_SQR2_SQ11_Pos               @ 0x00200000
.equ ADC_SQR2_SQ11_2,      0x04<<ADC_SQR2_SQ11_Pos               @ 0x00400000
.equ ADC_SQR2_SQ11_3,      0x08<<ADC_SQR2_SQ11_Pos               @ 0x00800000
.equ ADC_SQR2_SQ11_4,      0x10<<ADC_SQR2_SQ11_Pos               @ 0x01000000

.equ ADC_SQR2_SQ12_Pos,      25
.equ ADC_SQR2_SQ12_Msk,      0x1F<<ADC_SQR2_SQ12_Pos               @ 0x3E000000
.equ ADC_SQR2_SQ12,      ADC_SQR2_SQ12_Msk               @ ADC group regular sequencer rank 12
.equ ADC_SQR2_SQ12_0,      0x01<<ADC_SQR2_SQ12_Pos               @ 0x02000000
.equ ADC_SQR2_SQ12_1,      0x02<<ADC_SQR2_SQ12_Pos               @ 0x04000000
.equ ADC_SQR2_SQ12_2,      0x04<<ADC_SQR2_SQ12_Pos               @ 0x08000000
.equ ADC_SQR2_SQ12_3,      0x08<<ADC_SQR2_SQ12_Pos               @ 0x10000000
.equ ADC_SQR2_SQ12_4,      0x10<<ADC_SQR2_SQ12_Pos               @ 0x20000000

 @ ****************** Bit definition for ADC_SQR3 register ******************
.equ ADC_SQR3_SQ1_Pos,      0
.equ ADC_SQR3_SQ1_Msk,      0x1F<<ADC_SQR3_SQ1_Pos               @ 0x0000001F
.equ ADC_SQR3_SQ1,      ADC_SQR3_SQ1_Msk               @ ADC group regular sequencer rank 1
.equ ADC_SQR3_SQ1_0,      0x01<<ADC_SQR3_SQ1_Pos               @ 0x00000001
.equ ADC_SQR3_SQ1_1,      0x02<<ADC_SQR3_SQ1_Pos               @ 0x00000002
.equ ADC_SQR3_SQ1_2,      0x04<<ADC_SQR3_SQ1_Pos               @ 0x00000004
.equ ADC_SQR3_SQ1_3,      0x08<<ADC_SQR3_SQ1_Pos               @ 0x00000008
.equ ADC_SQR3_SQ1_4,      0x10<<ADC_SQR3_SQ1_Pos               @ 0x00000010

.equ ADC_SQR3_SQ2_Pos,      5
.equ ADC_SQR3_SQ2_Msk,      0x1F<<ADC_SQR3_SQ2_Pos               @ 0x000003E0
.equ ADC_SQR3_SQ2,      ADC_SQR3_SQ2_Msk               @ ADC group regular sequencer rank 2
.equ ADC_SQR3_SQ2_0,      0x01<<ADC_SQR3_SQ2_Pos               @ 0x00000020
.equ ADC_SQR3_SQ2_1,      0x02<<ADC_SQR3_SQ2_Pos               @ 0x00000040
.equ ADC_SQR3_SQ2_2,      0x04<<ADC_SQR3_SQ2_Pos               @ 0x00000080
.equ ADC_SQR3_SQ2_3,      0x08<<ADC_SQR3_SQ2_Pos               @ 0x00000100
.equ ADC_SQR3_SQ2_4,      0x10<<ADC_SQR3_SQ2_Pos               @ 0x00000200

.equ ADC_SQR3_SQ3_Pos,      10
.equ ADC_SQR3_SQ3_Msk,      0x1F<<ADC_SQR3_SQ3_Pos               @ 0x00007C00
.equ ADC_SQR3_SQ3,      ADC_SQR3_SQ3_Msk               @ ADC group regular sequencer rank 3
.equ ADC_SQR3_SQ3_0,      0x01<<ADC_SQR3_SQ3_Pos               @ 0x00000400
.equ ADC_SQR3_SQ3_1,      0x02<<ADC_SQR3_SQ3_Pos               @ 0x00000800
.equ ADC_SQR3_SQ3_2,      0x04<<ADC_SQR3_SQ3_Pos               @ 0x00001000
.equ ADC_SQR3_SQ3_3,      0x08<<ADC_SQR3_SQ3_Pos               @ 0x00002000
.equ ADC_SQR3_SQ3_4,      0x10<<ADC_SQR3_SQ3_Pos               @ 0x00004000

.equ ADC_SQR3_SQ4_Pos,      15
.equ ADC_SQR3_SQ4_Msk,      0x1F<<ADC_SQR3_SQ4_Pos               @ 0x000F8000
.equ ADC_SQR3_SQ4,      ADC_SQR3_SQ4_Msk               @ ADC group regular sequencer rank 4
.equ ADC_SQR3_SQ4_0,      0x01<<ADC_SQR3_SQ4_Pos               @ 0x00008000
.equ ADC_SQR3_SQ4_1,      0x02<<ADC_SQR3_SQ4_Pos               @ 0x00010000
.equ ADC_SQR3_SQ4_2,      0x04<<ADC_SQR3_SQ4_Pos               @ 0x00020000
.equ ADC_SQR3_SQ4_3,      0x08<<ADC_SQR3_SQ4_Pos               @ 0x00040000
.equ ADC_SQR3_SQ4_4,      0x10<<ADC_SQR3_SQ4_Pos               @ 0x00080000

.equ ADC_SQR3_SQ5_Pos,      20
.equ ADC_SQR3_SQ5_Msk,      0x1F<<ADC_SQR3_SQ5_Pos               @ 0x01F00000
.equ ADC_SQR3_SQ5,      ADC_SQR3_SQ5_Msk               @ ADC group regular sequencer rank 5
.equ ADC_SQR3_SQ5_0,      0x01<<ADC_SQR3_SQ5_Pos               @ 0x00100000
.equ ADC_SQR3_SQ5_1,      0x02<<ADC_SQR3_SQ5_Pos               @ 0x00200000
.equ ADC_SQR3_SQ5_2,      0x04<<ADC_SQR3_SQ5_Pos               @ 0x00400000
.equ ADC_SQR3_SQ5_3,      0x08<<ADC_SQR3_SQ5_Pos               @ 0x00800000
.equ ADC_SQR3_SQ5_4,      0x10<<ADC_SQR3_SQ5_Pos               @ 0x01000000

.equ ADC_SQR3_SQ6_Pos,      25
.equ ADC_SQR3_SQ6_Msk,      0x1F<<ADC_SQR3_SQ6_Pos               @ 0x3E000000
.equ ADC_SQR3_SQ6,      ADC_SQR3_SQ6_Msk               @ ADC group regular sequencer rank 6
.equ ADC_SQR3_SQ6_0,      0x01<<ADC_SQR3_SQ6_Pos               @ 0x02000000
.equ ADC_SQR3_SQ6_1,      0x02<<ADC_SQR3_SQ6_Pos               @ 0x04000000
.equ ADC_SQR3_SQ6_2,      0x04<<ADC_SQR3_SQ6_Pos               @ 0x08000000
.equ ADC_SQR3_SQ6_3,      0x08<<ADC_SQR3_SQ6_Pos               @ 0x10000000
.equ ADC_SQR3_SQ6_4,      0x10<<ADC_SQR3_SQ6_Pos               @ 0x20000000

 @ ****************** Bit definition for ADC_JSQR register ******************
.equ ADC_JSQR_JSQ1_Pos,      0
.equ ADC_JSQR_JSQ1_Msk,      0x1F<<ADC_JSQR_JSQ1_Pos               @ 0x0000001F
.equ ADC_JSQR_JSQ1,      ADC_JSQR_JSQ1_Msk               @ ADC group injected sequencer rank 1
.equ ADC_JSQR_JSQ1_0,      0x01<<ADC_JSQR_JSQ1_Pos               @ 0x00000001
.equ ADC_JSQR_JSQ1_1,      0x02<<ADC_JSQR_JSQ1_Pos               @ 0x00000002
.equ ADC_JSQR_JSQ1_2,      0x04<<ADC_JSQR_JSQ1_Pos               @ 0x00000004
.equ ADC_JSQR_JSQ1_3,      0x08<<ADC_JSQR_JSQ1_Pos               @ 0x00000008
.equ ADC_JSQR_JSQ1_4,      0x10<<ADC_JSQR_JSQ1_Pos               @ 0x00000010

.equ ADC_JSQR_JSQ2_Pos,      5
.equ ADC_JSQR_JSQ2_Msk,      0x1F<<ADC_JSQR_JSQ2_Pos               @ 0x000003E0
.equ ADC_JSQR_JSQ2,      ADC_JSQR_JSQ2_Msk               @ ADC group injected sequencer rank 2
.equ ADC_JSQR_JSQ2_0,      0x01<<ADC_JSQR_JSQ2_Pos               @ 0x00000020
.equ ADC_JSQR_JSQ2_1,      0x02<<ADC_JSQR_JSQ2_Pos               @ 0x00000040
.equ ADC_JSQR_JSQ2_2,      0x04<<ADC_JSQR_JSQ2_Pos               @ 0x00000080
.equ ADC_JSQR_JSQ2_3,      0x08<<ADC_JSQR_JSQ2_Pos               @ 0x00000100
.equ ADC_JSQR_JSQ2_4,      0x10<<ADC_JSQR_JSQ2_Pos               @ 0x00000200

.equ ADC_JSQR_JSQ3_Pos,      10
.equ ADC_JSQR_JSQ3_Msk,      0x1F<<ADC_JSQR_JSQ3_Pos               @ 0x00007C00
.equ ADC_JSQR_JSQ3,      ADC_JSQR_JSQ3_Msk               @ ADC group injected sequencer rank 3
.equ ADC_JSQR_JSQ3_0,      0x01<<ADC_JSQR_JSQ3_Pos               @ 0x00000400
.equ ADC_JSQR_JSQ3_1,      0x02<<ADC_JSQR_JSQ3_Pos               @ 0x00000800
.equ ADC_JSQR_JSQ3_2,      0x04<<ADC_JSQR_JSQ3_Pos               @ 0x00001000
.equ ADC_JSQR_JSQ3_3,      0x08<<ADC_JSQR_JSQ3_Pos               @ 0x00002000
.equ ADC_JSQR_JSQ3_4,      0x10<<ADC_JSQR_JSQ3_Pos               @ 0x00004000

.equ ADC_JSQR_JSQ4_Pos,      15
.equ ADC_JSQR_JSQ4_Msk,      0x1F<<ADC_JSQR_JSQ4_Pos               @ 0x000F8000
.equ ADC_JSQR_JSQ4,      ADC_JSQR_JSQ4_Msk               @ ADC group injected sequencer rank 4
.equ ADC_JSQR_JSQ4_0,      0x01<<ADC_JSQR_JSQ4_Pos               @ 0x00008000
.equ ADC_JSQR_JSQ4_1,      0x02<<ADC_JSQR_JSQ4_Pos               @ 0x00010000
.equ ADC_JSQR_JSQ4_2,      0x04<<ADC_JSQR_JSQ4_Pos               @ 0x00020000
.equ ADC_JSQR_JSQ4_3,      0x08<<ADC_JSQR_JSQ4_Pos               @ 0x00040000
.equ ADC_JSQR_JSQ4_4,      0x10<<ADC_JSQR_JSQ4_Pos               @ 0x00080000

.equ ADC_JSQR_JL_Pos,      20
.equ ADC_JSQR_JL_Msk,      0x3<<ADC_JSQR_JL_Pos               @ 0x00300000
.equ ADC_JSQR_JL,      ADC_JSQR_JL_Msk               @ ADC group injected sequencer scan length
.equ ADC_JSQR_JL_0,      0x1<<ADC_JSQR_JL_Pos               @ 0x00100000
.equ ADC_JSQR_JL_1,      0x2<<ADC_JSQR_JL_Pos               @ 0x00200000

 @ ****************** Bit definition for ADC_JDR1 register ******************
.equ ADC_JDR1_JDATA_Pos,      0
.equ ADC_JDR1_JDATA_Msk,      0xFFFF<<ADC_JDR1_JDATA_Pos               @ 0x0000FFFF
.equ ADC_JDR1_JDATA,      ADC_JDR1_JDATA_Msk               @ ADC group injected sequencer rank 1 conversion data

 @ ****************** Bit definition for ADC_JDR2 register ******************
.equ ADC_JDR2_JDATA_Pos,      0
.equ ADC_JDR2_JDATA_Msk,      0xFFFF<<ADC_JDR2_JDATA_Pos               @ 0x0000FFFF
.equ ADC_JDR2_JDATA,      ADC_JDR2_JDATA_Msk               @ ADC group injected sequencer rank 2 conversion data

 @ ****************** Bit definition for ADC_JDR3 register ******************
.equ ADC_JDR3_JDATA_Pos,      0
.equ ADC_JDR3_JDATA_Msk,      0xFFFF<<ADC_JDR3_JDATA_Pos               @ 0x0000FFFF
.equ ADC_JDR3_JDATA,      ADC_JDR3_JDATA_Msk               @ ADC group injected sequencer rank 3 conversion data

 @ ****************** Bit definition for ADC_JDR4 register ******************
.equ ADC_JDR4_JDATA_Pos,      0
.equ ADC_JDR4_JDATA_Msk,      0xFFFF<<ADC_JDR4_JDATA_Pos               @ 0x0000FFFF
.equ ADC_JDR4_JDATA,      ADC_JDR4_JDATA_Msk               @ ADC group injected sequencer rank 4 conversion data

 @ ******************* Bit definition for ADC_DR register *******************
.equ ADC_DR_DATA_Pos,      0
.equ ADC_DR_DATA_Msk,      0xFFFF<<ADC_DR_DATA_Pos               @ 0x0000FFFF
.equ ADC_DR_DATA,      ADC_DR_DATA_Msk               @ ADC group regular conversion data
.equ ADC_DR_ADC2DATA_Pos,      16
.equ ADC_DR_ADC2DATA_Msk,      0xFFFF<<ADC_DR_ADC2DATA_Pos               @ 0xFFFF0000
.equ ADC_DR_ADC2DATA,      ADC_DR_ADC2DATA_Msk               @ ADC group regular conversion data for ADC slave, in multimode


 @ ***************************************************************************
 @
 @  Timers TIM
 @
 @ ***************************************************************************
 @ ****************** Bit definition for TIM_CR1 register ******************
.equ TIM_CR1_CEN_Pos,      0
.equ TIM_CR1_CEN_Msk,      0x1<<TIM_CR1_CEN_Pos               @ 0x00000001
.equ TIM_CR1_CEN,      TIM_CR1_CEN_Msk               @ Counter enable
.equ TIM_CR1_UDIS_Pos,      1
.equ TIM_CR1_UDIS_Msk,      0x1<<TIM_CR1_UDIS_Pos               @ 0x00000002
.equ TIM_CR1_UDIS,      TIM_CR1_UDIS_Msk               @ Update disable
.equ TIM_CR1_URS_Pos,      2
.equ TIM_CR1_URS_Msk,      0x1<<TIM_CR1_URS_Pos               @ 0x00000004
.equ TIM_CR1_URS,      TIM_CR1_URS_Msk               @ Update request source
.equ TIM_CR1_OPM_Pos,      3
.equ TIM_CR1_OPM_Msk,      0x1<<TIM_CR1_OPM_Pos               @ 0x00000008
.equ TIM_CR1_OPM,      TIM_CR1_OPM_Msk               @ One pulse mode
.equ TIM_CR1_DIR_Pos,      4
.equ TIM_CR1_DIR_Msk,      0x1<<TIM_CR1_DIR_Pos               @ 0x00000010
.equ TIM_CR1_DIR,      TIM_CR1_DIR_Msk               @ Direction

.equ TIM_CR1_CMS_Pos,      5
.equ TIM_CR1_CMS_Msk,      0x3<<TIM_CR1_CMS_Pos               @ 0x00000060
.equ TIM_CR1_CMS,      TIM_CR1_CMS_Msk               @ CMS[1:0] bits Center-aligned mode selection
.equ TIM_CR1_CMS_0,      0x1<<TIM_CR1_CMS_Pos               @ 0x00000020
.equ TIM_CR1_CMS_1,      0x2<<TIM_CR1_CMS_Pos               @ 0x00000040

.equ TIM_CR1_ARPE_Pos,      7
.equ TIM_CR1_ARPE_Msk,      0x1<<TIM_CR1_ARPE_Pos               @ 0x00000080
.equ TIM_CR1_ARPE,      TIM_CR1_ARPE_Msk               @ Auto-reload preload enable

.equ TIM_CR1_CKD_Pos,      8
.equ TIM_CR1_CKD_Msk,      0x3<<TIM_CR1_CKD_Pos               @ 0x00000300
.equ TIM_CR1_CKD,      TIM_CR1_CKD_Msk               @ CKD[1:0] bits clock division
.equ TIM_CR1_CKD_0,      0x1<<TIM_CR1_CKD_Pos               @ 0x00000100
.equ TIM_CR1_CKD_1,      0x2<<TIM_CR1_CKD_Pos               @ 0x00000200

 @ ****************** Bit definition for TIM_CR2 register ******************
.equ TIM_CR2_CCPC_Pos,      0
.equ TIM_CR2_CCPC_Msk,      0x1<<TIM_CR2_CCPC_Pos               @ 0x00000001
.equ TIM_CR2_CCPC,      TIM_CR2_CCPC_Msk               @ Capture/Compare Preloaded Control
.equ TIM_CR2_CCUS_Pos,      2
.equ TIM_CR2_CCUS_Msk,      0x1<<TIM_CR2_CCUS_Pos               @ 0x00000004
.equ TIM_CR2_CCUS,      TIM_CR2_CCUS_Msk               @ Capture/Compare Control Update Selection
.equ TIM_CR2_CCDS_Pos,      3
.equ TIM_CR2_CCDS_Msk,      0x1<<TIM_CR2_CCDS_Pos               @ 0x00000008
.equ TIM_CR2_CCDS,      TIM_CR2_CCDS_Msk               @ Capture/Compare DMA Selection

.equ TIM_CR2_MMS_Pos,      4
.equ TIM_CR2_MMS_Msk,      0x7<<TIM_CR2_MMS_Pos               @ 0x00000070
.equ TIM_CR2_MMS,      TIM_CR2_MMS_Msk               @ MMS[2:0] bits Master Mode Selection
.equ TIM_CR2_MMS_0,      0x1<<TIM_CR2_MMS_Pos               @ 0x00000010
.equ TIM_CR2_MMS_1,      0x2<<TIM_CR2_MMS_Pos               @ 0x00000020
.equ TIM_CR2_MMS_2,      0x3<<TIM_CR2_MMS_Pos               @ 0x00000030
.equ TIM_CR2_MMS_3,      0x4<<TIM_CR2_MMS_Pos               @ 0x00000040
.equ TIM_CR2_MMS_4,      0x5<<TIM_CR2_MMS_Pos               @ 0x00000050
.equ TIM_CR2_MMS_5,      0x6<<TIM_CR2_MMS_Pos               @ 0x00000060

.equ TIM_CR2_TI1S_Pos,      7
.equ TIM_CR2_TI1S_Msk,      0x1<<TIM_CR2_TI1S_Pos               @ 0x00000080
.equ TIM_CR2_TI1S,      TIM_CR2_TI1S_Msk               @ TI1 Selection
.equ TIM_CR2_OIS1_Pos,      8
.equ TIM_CR2_OIS1_Msk,      0x1<<TIM_CR2_OIS1_Pos               @ 0x00000100
.equ TIM_CR2_OIS1,      TIM_CR2_OIS1_Msk               @ Output Idle state 1 OC1 output
.equ TIM_CR2_OIS1N_Pos,      9
.equ TIM_CR2_OIS1N_Msk,      0x1<<TIM_CR2_OIS1N_Pos               @ 0x00000200
.equ TIM_CR2_OIS1N,      TIM_CR2_OIS1N_Msk               @ Output Idle state 1 OC1N output
.equ TIM_CR2_OIS2_Pos,      10
.equ TIM_CR2_OIS2_Msk,      0x1<<TIM_CR2_OIS2_Pos               @ 0x00000400
.equ TIM_CR2_OIS2,      TIM_CR2_OIS2_Msk               @ Output Idle state 2 OC2 output
.equ TIM_CR2_OIS2N_Pos,      11
.equ TIM_CR2_OIS2N_Msk,      0x1<<TIM_CR2_OIS2N_Pos               @ 0x00000800
.equ TIM_CR2_OIS2N,      TIM_CR2_OIS2N_Msk               @ Output Idle state 2 OC2N output
.equ TIM_CR2_OIS3_Pos,      12
.equ TIM_CR2_OIS3_Msk,      0x1<<TIM_CR2_OIS3_Pos               @ 0x00001000
.equ TIM_CR2_OIS3,      TIM_CR2_OIS3_Msk               @ Output Idle state 3 OC3 output
.equ TIM_CR2_OIS3N_Pos,      13
.equ TIM_CR2_OIS3N_Msk,      0x1<<TIM_CR2_OIS3N_Pos               @ 0x00002000
.equ TIM_CR2_OIS3N,      TIM_CR2_OIS3N_Msk               @ Output Idle state 3 OC3N output
.equ TIM_CR2_OIS4_Pos,      14
.equ TIM_CR2_OIS4_Msk,      0x1<<TIM_CR2_OIS4_Pos               @ 0x00004000
.equ TIM_CR2_OIS4,      TIM_CR2_OIS4_Msk               @ Output Idle state 4 OC4 output

 @ ****************** Bit definition for TIM_SMCR register *****************
.equ TIM_SMCR_SMS_Pos,      0
.equ TIM_SMCR_SMS_Msk,      0x7<<TIM_SMCR_SMS_Pos               @ 0x00000007
.equ TIM_SMCR_SMS,      TIM_SMCR_SMS_Msk               @ SMS[2:0] bits Slave mode selection
.equ TIM_SMCR_SMS_0,      0x1<<TIM_SMCR_SMS_Pos               @ 0x00000001
.equ TIM_SMCR_SMS_1,      0x2<<TIM_SMCR_SMS_Pos               @ 0x00000002
.equ TIM_SMCR_SMS_2,      0x3<<TIM_SMCR_SMS_Pos               @ 0x00000003
.equ TIM_SMCR_SMS_3,      0x4<<TIM_SMCR_SMS_Pos               @ 0x00000004
.equ TIM_SMCR_SMS_4,      0x5<<TIM_SMCR_SMS_Pos               @ 0x00000005
.equ TIM_SMCR_SMS_5,      0x6<<TIM_SMCR_SMS_Pos               @ 0x00000006

.equ TIM_SMCR_TS_Pos,      4
.equ TIM_SMCR_TS_Msk,      0x7<<TIM_SMCR_TS_Pos               @ 0x00000070
.equ TIM_SMCR_TS,      TIM_SMCR_TS_Msk               @ TS[2:0] bits Trigger selection
.equ TIM_SMCR_TS_0,      0x1<<TIM_SMCR_TS_Pos               @ 0x00000010
.equ TIM_SMCR_TS_1,      0x2<<TIM_SMCR_TS_Pos               @ 0x00000020
.equ TIM_SMCR_TS_2,      0x4<<TIM_SMCR_TS_Pos               @ 0x00000040
.equ TIM_SMCR_TS_3,      0x5<<TIM_SMCR_TS_Pos               @ 101

.equ TIM_SMCR_MSM_Pos,      7
.equ TIM_SMCR_MSM_Msk,      0x1<<TIM_SMCR_MSM_Pos               @ 0x00000080
.equ TIM_SMCR_MSM,      TIM_SMCR_MSM_Msk               @ Master/slave mode

.equ TIM_SMCR_ETF_Pos,      8
.equ TIM_SMCR_ETF_Msk,      0xF<<TIM_SMCR_ETF_Pos               @ 0x00000F00
.equ TIM_SMCR_ETF,      TIM_SMCR_ETF_Msk               @ ETF[3:0] bits External trigger filter
.equ TIM_SMCR_ETF_0,      0x1<<TIM_SMCR_ETF_Pos               @ 0x00000100
.equ TIM_SMCR_ETF_1,      0x2<<TIM_SMCR_ETF_Pos               @ 0x00000200
.equ TIM_SMCR_ETF_2,      0x4<<TIM_SMCR_ETF_Pos               @ 0x00000400
.equ TIM_SMCR_ETF_3,      0x8<<TIM_SMCR_ETF_Pos               @ 0x00000800

.equ TIM_SMCR_ETPS_Pos,      12
.equ TIM_SMCR_ETPS_Msk,      0x3<<TIM_SMCR_ETPS_Pos               @ 0x00003000
.equ TIM_SMCR_ETPS,      TIM_SMCR_ETPS_Msk               @ ETPS[1:0] bits External trigger prescaler
.equ TIM_SMCR_ETPS_0,      0x1<<TIM_SMCR_ETPS_Pos               @ 0x00001000
.equ TIM_SMCR_ETPS_1,      0x2<<TIM_SMCR_ETPS_Pos               @ 0x00002000

.equ TIM_SMCR_ECE_Pos,      14
.equ TIM_SMCR_ECE_Msk,      0x1<<TIM_SMCR_ECE_Pos               @ 0x00004000
.equ TIM_SMCR_ECE,      TIM_SMCR_ECE_Msk               @ External clock enable
.equ TIM_SMCR_ETP_Pos,      15
.equ TIM_SMCR_ETP_Msk,      0x1<<TIM_SMCR_ETP_Pos               @ 0x00008000
.equ TIM_SMCR_ETP,      TIM_SMCR_ETP_Msk               @ External trigger polarity

 @ ****************** Bit definition for TIM_DIER register *****************
.equ TIM_DIER_UIE_Pos,      0
.equ TIM_DIER_UIE_Msk,      0x1<<TIM_DIER_UIE_Pos               @ 0x00000001
.equ TIM_DIER_UIE,      TIM_DIER_UIE_Msk               @ Update interrupt enable
.equ TIM_DIER_CC1IE_Pos,      1
.equ TIM_DIER_CC1IE_Msk,      0x1<<TIM_DIER_CC1IE_Pos               @ 0x00000002
.equ TIM_DIER_CC1IE,      TIM_DIER_CC1IE_Msk               @ Capture/Compare 1 interrupt enable
.equ TIM_DIER_CC2IE_Pos,      2
.equ TIM_DIER_CC2IE_Msk,      0x1<<TIM_DIER_CC2IE_Pos               @ 0x00000004
.equ TIM_DIER_CC2IE,      TIM_DIER_CC2IE_Msk               @ Capture/Compare 2 interrupt enable
.equ TIM_DIER_CC3IE_Pos,      3
.equ TIM_DIER_CC3IE_Msk,      0x1<<TIM_DIER_CC3IE_Pos               @ 0x00000008
.equ TIM_DIER_CC3IE,      TIM_DIER_CC3IE_Msk               @ Capture/Compare 3 interrupt enable
.equ TIM_DIER_CC4IE_Pos,      4
.equ TIM_DIER_CC4IE_Msk,      0x1<<TIM_DIER_CC4IE_Pos               @ 0x00000010
.equ TIM_DIER_CC4IE,      TIM_DIER_CC4IE_Msk               @ Capture/Compare 4 interrupt enable
.equ TIM_DIER_COMIE_Pos,      5
.equ TIM_DIER_COMIE_Msk,      0x1<<TIM_DIER_COMIE_Pos               @ 0x00000020
.equ TIM_DIER_COMIE,      TIM_DIER_COMIE_Msk               @ COM interrupt enable
.equ TIM_DIER_TIE_Pos,      6
.equ TIM_DIER_TIE_Msk,      0x1<<TIM_DIER_TIE_Pos               @ 0x00000040
.equ TIM_DIER_TIE,      TIM_DIER_TIE_Msk               @ Trigger interrupt enable
.equ TIM_DIER_BIE_Pos,      7
.equ TIM_DIER_BIE_Msk,      0x1<<TIM_DIER_BIE_Pos               @ 0x00000080
.equ TIM_DIER_BIE,      TIM_DIER_BIE_Msk               @ Break interrupt enable
.equ TIM_DIER_UDE_Pos,      8
.equ TIM_DIER_UDE_Msk,      0x1<<TIM_DIER_UDE_Pos               @ 0x00000100
.equ TIM_DIER_UDE,      TIM_DIER_UDE_Msk               @ Update DMA request enable
.equ TIM_DIER_CC1DE_Pos,      9
.equ TIM_DIER_CC1DE_Msk,      0x1<<TIM_DIER_CC1DE_Pos               @ 0x00000200
.equ TIM_DIER_CC1DE,      TIM_DIER_CC1DE_Msk               @ Capture/Compare 1 DMA request enable
.equ TIM_DIER_CC2DE_Pos,      10
.equ TIM_DIER_CC2DE_Msk,      0x1<<TIM_DIER_CC2DE_Pos               @ 0x00000400
.equ TIM_DIER_CC2DE,      TIM_DIER_CC2DE_Msk               @ Capture/Compare 2 DMA request enable
.equ TIM_DIER_CC3DE_Pos,      11
.equ TIM_DIER_CC3DE_Msk,      0x1<<TIM_DIER_CC3DE_Pos               @ 0x00000800
.equ TIM_DIER_CC3DE,      TIM_DIER_CC3DE_Msk               @ Capture/Compare 3 DMA request enable
.equ TIM_DIER_CC4DE_Pos,      12
.equ TIM_DIER_CC4DE_Msk,      0x1<<TIM_DIER_CC4DE_Pos               @ 0x00001000
.equ TIM_DIER_CC4DE,      TIM_DIER_CC4DE_Msk               @ Capture/Compare 4 DMA request enable
.equ TIM_DIER_COMDE_Pos,      13
.equ TIM_DIER_COMDE_Msk,      0x1<<TIM_DIER_COMDE_Pos               @ 0x00002000
.equ TIM_DIER_COMDE,      TIM_DIER_COMDE_Msk               @ COM DMA request enable
.equ TIM_DIER_TDE_Pos,      14
.equ TIM_DIER_TDE_Msk,      0x1<<TIM_DIER_TDE_Pos               @ 0x00004000
.equ TIM_DIER_TDE,      TIM_DIER_TDE_Msk               @ Trigger DMA request enable

 @ ******************* Bit definition for TIM_SR register ******************
.equ TIM_SR_UIF_Pos,      0
.equ TIM_SR_UIF_Msk,      0x1<<TIM_SR_UIF_Pos               @ 0x00000001
.equ TIM_SR_UIF,      TIM_SR_UIF_Msk               @ Update interrupt Flag
.equ TIM_SR_CC1IF_Pos,      1
.equ TIM_SR_CC1IF_Msk,      0x1<<TIM_SR_CC1IF_Pos               @ 0x00000002
.equ TIM_SR_CC1IF,      TIM_SR_CC1IF_Msk               @ Capture/Compare 1 interrupt Flag
.equ TIM_SR_CC2IF_Pos,      2
.equ TIM_SR_CC2IF_Msk,      0x1<<TIM_SR_CC2IF_Pos               @ 0x00000004
.equ TIM_SR_CC2IF,      TIM_SR_CC2IF_Msk               @ Capture/Compare 2 interrupt Flag
.equ TIM_SR_CC3IF_Pos,      3
.equ TIM_SR_CC3IF_Msk,      0x1<<TIM_SR_CC3IF_Pos               @ 0x00000008
.equ TIM_SR_CC3IF,      TIM_SR_CC3IF_Msk               @ Capture/Compare 3 interrupt Flag
.equ TIM_SR_CC4IF_Pos,      4
.equ TIM_SR_CC4IF_Msk,      0x1<<TIM_SR_CC4IF_Pos               @ 0x00000010
.equ TIM_SR_CC4IF,      TIM_SR_CC4IF_Msk               @ Capture/Compare 4 interrupt Flag
.equ TIM_SR_COMIF_Pos,      5
.equ TIM_SR_COMIF_Msk,      0x1<<TIM_SR_COMIF_Pos               @ 0x00000020
.equ TIM_SR_COMIF,      TIM_SR_COMIF_Msk               @ COM interrupt Flag
.equ TIM_SR_TIF_Pos,      6
.equ TIM_SR_TIF_Msk,      0x1<<TIM_SR_TIF_Pos               @ 0x00000040
.equ TIM_SR_TIF,      TIM_SR_TIF_Msk               @ Trigger interrupt Flag
.equ TIM_SR_BIF_Pos,      7
.equ TIM_SR_BIF_Msk,      0x1<<TIM_SR_BIF_Pos               @ 0x00000080
.equ TIM_SR_BIF,      TIM_SR_BIF_Msk               @ Break interrupt Flag
.equ TIM_SR_CC1OF_Pos,      9
.equ TIM_SR_CC1OF_Msk,      0x1<<TIM_SR_CC1OF_Pos               @ 0x00000200
.equ TIM_SR_CC1OF,      TIM_SR_CC1OF_Msk               @ Capture/Compare 1 Overcapture Flag
.equ TIM_SR_CC2OF_Pos,      10
.equ TIM_SR_CC2OF_Msk,      0x1<<TIM_SR_CC2OF_Pos               @ 0x00000400
.equ TIM_SR_CC2OF,      TIM_SR_CC2OF_Msk               @ Capture/Compare 2 Overcapture Flag
.equ TIM_SR_CC3OF_Pos,      11
.equ TIM_SR_CC3OF_Msk,      0x1<<TIM_SR_CC3OF_Pos               @ 0x00000800
.equ TIM_SR_CC3OF,      TIM_SR_CC3OF_Msk               @ Capture/Compare 3 Overcapture Flag
.equ TIM_SR_CC4OF_Pos,      12
.equ TIM_SR_CC4OF_Msk,      0x1<<TIM_SR_CC4OF_Pos               @ 0x00001000
.equ TIM_SR_CC4OF,      TIM_SR_CC4OF_Msk               @ Capture/Compare 4 Overcapture Flag

 @ ****************** Bit definition for TIM_EGR register ******************
.equ TIM_EGR_UG_Pos,      0
.equ TIM_EGR_UG_Msk,      0x1<<TIM_EGR_UG_Pos               @ 0x00000001
.equ TIM_EGR_UG,      TIM_EGR_UG_Msk               @ Update Generation
.equ TIM_EGR_CC1G_Pos,      1
.equ TIM_EGR_CC1G_Msk,      0x1<<TIM_EGR_CC1G_Pos               @ 0x00000002
.equ TIM_EGR_CC1G,      TIM_EGR_CC1G_Msk               @ Capture/Compare 1 Generation
.equ TIM_EGR_CC2G_Pos,      2
.equ TIM_EGR_CC2G_Msk,      0x1<<TIM_EGR_CC2G_Pos               @ 0x00000004
.equ TIM_EGR_CC2G,      TIM_EGR_CC2G_Msk               @ Capture/Compare 2 Generation
.equ TIM_EGR_CC3G_Pos,      3
.equ TIM_EGR_CC3G_Msk,      0x1<<TIM_EGR_CC3G_Pos               @ 0x00000008
.equ TIM_EGR_CC3G,      TIM_EGR_CC3G_Msk               @ Capture/Compare 3 Generation
.equ TIM_EGR_CC4G_Pos,      4
.equ TIM_EGR_CC4G_Msk,      0x1<<TIM_EGR_CC4G_Pos               @ 0x00000010
.equ TIM_EGR_CC4G,      TIM_EGR_CC4G_Msk               @ Capture/Compare 4 Generation
.equ TIM_EGR_COMG_Pos,      5
.equ TIM_EGR_COMG_Msk,      0x1<<TIM_EGR_COMG_Pos               @ 0x00000020
.equ TIM_EGR_COMG,      TIM_EGR_COMG_Msk               @ Capture/Compare Control Update Generation
.equ TIM_EGR_TG_Pos,      6
.equ TIM_EGR_TG_Msk,      0x1<<TIM_EGR_TG_Pos               @ 0x00000040
.equ TIM_EGR_TG,      TIM_EGR_TG_Msk               @ Trigger Generation
.equ TIM_EGR_BG_Pos,      7
.equ TIM_EGR_BG_Msk,      0x1<<TIM_EGR_BG_Pos               @ 0x00000080
.equ TIM_EGR_BG,      TIM_EGR_BG_Msk               @ Break Generation

 @ ***************** Bit definition for TIM_CCMR1 register *****************
.equ TIM_CCMR1_CC1S_Pos,      0
.equ TIM_CCMR1_CC1S_Msk,      0x3<<TIM_CCMR1_CC1S_Pos               @ 0x00000003
.equ TIM_CCMR1_CC1S,      TIM_CCMR1_CC1S_Msk               @ CC1S[1:0] bits Capture/Compare 1 Selection
.equ TIM_CCMR1_CC1S_0,      0x1<<TIM_CCMR1_CC1S_Pos               @ 0x00000001
.equ TIM_CCMR1_CC1S_1,      0x2<<TIM_CCMR1_CC1S_Pos               @ 0x00000002

.equ TIM_CCMR1_OC1FE_Pos,      2
.equ TIM_CCMR1_OC1FE_Msk,      0x1<<TIM_CCMR1_OC1FE_Pos               @ 0x00000004
.equ TIM_CCMR1_OC1FE,      TIM_CCMR1_OC1FE_Msk               @ Output Compare 1 Fast enable
.equ TIM_CCMR1_OC1PE_Pos,      3
.equ TIM_CCMR1_OC1PE_Msk,      0x1<<TIM_CCMR1_OC1PE_Pos               @ 0x00000008
.equ TIM_CCMR1_OC1PE,      TIM_CCMR1_OC1PE_Msk               @ Output Compare 1 Preload enable

.equ TIM_CCMR1_OC1M_Pos,      4
.equ TIM_CCMR1_OC1M_Msk,      0x7<<TIM_CCMR1_OC1M_Pos               @ 0x00000070
.equ TIM_CCMR1_OC1M,      TIM_CCMR1_OC1M_Msk               @ OC1M[2:0] bits Output Compare 1 Mode
.equ TIM_CCMR1_OC1M_0,      0x1<<TIM_CCMR1_OC1M_Pos               @ 0x00000010
.equ TIM_CCMR1_OC1M_1,      0x2<<TIM_CCMR1_OC1M_Pos               @ 0x00000020
.equ TIM_CCMR1_OC1M_2,      0x3<<TIM_CCMR1_OC1M_Pos               @ 0x00000030
.equ TIM_CCMR1_OC1M_3,      0x4<<TIM_CCMR1_OC1M_Pos               @ 0x00000040
.equ TIM_CCMR1_OC1M_4,      0x5<<TIM_CCMR1_OC1M_Pos               @ 0x00000050
.equ TIM_CCMR1_OC1M_5,      0x6<<TIM_CCMR1_OC1M_Pos               @ 0x00000060

.equ TIM_CCMR1_OC1CE_Pos,      7
.equ TIM_CCMR1_OC1CE_Msk,      0x1<<TIM_CCMR1_OC1CE_Pos               @ 0x00000080
.equ TIM_CCMR1_OC1CE,      TIM_CCMR1_OC1CE_Msk               @ Output Compare 1Clear Enable

.equ TIM_CCMR1_CC2S_Pos,      8
.equ TIM_CCMR1_CC2S_Msk,      0x3<<TIM_CCMR1_CC2S_Pos               @ 0x00000300
.equ TIM_CCMR1_CC2S,      TIM_CCMR1_CC2S_Msk               @ CC2S[1:0] bits Capture/Compare 2 Selection
.equ TIM_CCMR1_CC2S_0,      0x1<<TIM_CCMR1_CC2S_Pos               @ 0x00000100
.equ TIM_CCMR1_CC2S_1,      0x2<<TIM_CCMR1_CC2S_Pos               @ 0x00000200

.equ TIM_CCMR1_OC2FE_Pos,      10
.equ TIM_CCMR1_OC2FE_Msk,      0x1<<TIM_CCMR1_OC2FE_Pos               @ 0x00000400
.equ TIM_CCMR1_OC2FE,      TIM_CCMR1_OC2FE_Msk               @ Output Compare 2 Fast enable
.equ TIM_CCMR1_OC2PE_Pos,      11
.equ TIM_CCMR1_OC2PE_Msk,      0x1<<TIM_CCMR1_OC2PE_Pos               @ 0x00000800
.equ TIM_CCMR1_OC2PE,      TIM_CCMR1_OC2PE_Msk               @ Output Compare 2 Preload enable

.equ TIM_CCMR1_OC2M_Pos,      12
.equ TIM_CCMR1_OC2M_Msk,      0x7<<TIM_CCMR1_OC2M_Pos               @ 0x00007000
.equ TIM_CCMR1_OC2M,      TIM_CCMR1_OC2M_Msk               @ OC2M[2:0] bits Output Compare 2 Mode
.equ TIM_CCMR1_OC2M_0,      0x1<<TIM_CCMR1_OC2M_Pos               @ 0x00001000
.equ TIM_CCMR1_OC2M_1,      0x2<<TIM_CCMR1_OC2M_Pos               @ 0x00002000
.equ TIM_CCMR1_OC2M_2,      0x4<<TIM_CCMR1_OC2M_Pos               @ 0x00004000

.equ TIM_CCMR1_OC2CE_Pos,      15
.equ TIM_CCMR1_OC2CE_Msk,      0x1<<TIM_CCMR1_OC2CE_Pos               @ 0x00008000
.equ TIM_CCMR1_OC2CE,      TIM_CCMR1_OC2CE_Msk               @ Output Compare 2 Clear Enable

 @ ---------------------------------------------------------------------------

.equ TIM_CCMR1_IC1PSC_Pos,      2
.equ TIM_CCMR1_IC1PSC_Msk,      0x3<<TIM_CCMR1_IC1PSC_Pos               @ 0x0000000C
.equ TIM_CCMR1_IC1PSC,      TIM_CCMR1_IC1PSC_Msk               @ IC1PSC[1:0] bits Input Capture 1 Prescaler
.equ TIM_CCMR1_IC1PSC_0,      0x1<<TIM_CCMR1_IC1PSC_Pos               @ 0x00000004
.equ TIM_CCMR1_IC1PSC_1,      0x2<<TIM_CCMR1_IC1PSC_Pos               @ 0x00000008

.equ TIM_CCMR1_IC1F_Pos,      4
.equ TIM_CCMR1_IC1F_Msk,      0xF<<TIM_CCMR1_IC1F_Pos               @ 0x000000F0
.equ TIM_CCMR1_IC1F,      TIM_CCMR1_IC1F_Msk               @ IC1F[3:0] bits Input Capture 1 Filter
.equ TIM_CCMR1_IC1F_0,      0x1<<TIM_CCMR1_IC1F_Pos               @ 0x00000010
.equ TIM_CCMR1_IC1F_1,      0x2<<TIM_CCMR1_IC1F_Pos               @ 0x00000020
.equ TIM_CCMR1_IC1F_2,      0x4<<TIM_CCMR1_IC1F_Pos               @ 0x00000040
.equ TIM_CCMR1_IC1F_3,      0x8<<TIM_CCMR1_IC1F_Pos               @ 0x00000080

.equ TIM_CCMR1_IC2PSC_Pos,      10
.equ TIM_CCMR1_IC2PSC_Msk,      0x3<<TIM_CCMR1_IC2PSC_Pos               @ 0x00000C00
.equ TIM_CCMR1_IC2PSC,      TIM_CCMR1_IC2PSC_Msk               @ IC2PSC[1:0] bits Input Capture 2 Prescaler
.equ TIM_CCMR1_IC2PSC_0,      0x1<<TIM_CCMR1_IC2PSC_Pos               @ 0x00000400
.equ TIM_CCMR1_IC2PSC_1,      0x2<<TIM_CCMR1_IC2PSC_Pos               @ 0x00000800

.equ TIM_CCMR1_IC2F_Pos,      12
.equ TIM_CCMR1_IC2F_Msk,      0xF<<TIM_CCMR1_IC2F_Pos               @ 0x0000F000
.equ TIM_CCMR1_IC2F,      TIM_CCMR1_IC2F_Msk               @ IC2F[3:0] bits Input Capture 2 Filter
.equ TIM_CCMR1_IC2F_0,      0x1<<TIM_CCMR1_IC2F_Pos               @ 0x00001000
.equ TIM_CCMR1_IC2F_1,      0x2<<TIM_CCMR1_IC2F_Pos               @ 0x00002000
.equ TIM_CCMR1_IC2F_2,      0x4<<TIM_CCMR1_IC2F_Pos               @ 0x00004000
.equ TIM_CCMR1_IC2F_3,      0x8<<TIM_CCMR1_IC2F_Pos               @ 0x00008000

 @ ***************** Bit definition for TIM_CCMR2 register *****************
.equ TIM_CCMR2_CC3S_Pos,      0
.equ TIM_CCMR2_CC3S_Msk,      0x3<<TIM_CCMR2_CC3S_Pos               @ 0x00000003
.equ TIM_CCMR2_CC3S,      TIM_CCMR2_CC3S_Msk               @ CC3S[1:0] bits Capture/Compare 3 Selection
.equ TIM_CCMR2_CC3S_0,      0x1<<TIM_CCMR2_CC3S_Pos               @ 0x00000001
.equ TIM_CCMR2_CC3S_1,      0x2<<TIM_CCMR2_CC3S_Pos               @ 0x00000002

.equ TIM_CCMR2_OC3FE_Pos,      2
.equ TIM_CCMR2_OC3FE_Msk,      0x1<<TIM_CCMR2_OC3FE_Pos               @ 0x00000004
.equ TIM_CCMR2_OC3FE,      TIM_CCMR2_OC3FE_Msk               @ Output Compare 3 Fast enable
.equ TIM_CCMR2_OC3PE_Pos,      3
.equ TIM_CCMR2_OC3PE_Msk,      0x1<<TIM_CCMR2_OC3PE_Pos               @ 0x00000008
.equ TIM_CCMR2_OC3PE,      TIM_CCMR2_OC3PE_Msk               @ Output Compare 3 Preload enable

.equ TIM_CCMR2_OC3M_Pos,      4
.equ TIM_CCMR2_OC3M_Msk,      0x7<<TIM_CCMR2_OC3M_Pos               @ 0x00000070
.equ TIM_CCMR2_OC3M,      TIM_CCMR2_OC3M_Msk               @ OC3M[2:0] bits Output Compare 3 Mode
.equ TIM_CCMR2_OC3M_0,      0x1<<TIM_CCMR2_OC3M_Pos               @ 0x00000010
.equ TIM_CCMR2_OC3M_1,      0x2<<TIM_CCMR2_OC3M_Pos               @ 0x00000020
.equ TIM_CCMR2_OC3M_2,      0x3<<TIM_CCMR2_OC3M_Pos               @ 0x00000030
.equ TIM_CCMR2_OC3M_3,      0x4<<TIM_CCMR2_OC3M_Pos               @ 0x00000040
.equ TIM_CCMR2_OC3M_4,      0x5<<TIM_CCMR2_OC3M_Pos               @ 0x00000050
.equ TIM_CCMR2_OC3M_5,      0x6<<TIM_CCMR2_OC3M_Pos               @ 0x00000060

.equ TIM_CCMR2_OC3CE_Pos,      7
.equ TIM_CCMR2_OC3CE_Msk,      0x1<<TIM_CCMR2_OC3CE_Pos               @ 0x00000080
.equ TIM_CCMR2_OC3CE,      TIM_CCMR2_OC3CE_Msk               @ Output Compare 3 Clear Enable

.equ TIM_CCMR2_CC4S_Pos,      8
.equ TIM_CCMR2_CC4S_Msk,      0x3<<TIM_CCMR2_CC4S_Pos               @ 0x00000300
.equ TIM_CCMR2_CC4S,      TIM_CCMR2_CC4S_Msk               @ CC4S[1:0] bits Capture/Compare 4 Selection
.equ TIM_CCMR2_CC4S_0,      0x1<<TIM_CCMR2_CC4S_Pos               @ 0x00000100
.equ TIM_CCMR2_CC4S_1,      0x2<<TIM_CCMR2_CC4S_Pos               @ 0x00000200

.equ TIM_CCMR2_OC4FE_Pos,      10
.equ TIM_CCMR2_OC4FE_Msk,      0x1<<TIM_CCMR2_OC4FE_Pos               @ 0x00000400
.equ TIM_CCMR2_OC4FE,      TIM_CCMR2_OC4FE_Msk               @ Output Compare 4 Fast enable
.equ TIM_CCMR2_OC4PE_Pos,      11
.equ TIM_CCMR2_OC4PE_Msk,      0x1<<TIM_CCMR2_OC4PE_Pos               @ 0x00000800
.equ TIM_CCMR2_OC4PE,      TIM_CCMR2_OC4PE_Msk               @ Output Compare 4 Preload enable

.equ TIM_CCMR2_OC4M_Pos,      12
.equ TIM_CCMR2_OC4M_Msk,      0x7<<TIM_CCMR2_OC4M_Pos               @ 0x00007000
.equ TIM_CCMR2_OC4M,      TIM_CCMR2_OC4M_Msk               @ OC4M[2:0] bits Output Compare 4 Mode
.equ TIM_CCMR2_OC4M_0,      0x1<<TIM_CCMR2_OC4M_Pos               @ 0x00001000
.equ TIM_CCMR2_OC4M_1,      0x2<<TIM_CCMR2_OC4M_Pos               @ 0x00002000
.equ TIM_CCMR2_OC4M_2,      0x4<<TIM_CCMR2_OC4M_Pos               @ 0x00004000

.equ TIM_CCMR2_OC4CE_Pos,      15
.equ TIM_CCMR2_OC4CE_Msk,      0x1<<TIM_CCMR2_OC4CE_Pos               @ 0x00008000
.equ TIM_CCMR2_OC4CE,      TIM_CCMR2_OC4CE_Msk               @ Output Compare 4 Clear Enable

 @ ---------------------------------------------------------------------------

.equ TIM_CCMR2_IC3PSC_Pos,      2
.equ TIM_CCMR2_IC3PSC_Msk,      0x3<<TIM_CCMR2_IC3PSC_Pos               @ 0x0000000C
.equ TIM_CCMR2_IC3PSC,      TIM_CCMR2_IC3PSC_Msk               @ IC3PSC[1:0] bits Input Capture 3 Prescaler
.equ TIM_CCMR2_IC3PSC_0,      0x1<<TIM_CCMR2_IC3PSC_Pos               @ 0x00000004
.equ TIM_CCMR2_IC3PSC_1,      0x2<<TIM_CCMR2_IC3PSC_Pos               @ 0x00000008

.equ TIM_CCMR2_IC3F_Pos,      4
.equ TIM_CCMR2_IC3F_Msk,      0xF<<TIM_CCMR2_IC3F_Pos               @ 0x000000F0
.equ TIM_CCMR2_IC3F,      TIM_CCMR2_IC3F_Msk               @ IC3F[3:0] bits Input Capture 3 Filter
.equ TIM_CCMR2_IC3F_0,      0x1<<TIM_CCMR2_IC3F_Pos               @ 0x00000010
.equ TIM_CCMR2_IC3F_1,      0x2<<TIM_CCMR2_IC3F_Pos               @ 0x00000020
.equ TIM_CCMR2_IC3F_2,      0x4<<TIM_CCMR2_IC3F_Pos               @ 0x00000040
.equ TIM_CCMR2_IC3F_3,      0x8<<TIM_CCMR2_IC3F_Pos               @ 0x00000080

.equ TIM_CCMR2_IC4PSC_Pos,      10
.equ TIM_CCMR2_IC4PSC_Msk,      0x3<<TIM_CCMR2_IC4PSC_Pos               @ 0x00000C00
.equ TIM_CCMR2_IC4PSC,      TIM_CCMR2_IC4PSC_Msk               @ IC4PSC[1:0] bits Input Capture 4 Prescaler
.equ TIM_CCMR2_IC4PSC_0,      0x1<<TIM_CCMR2_IC4PSC_Pos               @ 0x00000400
.equ TIM_CCMR2_IC4PSC_1,      0x2<<TIM_CCMR2_IC4PSC_Pos               @ 0x00000800

.equ TIM_CCMR2_IC4F_Pos,      12
.equ TIM_CCMR2_IC4F_Msk,      0xF<<TIM_CCMR2_IC4F_Pos               @ 0x0000F000
.equ TIM_CCMR2_IC4F,      TIM_CCMR2_IC4F_Msk               @ IC4F[3:0] bits Input Capture 4 Filter
.equ TIM_CCMR2_IC4F_0,      0x1<<TIM_CCMR2_IC4F_Pos               @ 0x00001000
.equ TIM_CCMR2_IC4F_1,      0x2<<TIM_CCMR2_IC4F_Pos               @ 0x00002000
.equ TIM_CCMR2_IC4F_2,      0x4<<TIM_CCMR2_IC4F_Pos               @ 0x00004000
.equ TIM_CCMR2_IC4F_3,      0x8<<TIM_CCMR2_IC4F_Pos               @ 0x00008000

 @ ****************** Bit definition for TIM_CCER register *****************
.equ TIM_CCER_CC1E_Pos,      0
.equ TIM_CCER_CC1E_Msk,      0x1<<TIM_CCER_CC1E_Pos               @ 0x00000001
.equ TIM_CCER_CC1E,      TIM_CCER_CC1E_Msk               @ Capture/Compare 1 output enable
.equ TIM_CCER_CC1P_Pos,      1
.equ TIM_CCER_CC1P_Msk,      0x1<<TIM_CCER_CC1P_Pos               @ 0x00000002
.equ TIM_CCER_CC1P,      TIM_CCER_CC1P_Msk               @ Capture/Compare 1 output Polarity
.equ TIM_CCER_CC1NE_Pos,      2
.equ TIM_CCER_CC1NE_Msk,      0x1<<TIM_CCER_CC1NE_Pos               @ 0x00000004
.equ TIM_CCER_CC1NE,      TIM_CCER_CC1NE_Msk               @ Capture/Compare 1 Complementary output enable
.equ TIM_CCER_CC1NP_Pos,      3
.equ TIM_CCER_CC1NP_Msk,      0x1<<TIM_CCER_CC1NP_Pos               @ 0x00000008
.equ TIM_CCER_CC1NP,      TIM_CCER_CC1NP_Msk               @ Capture/Compare 1 Complementary output Polarity
.equ TIM_CCER_CC2E_Pos,      4
.equ TIM_CCER_CC2E_Msk,      0x1<<TIM_CCER_CC2E_Pos               @ 0x00000010
.equ TIM_CCER_CC2E,      TIM_CCER_CC2E_Msk               @ Capture/Compare 2 output enable
.equ TIM_CCER_CC2P_Pos,      5
.equ TIM_CCER_CC2P_Msk,      0x1<<TIM_CCER_CC2P_Pos               @ 0x00000020
.equ TIM_CCER_CC2P,      TIM_CCER_CC2P_Msk               @ Capture/Compare 2 output Polarity
.equ TIM_CCER_CC2NE_Pos,      6
.equ TIM_CCER_CC2NE_Msk,      0x1<<TIM_CCER_CC2NE_Pos               @ 0x00000040
.equ TIM_CCER_CC2NE,      TIM_CCER_CC2NE_Msk               @ Capture/Compare 2 Complementary output enable
.equ TIM_CCER_CC2NP_Pos,      7
.equ TIM_CCER_CC2NP_Msk,      0x1<<TIM_CCER_CC2NP_Pos               @ 0x00000080
.equ TIM_CCER_CC2NP,      TIM_CCER_CC2NP_Msk               @ Capture/Compare 2 Complementary output Polarity
.equ TIM_CCER_CC3E_Pos,      8
.equ TIM_CCER_CC3E_Msk,      0x1<<TIM_CCER_CC3E_Pos               @ 0x00000100
.equ TIM_CCER_CC3E,      TIM_CCER_CC3E_Msk               @ Capture/Compare 3 output enable
.equ TIM_CCER_CC3P_Pos,      9
.equ TIM_CCER_CC3P_Msk,      0x1<<TIM_CCER_CC3P_Pos               @ 0x00000200
.equ TIM_CCER_CC3P,      TIM_CCER_CC3P_Msk               @ Capture/Compare 3 output Polarity
.equ TIM_CCER_CC3NE_Pos,      10
.equ TIM_CCER_CC3NE_Msk,      0x1<<TIM_CCER_CC3NE_Pos               @ 0x00000400
.equ TIM_CCER_CC3NE,      TIM_CCER_CC3NE_Msk               @ Capture/Compare 3 Complementary output enable
.equ TIM_CCER_CC3NP_Pos,      11
.equ TIM_CCER_CC3NP_Msk,      0x1<<TIM_CCER_CC3NP_Pos               @ 0x00000800
.equ TIM_CCER_CC3NP,      TIM_CCER_CC3NP_Msk               @ Capture/Compare 3 Complementary output Polarity
.equ TIM_CCER_CC4E_Pos,      12
.equ TIM_CCER_CC4E_Msk,      0x1<<TIM_CCER_CC4E_Pos               @ 0x00001000
.equ TIM_CCER_CC4E,      TIM_CCER_CC4E_Msk               @ Capture/Compare 4 output enable
.equ TIM_CCER_CC4P_Pos,      13
.equ TIM_CCER_CC4P_Msk,      0x1<<TIM_CCER_CC4P_Pos               @ 0x00002000
.equ TIM_CCER_CC4P,      TIM_CCER_CC4P_Msk               @ Capture/Compare 4 output Polarity

 @ ****************** Bit definition for TIM_CNT register ******************
.equ TIM_CNT_CNT_Pos,      0
.equ TIM_CNT_CNT_Msk,      0xFFFFFFFF<<TIM_CNT_CNT_Pos               @ 0xFFFFFFFF
.equ TIM_CNT_CNT,      TIM_CNT_CNT_Msk               @ Counter Value

 @ ****************** Bit definition for TIM_PSC register ******************
.equ TIM_PSC_PSC_Pos,      0
.equ TIM_PSC_PSC_Msk,      0xFFFF<<TIM_PSC_PSC_Pos               @ 0x0000FFFF
.equ TIM_PSC_PSC,      TIM_PSC_PSC_Msk               @ Prescaler Value

 @ ****************** Bit definition for TIM_ARR register ******************
.equ TIM_ARR_ARR_Pos,      0
.equ TIM_ARR_ARR_Msk,      0xFFFFFFFF<<TIM_ARR_ARR_Pos               @ 0xFFFFFFFF
.equ TIM_ARR_ARR,      TIM_ARR_ARR_Msk               @ actual auto-reload Value

 @ ****************** Bit definition for TIM_RCR register ******************
.equ TIM_RCR_REP_Pos,      0
.equ TIM_RCR_REP_Msk,      0xFF<<TIM_RCR_REP_Pos               @ 0x000000FF
.equ TIM_RCR_REP,      TIM_RCR_REP_Msk               @ Repetition Counter Value

 @ ****************** Bit definition for TIM_CCR1 register *****************
.equ TIM_CCR1_CCR1_Pos,      0
.equ TIM_CCR1_CCR1_Msk,      0xFFFF<<TIM_CCR1_CCR1_Pos               @ 0x0000FFFF
.equ TIM_CCR1_CCR1,      TIM_CCR1_CCR1_Msk               @ Capture/Compare 1 Value

 @ ****************** Bit definition for TIM_CCR2 register *****************
.equ TIM_CCR2_CCR2_Pos,      0
.equ TIM_CCR2_CCR2_Msk,      0xFFFF<<TIM_CCR2_CCR2_Pos               @ 0x0000FFFF
.equ TIM_CCR2_CCR2,      TIM_CCR2_CCR2_Msk               @ Capture/Compare 2 Value

 @ ****************** Bit definition for TIM_CCR3 register *****************
.equ TIM_CCR3_CCR3_Pos,      0
.equ TIM_CCR3_CCR3_Msk,      0xFFFF<<TIM_CCR3_CCR3_Pos               @ 0x0000FFFF
.equ TIM_CCR3_CCR3,      TIM_CCR3_CCR3_Msk               @ Capture/Compare 3 Value

 @ ****************** Bit definition for TIM_CCR4 register *****************
.equ TIM_CCR4_CCR4_Pos,      0
.equ TIM_CCR4_CCR4_Msk,      0xFFFF<<TIM_CCR4_CCR4_Pos               @ 0x0000FFFF
.equ TIM_CCR4_CCR4,      TIM_CCR4_CCR4_Msk               @ Capture/Compare 4 Value

 @ ****************** Bit definition for TIM_BDTR register *****************
.equ TIM_BDTR_DTG_Pos,      0
.equ TIM_BDTR_DTG_Msk,      0xFF<<TIM_BDTR_DTG_Pos               @ 0x000000FF
.equ TIM_BDTR_DTG,      TIM_BDTR_DTG_Msk               @ DTG[0:7] bits Dead-Time Generator set-up
.equ TIM_BDTR_DTG_0,      0x01<<TIM_BDTR_DTG_Pos               @ 0x00000001
.equ TIM_BDTR_DTG_1,      0x02<<TIM_BDTR_DTG_Pos               @ 0x00000002
.equ TIM_BDTR_DTG_2,      0x04<<TIM_BDTR_DTG_Pos               @ 0x00000004
.equ TIM_BDTR_DTG_3,      0x08<<TIM_BDTR_DTG_Pos               @ 0x00000008
.equ TIM_BDTR_DTG_4,      0x10<<TIM_BDTR_DTG_Pos               @ 0x00000010
.equ TIM_BDTR_DTG_5,      0x20<<TIM_BDTR_DTG_Pos               @ 0x00000020
.equ TIM_BDTR_DTG_6,      0x40<<TIM_BDTR_DTG_Pos               @ 0x00000040
.equ TIM_BDTR_DTG_7,      0x80<<TIM_BDTR_DTG_Pos               @ 0x00000080

.equ TIM_BDTR_LOCK_Pos,      8
.equ TIM_BDTR_LOCK_Msk,      0x3<<TIM_BDTR_LOCK_Pos               @ 0x00000300
.equ TIM_BDTR_LOCK,      TIM_BDTR_LOCK_Msk               @ LOCK[1:0] bits Lock Configuration
.equ TIM_BDTR_LOCK_0,      0x1<<TIM_BDTR_LOCK_Pos               @ 0x00000100
.equ TIM_BDTR_LOCK_1,      0x2<<TIM_BDTR_LOCK_Pos               @ 0x00000200

.equ TIM_BDTR_OSSI_Pos,      10
.equ TIM_BDTR_OSSI_Msk,      0x1<<TIM_BDTR_OSSI_Pos               @ 0x00000400
.equ TIM_BDTR_OSSI,      TIM_BDTR_OSSI_Msk               @ Off-State Selection for Idle mode
.equ TIM_BDTR_OSSR_Pos,      11
.equ TIM_BDTR_OSSR_Msk,      0x1<<TIM_BDTR_OSSR_Pos               @ 0x00000800
.equ TIM_BDTR_OSSR,      TIM_BDTR_OSSR_Msk               @ Off-State Selection for Run mode
.equ TIM_BDTR_BKE_Pos,      12
.equ TIM_BDTR_BKE_Msk,      0x1<<TIM_BDTR_BKE_Pos               @ 0x00001000
.equ TIM_BDTR_BKE,      TIM_BDTR_BKE_Msk               @ Break enable
.equ TIM_BDTR_BKP_Pos,      13
.equ TIM_BDTR_BKP_Msk,      0x1<<TIM_BDTR_BKP_Pos               @ 0x00002000
.equ TIM_BDTR_BKP,      TIM_BDTR_BKP_Msk               @ Break Polarity
.equ TIM_BDTR_AOE_Pos,      14
.equ TIM_BDTR_AOE_Msk,      0x1<<TIM_BDTR_AOE_Pos               @ 0x00004000
.equ TIM_BDTR_AOE,      TIM_BDTR_AOE_Msk               @ Automatic Output enable
.equ TIM_BDTR_MOE_Pos,      15
.equ TIM_BDTR_MOE_Msk,      0x1<<TIM_BDTR_MOE_Pos               @ 0x00008000
.equ TIM_BDTR_MOE,      TIM_BDTR_MOE_Msk               @ Main Output enable

 @ ****************** Bit definition for TIM_DCR register ******************
.equ TIM_DCR_DBA_Pos,      0
.equ TIM_DCR_DBA_Msk,      0x1F<<TIM_DCR_DBA_Pos               @ 0x0000001F
.equ TIM_DCR_DBA,      TIM_DCR_DBA_Msk               @ DBA[4:0] bits DMA Base Address
.equ TIM_DCR_DBA_0,      0x01<<TIM_DCR_DBA_Pos               @ 0x00000001
.equ TIM_DCR_DBA_1,      0x02<<TIM_DCR_DBA_Pos               @ 0x00000002
.equ TIM_DCR_DBA_2,      0x04<<TIM_DCR_DBA_Pos               @ 0x00000004
.equ TIM_DCR_DBA_3,      0x08<<TIM_DCR_DBA_Pos               @ 0x00000008
.equ TIM_DCR_DBA_4,      0x10<<TIM_DCR_DBA_Pos               @ 0x00000010

.equ TIM_DCR_DBL_Pos,      8
.equ TIM_DCR_DBL_Msk,      0x1F<<TIM_DCR_DBL_Pos               @ 0x00001F00
.equ TIM_DCR_DBL,      TIM_DCR_DBL_Msk               @ DBL[4:0] bits DMA Burst Length
.equ TIM_DCR_DBL_0,      0x01<<TIM_DCR_DBL_Pos               @ 0x00000100
.equ TIM_DCR_DBL_1,      0x02<<TIM_DCR_DBL_Pos               @ 0x00000200
.equ TIM_DCR_DBL_2,      0x04<<TIM_DCR_DBL_Pos               @ 0x00000400
.equ TIM_DCR_DBL_3,      0x08<<TIM_DCR_DBL_Pos               @ 0x00000800
.equ TIM_DCR_DBL_4,      0x10<<TIM_DCR_DBL_Pos               @ 0x00001000

 @ ****************** Bit definition for TIM_DMAR register *****************
.equ TIM_DMAR_DMAB_Pos,      0
.equ TIM_DMAR_DMAB_Msk,      0xFFFF<<TIM_DMAR_DMAB_Pos               @ 0x0000FFFF
.equ TIM_DMAR_DMAB,      TIM_DMAR_DMAB_Msk               @ DMA register for burst accesses

 @ ****************************************************************************
 @
 @  Real-Time Clock
 @
 @ ****************************************************************************

 @ ****************** Bit definition for RTC_CRH register *******************
.equ RTC_CRH_SECIE_Pos,      0
.equ RTC_CRH_SECIE_Msk,      0x1<<RTC_CRH_SECIE_Pos               @ 0x00000001
.equ RTC_CRH_SECIE,      RTC_CRH_SECIE_Msk               @ Second Interrupt Enable
.equ RTC_CRH_ALRIE_Pos,      1
.equ RTC_CRH_ALRIE_Msk,      0x1<<RTC_CRH_ALRIE_Pos               @ 0x00000002
.equ RTC_CRH_ALRIE,      RTC_CRH_ALRIE_Msk               @ Alarm Interrupt Enable
.equ RTC_CRH_OWIE_Pos,      2
.equ RTC_CRH_OWIE_Msk,      0x1<<RTC_CRH_OWIE_Pos               @ 0x00000004
.equ RTC_CRH_OWIE,      RTC_CRH_OWIE_Msk               @ OverfloW Interrupt Enable

 @ ****************** Bit definition for RTC_CRL register *******************
.equ RTC_CRL_SECF_Pos,      0
.equ RTC_CRL_SECF_Msk,      0x1<<RTC_CRL_SECF_Pos               @ 0x00000001
.equ RTC_CRL_SECF,      RTC_CRL_SECF_Msk               @ Second Flag
.equ RTC_CRL_ALRF_Pos,      1
.equ RTC_CRL_ALRF_Msk,      0x1<<RTC_CRL_ALRF_Pos               @ 0x00000002
.equ RTC_CRL_ALRF,      RTC_CRL_ALRF_Msk               @ Alarm Flag
.equ RTC_CRL_OWF_Pos,      2
.equ RTC_CRL_OWF_Msk,      0x1<<RTC_CRL_OWF_Pos               @ 0x00000004
.equ RTC_CRL_OWF,      RTC_CRL_OWF_Msk               @ OverfloW Flag
.equ RTC_CRL_RSF_Pos,      3
.equ RTC_CRL_RSF_Msk,      0x1<<RTC_CRL_RSF_Pos               @ 0x00000008
.equ RTC_CRL_RSF,      RTC_CRL_RSF_Msk               @ Registers Synchronized Flag
.equ RTC_CRL_CNF_Pos,      4
.equ RTC_CRL_CNF_Msk,      0x1<<RTC_CRL_CNF_Pos               @ 0x00000010
.equ RTC_CRL_CNF,      RTC_CRL_CNF_Msk               @ Configuration Flag
.equ RTC_CRL_RTOFF_Pos,      5
.equ RTC_CRL_RTOFF_Msk,      0x1<<RTC_CRL_RTOFF_Pos               @ 0x00000020
.equ RTC_CRL_RTOFF,      RTC_CRL_RTOFF_Msk               @ RTC operation OFF

 @ ****************** Bit definition for RTC_PRLH register ******************
.equ RTC_PRLH_PRL_Pos,      0
.equ RTC_PRLH_PRL_Msk,      0xF<<RTC_PRLH_PRL_Pos               @ 0x0000000F
.equ RTC_PRLH_PRL,      RTC_PRLH_PRL_Msk               @ RTC Prescaler Reload Value High

 @ ****************** Bit definition for RTC_PRLL register ******************
.equ RTC_PRLL_PRL_Pos,      0
.equ RTC_PRLL_PRL_Msk,      0xFFFF<<RTC_PRLL_PRL_Pos               @ 0x0000FFFF
.equ RTC_PRLL_PRL,      RTC_PRLL_PRL_Msk               @ RTC Prescaler Reload Value Low

 @ ****************** Bit definition for RTC_DIVH register ******************
.equ RTC_DIVH_RTC_DIV_Pos,      0
.equ RTC_DIVH_RTC_DIV_Msk,      0xF<<RTC_DIVH_RTC_DIV_Pos               @ 0x0000000F
.equ RTC_DIVH_RTC_DIV,      RTC_DIVH_RTC_DIV_Msk               @ RTC Clock Divider High

 @ ****************** Bit definition for RTC_DIVL register ******************
.equ RTC_DIVL_RTC_DIV_Pos,      0
.equ RTC_DIVL_RTC_DIV_Msk,      0xFFFF<<RTC_DIVL_RTC_DIV_Pos               @ 0x0000FFFF
.equ RTC_DIVL_RTC_DIV,      RTC_DIVL_RTC_DIV_Msk               @ RTC Clock Divider Low

 @ ****************** Bit definition for RTC_CNTH register ******************
.equ RTC_CNTH_RTC_CNT_Pos,      0
.equ RTC_CNTH_RTC_CNT_Msk,      0xFFFF<<RTC_CNTH_RTC_CNT_Pos               @ 0x0000FFFF
.equ RTC_CNTH_RTC_CNT,      RTC_CNTH_RTC_CNT_Msk               @ RTC Counter High

 @ ****************** Bit definition for RTC_CNTL register ******************
.equ RTC_CNTL_RTC_CNT_Pos,      0
.equ RTC_CNTL_RTC_CNT_Msk,      0xFFFF<<RTC_CNTL_RTC_CNT_Pos               @ 0x0000FFFF
.equ RTC_CNTL_RTC_CNT,      RTC_CNTL_RTC_CNT_Msk               @ RTC Counter Low

 @ ****************** Bit definition for RTC_ALRH register ******************
.equ RTC_ALRH_RTC_ALR_Pos,      0
.equ RTC_ALRH_RTC_ALR_Msk,      0xFFFF<<RTC_ALRH_RTC_ALR_Pos               @ 0x0000FFFF
.equ RTC_ALRH_RTC_ALR,      RTC_ALRH_RTC_ALR_Msk               @ RTC Alarm High

 @ ****************** Bit definition for RTC_ALRL register ******************
.equ RTC_ALRL_RTC_ALR_Pos,      0
.equ RTC_ALRL_RTC_ALR_Msk,      0xFFFF<<RTC_ALRL_RTC_ALR_Pos               @ 0x0000FFFF
.equ RTC_ALRL_RTC_ALR,      RTC_ALRL_RTC_ALR_Msk               @ RTC Alarm Low

 @ ****************************************************************************
 @
 @  Independent WATCHDOG IWDG
 @
 @ ****************************************************************************

 @ ****************** Bit definition for IWDG_KR register *******************
.equ IWDG_KR_KEY_Pos,      0
.equ IWDG_KR_KEY_Msk,      0xFFFF<<IWDG_KR_KEY_Pos               @ 0x0000FFFF
.equ IWDG_KR_KEY,      IWDG_KR_KEY_Msk               @ Key value write only, read 0000h

 @ ****************** Bit definition for IWDG_PR register *******************
.equ IWDG_PR_PR_Pos,      0
.equ IWDG_PR_PR_Msk,      0x7<<IWDG_PR_PR_Pos               @ 0x00000007
.equ IWDG_PR_PR,      IWDG_PR_PR_Msk               @ PR[2:0] Prescaler divider
.equ IWDG_PR_PR_0,      0x1<<IWDG_PR_PR_Pos               @ 0x00000001
.equ IWDG_PR_PR_1,      0x2<<IWDG_PR_PR_Pos               @ 0x00000002
.equ IWDG_PR_PR_2,      0x4<<IWDG_PR_PR_Pos               @ 0x00000004

 @ ****************** Bit definition for IWDG_RLR register ******************
.equ IWDG_RLR_RL_Pos,      0
.equ IWDG_RLR_RL_Msk,      0xFFF<<IWDG_RLR_RL_Pos               @ 0x00000FFF
.equ IWDG_RLR_RL,      IWDG_RLR_RL_Msk               @ Watchdog counter reload value

 @ ****************** Bit definition for IWDG_SR register *******************
.equ IWDG_SR_PVU_Pos,      0
.equ IWDG_SR_PVU_Msk,      0x1<<IWDG_SR_PVU_Pos               @ 0x00000001
.equ IWDG_SR_PV,      IWDG_SR_PVU_Msk               @ Watchdog prescaler value update
.equ IWDG_SR_RVU_Pos,      1
.equ IWDG_SR_RVU_Msk,      0x1<<IWDG_SR_RVU_Pos               @ 0x00000002
.equ IWDG_SR_RV,      IWDG_SR_RVU_Msk               @ Watchdog counter reload value update

 @ ****************************************************************************
 @
 @  Window WATCHDOG WWDG
 @
 @ ****************************************************************************

 @ ****************** Bit definition for WWDG_CR register *******************
.equ WWDG_CR_T_Pos,      0
.equ WWDG_CR_T_Msk,      0x7F<<WWDG_CR_T_Pos               @ 0x0000007F
.equ WWDG_CR_T,      WWDG_CR_T_Msk               @ T[6:0] bits 7-Bit counter MSB to LSB
.equ WWDG_CR_T_0,      0x01<<WWDG_CR_T_Pos               @ 0x00000001
.equ WWDG_CR_T_1,      0x02<<WWDG_CR_T_Pos               @ 0x00000002
.equ WWDG_CR_T_2,      0x04<<WWDG_CR_T_Pos               @ 0x00000004
.equ WWDG_CR_T_3,      0x08<<WWDG_CR_T_Pos               @ 0x00000008
.equ WWDG_CR_T_4,      0x10<<WWDG_CR_T_Pos               @ 0x00000010
.equ WWDG_CR_T_5,      0x20<<WWDG_CR_T_Pos               @ 0x00000020
.equ WWDG_CR_T_6,      0x40<<WWDG_CR_T_Pos               @ 0x00000040

 @  Legacy defines
.equ WWDG_CR_T0,      WWDG_CR_T_0
.equ WWDG_CR_T1,      WWDG_CR_T_1
.equ WWDG_CR_T2,      WWDG_CR_T_2
.equ WWDG_CR_T3,      WWDG_CR_T_3
.equ WWDG_CR_T4,      WWDG_CR_T_4
.equ WWDG_CR_T5,      WWDG_CR_T_5
.equ WWDG_CR_T6,      WWDG_CR_T_6

.equ WWDG_CR_WDGA_Pos,      7
.equ WWDG_CR_WDGA_Msk,      0x1<<WWDG_CR_WDGA_Pos               @ 0x00000080
.equ WWDG_CR_WDGA,      WWDG_CR_WDGA_Msk               @ Activation bit

 @ ****************** Bit definition for WWDG_CFR register ******************
.equ WWDG_CFR_W_Pos,      0
.equ WWDG_CFR_W_Msk,      0x7F<<WWDG_CFR_W_Pos               @ 0x0000007F
.equ WWDG_CFR_W,      WWDG_CFR_W_Msk               @ W[6:0] bits 7-bit window value
.equ WWDG_CFR_W_0,      0x01<<WWDG_CFR_W_Pos               @ 0x00000001
.equ WWDG_CFR_W_1,      0x02<<WWDG_CFR_W_Pos               @ 0x00000002
.equ WWDG_CFR_W_2,      0x04<<WWDG_CFR_W_Pos               @ 0x00000004
.equ WWDG_CFR_W_3,      0x08<<WWDG_CFR_W_Pos               @ 0x00000008
.equ WWDG_CFR_W_4,      0x10<<WWDG_CFR_W_Pos               @ 0x00000010
.equ WWDG_CFR_W_5,      0x20<<WWDG_CFR_W_Pos               @ 0x00000020
.equ WWDG_CFR_W_6,      0x40<<WWDG_CFR_W_Pos               @ 0x00000040

 @  Legacy defines
.equ WWDG_CFR_W0,      WWDG_CFR_W_0
.equ WWDG_CFR_W1,      WWDG_CFR_W_1
.equ WWDG_CFR_W2,      WWDG_CFR_W_2
.equ WWDG_CFR_W3,      WWDG_CFR_W_3
.equ WWDG_CFR_W4,      WWDG_CFR_W_4
.equ WWDG_CFR_W5,      WWDG_CFR_W_5
.equ WWDG_CFR_W6,      WWDG_CFR_W_6

.equ WWDG_CFR_WDGTB_Pos,      7
.equ WWDG_CFR_WDGTB_Msk,      0x3<<WWDG_CFR_WDGTB_Pos               @ 0x00000180
.equ WWDG_CFR_WDGTB,      WWDG_CFR_WDGTB_Msk               @ WDGTB[1:0] bits Timer Base
.equ WWDG_CFR_WDGTB_0,      0x1<<WWDG_CFR_WDGTB_Pos               @ 0x00000080
.equ WWDG_CFR_WDGTB_1,      0x2<<WWDG_CFR_WDGTB_Pos               @ 0x00000100

 @  Legacy defines
.equ WWDG_CFR_WDGTB0,      WWDG_CFR_WDGTB_0
.equ WWDG_CFR_WDGTB1,      WWDG_CFR_WDGTB_1

.equ WWDG_CFR_EWI_Pos,      9
.equ WWDG_CFR_EWI_Msk,      0x1<<WWDG_CFR_EWI_Pos               @ 0x00000200
.equ WWDG_CFR_EWI,      WWDG_CFR_EWI_Msk               @ Early Wakeup Interrupt

 @ ****************** Bit definition for WWDG_SR register *******************
.equ WWDG_SR_EWIF_Pos,      0
.equ WWDG_SR_EWIF_Msk,      0x1<<WWDG_SR_EWIF_Pos               @ 0x00000001
.equ WWDG_SR_EWIF,      WWDG_SR_EWIF_Msk               @ Early Wakeup Interrupt Flag

 @ ****************************************************************************
 @
 @  USB Device FS
 @
 @ ****************************************************************************

 @  Endpoint-specific registers
.equ USB_EP0R,      USB_BASE               @ Endpoint 0 register address
.equ USB_EP1R,      USB_BASE+0x00000004               @ Endpoint 1 register address
.equ USB_EP2R,      USB_BASE+0x00000008               @ Endpoint 2 register address
.equ USB_EP3R,      USB_BASE+0x0000000C               @ Endpoint 3 register address
.equ USB_EP4R,      USB_BASE+0x00000010               @ Endpoint 4 register address
.equ USB_EP5R,      USB_BASE+0x00000014               @ Endpoint 5 register address
.equ USB_EP6R,      USB_BASE+0x00000018               @ Endpoint 6 register address
.equ USB_EP7R,      USB_BASE+0x0000001C               @ Endpoint 7 register address

 @  bit positions
.equ USB_EP_CTR_RX_Pos,      15
.equ USB_EP_CTR_RX_Msk,      0x1<<USB_EP_CTR_RX_Pos               @ 0x00008000
.equ USB_EP_CTR_RX,      USB_EP_CTR_RX_Msk               @ EndPoint Correct TRansfer RX
.equ USB_EP_DTOG_RX_Pos,      14
.equ USB_EP_DTOG_RX_Msk,      0x1<<USB_EP_DTOG_RX_Pos               @ 0x00004000
.equ USB_EP_DTOG_RX,      USB_EP_DTOG_RX_Msk               @ EndPoint Data TOGGLE RX
.equ USB_EPRX_STAT_Pos,      12
.equ USB_EPRX_STAT_Msk,      0x3<<USB_EPRX_STAT_Pos               @ 0x00003000
.equ USB_EPRX_STAT,      USB_EPRX_STAT_Msk               @ EndPoint RX STATus bit field
.equ USB_EP_SETUP_Pos,      11
.equ USB_EP_SETUP_Msk,      0x1<<USB_EP_SETUP_Pos               @ 0x00000800
.equ USB_EP_SETUP,      USB_EP_SETUP_Msk               @ EndPoint SETUP
.equ USB_EP_T_FIELD_Pos,      9
.equ USB_EP_T_FIELD_Msk,      0x3<<USB_EP_T_FIELD_Pos               @ 0x00000600
.equ USB_EP_T_FIELD,      USB_EP_T_FIELD_Msk               @ EndPoint TYPE
.equ USB_EP_KIND_Pos,      8
.equ USB_EP_KIND_Msk,      0x1<<USB_EP_KIND_Pos               @ 0x00000100
.equ USB_EP_KIND,      USB_EP_KIND_Msk               @ EndPoint KIND
.equ USB_EP_CTR_TX_Pos,      7
.equ USB_EP_CTR_TX_Msk,      0x1<<USB_EP_CTR_TX_Pos               @ 0x00000080
.equ USB_EP_CTR_TX,      USB_EP_CTR_TX_Msk               @ EndPoint Correct TRansfer TX
.equ USB_EP_DTOG_TX_Pos,      6
.equ USB_EP_DTOG_TX_Msk,      0x1<<USB_EP_DTOG_TX_Pos               @ 0x00000040
.equ USB_EP_DTOG_TX,      USB_EP_DTOG_TX_Msk               @ EndPoint Data TOGGLE TX
.equ USB_EPTX_STAT_Pos,      4
.equ USB_EPTX_STAT_Msk,      0x3<<USB_EPTX_STAT_Pos               @ 0x00000030
.equ USB_EPTX_STAT,      USB_EPTX_STAT_Msk               @ EndPoint TX STATus bit field
.equ USB_EPADDR_FIELD_Pos,      0
.equ USB_EPADDR_FIELD_Msk,      0xF<<USB_EPADDR_FIELD_Pos               @ 0x0000000F
.equ USB_EPADDR_FIELD,      USB_EPADDR_FIELD_Msk               @ EndPoint ADDRess FIELD

 @  EndPoint REGister MASK no toggle fields
.equ USB_EPREG_MASK,      USB_EP_CTR_RX|USB_EP_SETUP|USB_EP_T_FIELD|USB_EP_KIND|USB_EP_CTR_TX|USB_EPADDR_FIELD
@ EP_TYPE[1:0] EndPoint TYPE
.equ USB_EP_TYPE_MASK_Pos,      9
.equ USB_EP_TYPE_MASK_Msk,      0x3<<USB_EP_TYPE_MASK_Pos               @ 0x00000600
.equ USB_EP_TYPE_MASK,      USB_EP_TYPE_MASK_Msk               @ EndPoint TYPE Mask
.equ USB_EP_BK,      0x00000000               @ EndPoint BK
.equ USB_EP_CONTROL,      0x00000200               @ EndPoint CONTROL
.equ USB_EP_ISOCHRONOUS,      0x00000400               @ EndPoint ISOCHRONOUS
.equ USB_EP_INTERRUPT,      0x00000600               @ EndPoint INTERRUPT
.equ USB_EP_T_MASK,      ~USB_EP_T_FIELD&USB_EPREG_MASK

.equ USB_EPKIND_MASK,      ~USB_EP_KIND&USB_EPREG_MASK               @ EP_KIND EndPoint KIND
@ STAT_TX[1:0] STATus for TX transfer
.equ USB_EP_TX_DIS,      0x00000000               @ EndPoint TX DISabled
.equ USB_EP_TX_STALL,      0x00000010               @ EndPoint TX STALLed
.equ USB_EP_TX_NAK,      0x00000020               @ EndPoint TX NAKed
.equ USB_EP_TX_VALID,      0x00000030               @ EndPoint TX VALID
.equ USB_EPTX_DTOG1,      0x00000010               @ EndPoint TX Data TOGgle bit1
.equ USB_EPTX_DTOG2,      0x00000020               @ EndPoint TX Data TOGgle bit2
.equ USB_EPTX_DTOGMASK,      USB_EPTX_STAT|USB_EPREG_MASK
@ STAT_RX[1:0] STATus for RX transfer
.equ USB_EP_RX_DIS,      0x00000000               @ EndPoint RX DISabled
.equ USB_EP_RX_STALL,      0x00001000               @ EndPoint RX STALLed
.equ USB_EP_RX_NAK,      0x00002000               @ EndPoint RX NAKed
.equ USB_EP_RX_VALID,      0x00003000               @ EndPoint RX VALID
.equ USB_EPRX_DTOG1,      0x00001000               @ EndPoint RX Data TOGgle bit1
.equ USB_EPRX_DTOG2,      0x00002000               @ EndPoint RX Data TOGgle bit1
.equ USB_EPRX_DTOGMASK,      USB_EPRX_STAT|USB_EPREG_MASK

 @ ****************** Bit definition for USB_EP0R register ******************
.equ USB_EP0R_EA_Pos,      0
.equ USB_EP0R_EA_Msk,      0xF<<USB_EP0R_EA_Pos               @ 0x0000000F
.equ USB_EP0R_EA,      USB_EP0R_EA_Msk               @ Endpoint Address

.equ USB_EP0R_STAT_TX_Pos,      4
.equ USB_EP0R_STAT_TX_Msk,      0x3<<USB_EP0R_STAT_TX_Pos               @ 0x00000030
.equ USB_EP0R_STAT_TX,      USB_EP0R_STAT_TX_Msk               @ STAT_TX[1:0] bits Status bits, for transmission transfers
.equ USB_EP0R_STAT_TX_0,      0x1<<USB_EP0R_STAT_TX_Pos               @ 0x00000010
.equ USB_EP0R_STAT_TX_1,      0x2<<USB_EP0R_STAT_TX_Pos               @ 0x00000020

.equ USB_EP0R_DTOG_TX_Pos,      6
.equ USB_EP0R_DTOG_TX_Msk,      0x1<<USB_EP0R_DTOG_TX_Pos               @ 0x00000040
.equ USB_EP0R_DTOG_TX,      USB_EP0R_DTOG_TX_Msk               @ Data Toggle, for transmission transfers
.equ USB_EP0R_CTR_TX_Pos,      7
.equ USB_EP0R_CTR_TX_Msk,      0x1<<USB_EP0R_CTR_TX_Pos               @ 0x00000080
.equ USB_EP0R_CTR_TX,      USB_EP0R_CTR_TX_Msk               @ Correct Transfer for transmission
.equ USB_EP0R_EP_KIND_Pos,      8
.equ USB_EP0R_EP_KIND_Msk,      0x1<<USB_EP0R_EP_KIND_Pos               @ 0x00000100
.equ USB_EP0R_EP_KIND,      USB_EP0R_EP_KIND_Msk               @ Endpoint Kind

.equ USB_EP0R_EP_TYPE_Pos,      9
.equ USB_EP0R_EP_TYPE_Msk,      0x3<<USB_EP0R_EP_TYPE_Pos               @ 0x00000600
.equ USB_EP0R_EP_TYPE,      USB_EP0R_EP_TYPE_Msk               @ EP_TYPE[1:0] bits Endpoint type
.equ USB_EP0R_EP_TYPE_0,      0x1<<USB_EP0R_EP_TYPE_Pos               @ 0x00000200
.equ USB_EP0R_EP_TYPE_1,      0x2<<USB_EP0R_EP_TYPE_Pos               @ 0x00000400

.equ USB_EP0R_SETUP_Pos,      11
.equ USB_EP0R_SETUP_Msk,      0x1<<USB_EP0R_SETUP_Pos               @ 0x00000800
.equ USB_EP0R_SETUP,      USB_EP0R_SETUP_Msk               @ Setup transaction completed

.equ USB_EP0R_STAT_RX_Pos,      12
.equ USB_EP0R_STAT_RX_Msk,      0x3<<USB_EP0R_STAT_RX_Pos               @ 0x00003000
.equ USB_EP0R_STAT_RX,      USB_EP0R_STAT_RX_Msk               @ STAT_RX[1:0] bits Status bits, for reception transfers
.equ USB_EP0R_STAT_RX_0,      0x1<<USB_EP0R_STAT_RX_Pos               @ 0x00001000
.equ USB_EP0R_STAT_RX_1,      0x2<<USB_EP0R_STAT_RX_Pos               @ 0x00002000

.equ USB_EP0R_DTOG_RX_Pos,      14
.equ USB_EP0R_DTOG_RX_Msk,      0x1<<USB_EP0R_DTOG_RX_Pos               @ 0x00004000
.equ USB_EP0R_DTOG_RX,      USB_EP0R_DTOG_RX_Msk               @ Data Toggle, for reception transfers
.equ USB_EP0R_CTR_RX_Pos,      15
.equ USB_EP0R_CTR_RX_Msk,      0x1<<USB_EP0R_CTR_RX_Pos               @ 0x00008000
.equ USB_EP0R_CTR_RX,      USB_EP0R_CTR_RX_Msk               @ Correct Transfer for reception

 @ ****************** Bit definition for USB_EP1R register ******************
.equ USB_EP1R_EA_Pos,      0
.equ USB_EP1R_EA_Msk,      0xF<<USB_EP1R_EA_Pos               @ 0x0000000F
.equ USB_EP1R_EA,      USB_EP1R_EA_Msk               @ Endpoint Address

.equ USB_EP1R_STAT_TX_Pos,      4
.equ USB_EP1R_STAT_TX_Msk,      0x3<<USB_EP1R_STAT_TX_Pos               @ 0x00000030
.equ USB_EP1R_STAT_TX,      USB_EP1R_STAT_TX_Msk               @ STAT_TX[1:0] bits Status bits, for transmission transfers
.equ USB_EP1R_STAT_TX_0,      0x1<<USB_EP1R_STAT_TX_Pos               @ 0x00000010
.equ USB_EP1R_STAT_TX_1,      0x2<<USB_EP1R_STAT_TX_Pos               @ 0x00000020

.equ USB_EP1R_DTOG_TX_Pos,      6
.equ USB_EP1R_DTOG_TX_Msk,      0x1<<USB_EP1R_DTOG_TX_Pos               @ 0x00000040
.equ USB_EP1R_DTOG_TX,      USB_EP1R_DTOG_TX_Msk               @ Data Toggle, for transmission transfers
.equ USB_EP1R_CTR_TX_Pos,      7
.equ USB_EP1R_CTR_TX_Msk,      0x1<<USB_EP1R_CTR_TX_Pos               @ 0x00000080
.equ USB_EP1R_CTR_TX,      USB_EP1R_CTR_TX_Msk               @ Correct Transfer for transmission
.equ USB_EP1R_EP_KIND_Pos,      8
.equ USB_EP1R_EP_KIND_Msk,      0x1<<USB_EP1R_EP_KIND_Pos               @ 0x00000100
.equ USB_EP1R_EP_KIND,      USB_EP1R_EP_KIND_Msk               @ Endpoint Kind

.equ USB_EP1R_EP_TYPE_Pos,      9
.equ USB_EP1R_EP_TYPE_Msk,      0x3<<USB_EP1R_EP_TYPE_Pos               @ 0x00000600
.equ USB_EP1R_EP_TYPE,      USB_EP1R_EP_TYPE_Msk               @ EP_TYPE[1:0] bits Endpoint type
.equ USB_EP1R_EP_TYPE_0,      0x1<<USB_EP1R_EP_TYPE_Pos               @ 0x00000200
.equ USB_EP1R_EP_TYPE_1,      0x2<<USB_EP1R_EP_TYPE_Pos               @ 0x00000400

.equ USB_EP1R_SETUP_Pos,      11
.equ USB_EP1R_SETUP_Msk,      0x1<<USB_EP1R_SETUP_Pos               @ 0x00000800
.equ USB_EP1R_SETUP,      USB_EP1R_SETUP_Msk               @ Setup transaction completed

.equ USB_EP1R_STAT_RX_Pos,      12
.equ USB_EP1R_STAT_RX_Msk,      0x3<<USB_EP1R_STAT_RX_Pos               @ 0x00003000
.equ USB_EP1R_STAT_RX,      USB_EP1R_STAT_RX_Msk               @ STAT_RX[1:0] bits Status bits, for reception transfers
.equ USB_EP1R_STAT_RX_0,      0x1<<USB_EP1R_STAT_RX_Pos               @ 0x00001000
.equ USB_EP1R_STAT_RX_1,      0x2<<USB_EP1R_STAT_RX_Pos               @ 0x00002000

.equ USB_EP1R_DTOG_RX_Pos,      14
.equ USB_EP1R_DTOG_RX_Msk,      0x1<<USB_EP1R_DTOG_RX_Pos               @ 0x00004000
.equ USB_EP1R_DTOG_RX,      USB_EP1R_DTOG_RX_Msk               @ Data Toggle, for reception transfers
.equ USB_EP1R_CTR_RX_Pos,      15
.equ USB_EP1R_CTR_RX_Msk,      0x1<<USB_EP1R_CTR_RX_Pos               @ 0x00008000
.equ USB_EP1R_CTR_RX,      USB_EP1R_CTR_RX_Msk               @ Correct Transfer for reception

 @ ****************** Bit definition for USB_EP2R register ******************
.equ USB_EP2R_EA_Pos,      0
.equ USB_EP2R_EA_Msk,      0xF<<USB_EP2R_EA_Pos               @ 0x0000000F
.equ USB_EP2R_EA,      USB_EP2R_EA_Msk               @ Endpoint Address

.equ USB_EP2R_STAT_TX_Pos,      4
.equ USB_EP2R_STAT_TX_Msk,      0x3<<USB_EP2R_STAT_TX_Pos               @ 0x00000030
.equ USB_EP2R_STAT_TX,      USB_EP2R_STAT_TX_Msk               @ STAT_TX[1:0] bits Status bits, for transmission transfers
.equ USB_EP2R_STAT_TX_0,      0x1<<USB_EP2R_STAT_TX_Pos               @ 0x00000010
.equ USB_EP2R_STAT_TX_1,      0x2<<USB_EP2R_STAT_TX_Pos               @ 0x00000020

.equ USB_EP2R_DTOG_TX_Pos,      6
.equ USB_EP2R_DTOG_TX_Msk,      0x1<<USB_EP2R_DTOG_TX_Pos               @ 0x00000040
.equ USB_EP2R_DTOG_TX,      USB_EP2R_DTOG_TX_Msk               @ Data Toggle, for transmission transfers
.equ USB_EP2R_CTR_TX_Pos,      7
.equ USB_EP2R_CTR_TX_Msk,      0x1<<USB_EP2R_CTR_TX_Pos               @ 0x00000080
.equ USB_EP2R_CTR_TX,      USB_EP2R_CTR_TX_Msk               @ Correct Transfer for transmission
.equ USB_EP2R_EP_KIND_Pos,      8
.equ USB_EP2R_EP_KIND_Msk,      0x1<<USB_EP2R_EP_KIND_Pos               @ 0x00000100
.equ USB_EP2R_EP_KIND,      USB_EP2R_EP_KIND_Msk               @ Endpoint Kind

.equ USB_EP2R_EP_TYPE_Pos,      9
.equ USB_EP2R_EP_TYPE_Msk,      0x3<<USB_EP2R_EP_TYPE_Pos               @ 0x00000600
.equ USB_EP2R_EP_TYPE,      USB_EP2R_EP_TYPE_Msk               @ EP_TYPE[1:0] bits Endpoint type
.equ USB_EP2R_EP_TYPE_0,      0x1<<USB_EP2R_EP_TYPE_Pos               @ 0x00000200
.equ USB_EP2R_EP_TYPE_1,      0x2<<USB_EP2R_EP_TYPE_Pos               @ 0x00000400

.equ USB_EP2R_SETUP_Pos,      11
.equ USB_EP2R_SETUP_Msk,      0x1<<USB_EP2R_SETUP_Pos               @ 0x00000800
.equ USB_EP2R_SETUP,      USB_EP2R_SETUP_Msk               @ Setup transaction completed

.equ USB_EP2R_STAT_RX_Pos,      12
.equ USB_EP2R_STAT_RX_Msk,      0x3<<USB_EP2R_STAT_RX_Pos               @ 0x00003000
.equ USB_EP2R_STAT_RX,      USB_EP2R_STAT_RX_Msk               @ STAT_RX[1:0] bits Status bits, for reception transfers
.equ USB_EP2R_STAT_RX_0,      0x1<<USB_EP2R_STAT_RX_Pos               @ 0x00001000
.equ USB_EP2R_STAT_RX_1,      0x2<<USB_EP2R_STAT_RX_Pos               @ 0x00002000

.equ USB_EP2R_DTOG_RX_Pos,      14
.equ USB_EP2R_DTOG_RX_Msk,      0x1<<USB_EP2R_DTOG_RX_Pos               @ 0x00004000
.equ USB_EP2R_DTOG_RX,      USB_EP2R_DTOG_RX_Msk               @ Data Toggle, for reception transfers
.equ USB_EP2R_CTR_RX_Pos,      15
.equ USB_EP2R_CTR_RX_Msk,      0x1<<USB_EP2R_CTR_RX_Pos               @ 0x00008000
.equ USB_EP2R_CTR_RX,      USB_EP2R_CTR_RX_Msk               @ Correct Transfer for reception

 @ ****************** Bit definition for USB_EP3R register ******************
.equ USB_EP3R_EA_Pos,      0
.equ USB_EP3R_EA_Msk,      0xF<<USB_EP3R_EA_Pos               @ 0x0000000F
.equ USB_EP3R_EA,      USB_EP3R_EA_Msk               @ Endpoint Address

.equ USB_EP3R_STAT_TX_Pos,      4
.equ USB_EP3R_STAT_TX_Msk,      0x3<<USB_EP3R_STAT_TX_Pos               @ 0x00000030
.equ USB_EP3R_STAT_TX,      USB_EP3R_STAT_TX_Msk               @ STAT_TX[1:0] bits Status bits, for transmission transfers
.equ USB_EP3R_STAT_TX_0,      0x1<<USB_EP3R_STAT_TX_Pos               @ 0x00000010
.equ USB_EP3R_STAT_TX_1,      0x2<<USB_EP3R_STAT_TX_Pos               @ 0x00000020

.equ USB_EP3R_DTOG_TX_Pos,      6
.equ USB_EP3R_DTOG_TX_Msk,      0x1<<USB_EP3R_DTOG_TX_Pos               @ 0x00000040
.equ USB_EP3R_DTOG_TX,      USB_EP3R_DTOG_TX_Msk               @ Data Toggle, for transmission transfers
.equ USB_EP3R_CTR_TX_Pos,      7
.equ USB_EP3R_CTR_TX_Msk,      0x1<<USB_EP3R_CTR_TX_Pos               @ 0x00000080
.equ USB_EP3R_CTR_TX,      USB_EP3R_CTR_TX_Msk               @ Correct Transfer for transmission
.equ USB_EP3R_EP_KIND_Pos,      8
.equ USB_EP3R_EP_KIND_Msk,      0x1<<USB_EP3R_EP_KIND_Pos               @ 0x00000100
.equ USB_EP3R_EP_KIND,      USB_EP3R_EP_KIND_Msk               @ Endpoint Kind

.equ USB_EP3R_EP_TYPE_Pos,      9
.equ USB_EP3R_EP_TYPE_Msk,      0x3<<USB_EP3R_EP_TYPE_Pos               @ 0x00000600
.equ USB_EP3R_EP_TYPE,      USB_EP3R_EP_TYPE_Msk               @ EP_TYPE[1:0] bits Endpoint type
.equ USB_EP3R_EP_TYPE_0,      0x1<<USB_EP3R_EP_TYPE_Pos               @ 0x00000200
.equ USB_EP3R_EP_TYPE_1,      0x2<<USB_EP3R_EP_TYPE_Pos               @ 0x00000400

.equ USB_EP3R_SETUP_Pos,      11
.equ USB_EP3R_SETUP_Msk,      0x1<<USB_EP3R_SETUP_Pos               @ 0x00000800
.equ USB_EP3R_SETUP,      USB_EP3R_SETUP_Msk               @ Setup transaction completed

.equ USB_EP3R_STAT_RX_Pos,      12
.equ USB_EP3R_STAT_RX_Msk,      0x3<<USB_EP3R_STAT_RX_Pos               @ 0x00003000
.equ USB_EP3R_STAT_RX,      USB_EP3R_STAT_RX_Msk               @ STAT_RX[1:0] bits Status bits, for reception transfers
.equ USB_EP3R_STAT_RX_0,      0x1<<USB_EP3R_STAT_RX_Pos               @ 0x00001000
.equ USB_EP3R_STAT_RX_1,      0x2<<USB_EP3R_STAT_RX_Pos               @ 0x00002000

.equ USB_EP3R_DTOG_RX_Pos,      14
.equ USB_EP3R_DTOG_RX_Msk,      0x1<<USB_EP3R_DTOG_RX_Pos               @ 0x00004000
.equ USB_EP3R_DTOG_RX,      USB_EP3R_DTOG_RX_Msk               @ Data Toggle, for reception transfers
.equ USB_EP3R_CTR_RX_Pos,      15
.equ USB_EP3R_CTR_RX_Msk,      0x1<<USB_EP3R_CTR_RX_Pos               @ 0x00008000
.equ USB_EP3R_CTR_RX,      USB_EP3R_CTR_RX_Msk               @ Correct Transfer for reception

 @ ****************** Bit definition for USB_EP4R register ******************
.equ USB_EP4R_EA_Pos,      0
.equ USB_EP4R_EA_Msk,      0xF<<USB_EP4R_EA_Pos               @ 0x0000000F
.equ USB_EP4R_EA,      USB_EP4R_EA_Msk               @ Endpoint Address

.equ USB_EP4R_STAT_TX_Pos,      4
.equ USB_EP4R_STAT_TX_Msk,      0x3<<USB_EP4R_STAT_TX_Pos               @ 0x00000030
.equ USB_EP4R_STAT_TX,      USB_EP4R_STAT_TX_Msk               @ STAT_TX[1:0] bits Status bits, for transmission transfers
.equ USB_EP4R_STAT_TX_0,      0x1<<USB_EP4R_STAT_TX_Pos               @ 0x00000010
.equ USB_EP4R_STAT_TX_1,      0x2<<USB_EP4R_STAT_TX_Pos               @ 0x00000020

.equ USB_EP4R_DTOG_TX_Pos,      6
.equ USB_EP4R_DTOG_TX_Msk,      0x1<<USB_EP4R_DTOG_TX_Pos               @ 0x00000040
.equ USB_EP4R_DTOG_TX,      USB_EP4R_DTOG_TX_Msk               @ Data Toggle, for transmission transfers
.equ USB_EP4R_CTR_TX_Pos,      7
.equ USB_EP4R_CTR_TX_Msk,      0x1<<USB_EP4R_CTR_TX_Pos               @ 0x00000080
.equ USB_EP4R_CTR_TX,      USB_EP4R_CTR_TX_Msk               @ Correct Transfer for transmission
.equ USB_EP4R_EP_KIND_Pos,      8
.equ USB_EP4R_EP_KIND_Msk,      0x1<<USB_EP4R_EP_KIND_Pos               @ 0x00000100
.equ USB_EP4R_EP_KIND,      USB_EP4R_EP_KIND_Msk               @ Endpoint Kind

.equ USB_EP4R_EP_TYPE_Pos,      9
.equ USB_EP4R_EP_TYPE_Msk,      0x3<<USB_EP4R_EP_TYPE_Pos               @ 0x00000600
.equ USB_EP4R_EP_TYPE,      USB_EP4R_EP_TYPE_Msk               @ EP_TYPE[1:0] bits Endpoint type
.equ USB_EP4R_EP_TYPE_0,      0x1<<USB_EP4R_EP_TYPE_Pos               @ 0x00000200
.equ USB_EP4R_EP_TYPE_1,      0x2<<USB_EP4R_EP_TYPE_Pos               @ 0x00000400

.equ USB_EP4R_SETUP_Pos,      11
.equ USB_EP4R_SETUP_Msk,      0x1<<USB_EP4R_SETUP_Pos               @ 0x00000800
.equ USB_EP4R_SETUP,      USB_EP4R_SETUP_Msk               @ Setup transaction completed

.equ USB_EP4R_STAT_RX_Pos,      12
.equ USB_EP4R_STAT_RX_Msk,      0x3<<USB_EP4R_STAT_RX_Pos               @ 0x00003000
.equ USB_EP4R_STAT_RX,      USB_EP4R_STAT_RX_Msk               @ STAT_RX[1:0] bits Status bits, for reception transfers
.equ USB_EP4R_STAT_RX_0,      0x1<<USB_EP4R_STAT_RX_Pos               @ 0x00001000
.equ USB_EP4R_STAT_RX_1,      0x2<<USB_EP4R_STAT_RX_Pos               @ 0x00002000

.equ USB_EP4R_DTOG_RX_Pos,      14
.equ USB_EP4R_DTOG_RX_Msk,      0x1<<USB_EP4R_DTOG_RX_Pos               @ 0x00004000
.equ USB_EP4R_DTOG_RX,      USB_EP4R_DTOG_RX_Msk               @ Data Toggle, for reception transfers
.equ USB_EP4R_CTR_RX_Pos,      15
.equ USB_EP4R_CTR_RX_Msk,      0x1<<USB_EP4R_CTR_RX_Pos               @ 0x00008000
.equ USB_EP4R_CTR_RX,      USB_EP4R_CTR_RX_Msk               @ Correct Transfer for reception

 @ ****************** Bit definition for USB_EP5R register ******************
.equ USB_EP5R_EA_Pos,      0
.equ USB_EP5R_EA_Msk,      0xF<<USB_EP5R_EA_Pos               @ 0x0000000F
.equ USB_EP5R_EA,      USB_EP5R_EA_Msk               @ Endpoint Address

.equ USB_EP5R_STAT_TX_Pos,      4
.equ USB_EP5R_STAT_TX_Msk,      0x3<<USB_EP5R_STAT_TX_Pos               @ 0x00000030
.equ USB_EP5R_STAT_TX,      USB_EP5R_STAT_TX_Msk               @ STAT_TX[1:0] bits Status bits, for transmission transfers
.equ USB_EP5R_STAT_TX_0,      0x1<<USB_EP5R_STAT_TX_Pos               @ 0x00000010
.equ USB_EP5R_STAT_TX_1,      0x2<<USB_EP5R_STAT_TX_Pos               @ 0x00000020

.equ USB_EP5R_DTOG_TX_Pos,      6
.equ USB_EP5R_DTOG_TX_Msk,      0x1<<USB_EP5R_DTOG_TX_Pos               @ 0x00000040
.equ USB_EP5R_DTOG_TX,      USB_EP5R_DTOG_TX_Msk               @ Data Toggle, for transmission transfers
.equ USB_EP5R_CTR_TX_Pos,      7
.equ USB_EP5R_CTR_TX_Msk,      0x1<<USB_EP5R_CTR_TX_Pos               @ 0x00000080
.equ USB_EP5R_CTR_TX,      USB_EP5R_CTR_TX_Msk               @ Correct Transfer for transmission
.equ USB_EP5R_EP_KIND_Pos,      8
.equ USB_EP5R_EP_KIND_Msk,      0x1<<USB_EP5R_EP_KIND_Pos               @ 0x00000100
.equ USB_EP5R_EP_KIND,      USB_EP5R_EP_KIND_Msk               @ Endpoint Kind

.equ USB_EP5R_EP_TYPE_Pos,      9
.equ USB_EP5R_EP_TYPE_Msk,      0x3<<USB_EP5R_EP_TYPE_Pos               @ 0x00000600
.equ USB_EP5R_EP_TYPE,      USB_EP5R_EP_TYPE_Msk               @ EP_TYPE[1:0] bits Endpoint type
.equ USB_EP5R_EP_TYPE_0,      0x1<<USB_EP5R_EP_TYPE_Pos               @ 0x00000200
.equ USB_EP5R_EP_TYPE_1,      0x2<<USB_EP5R_EP_TYPE_Pos               @ 0x00000400

.equ USB_EP5R_SETUP_Pos,      11
.equ USB_EP5R_SETUP_Msk,      0x1<<USB_EP5R_SETUP_Pos               @ 0x00000800
.equ USB_EP5R_SETUP,      USB_EP5R_SETUP_Msk               @ Setup transaction completed

.equ USB_EP5R_STAT_RX_Pos,      12
.equ USB_EP5R_STAT_RX_Msk,      0x3<<USB_EP5R_STAT_RX_Pos               @ 0x00003000
.equ USB_EP5R_STAT_RX,      USB_EP5R_STAT_RX_Msk               @ STAT_RX[1:0] bits Status bits, for reception transfers
.equ USB_EP5R_STAT_RX_0,      0x1<<USB_EP5R_STAT_RX_Pos               @ 0x00001000
.equ USB_EP5R_STAT_RX_1,      0x2<<USB_EP5R_STAT_RX_Pos               @ 0x00002000

.equ USB_EP5R_DTOG_RX_Pos,      14
.equ USB_EP5R_DTOG_RX_Msk,      0x1<<USB_EP5R_DTOG_RX_Pos               @ 0x00004000
.equ USB_EP5R_DTOG_RX,      USB_EP5R_DTOG_RX_Msk               @ Data Toggle, for reception transfers
.equ USB_EP5R_CTR_RX_Pos,      15
.equ USB_EP5R_CTR_RX_Msk,      0x1<<USB_EP5R_CTR_RX_Pos               @ 0x00008000
.equ USB_EP5R_CTR_RX,      USB_EP5R_CTR_RX_Msk               @ Correct Transfer for reception

 @ ****************** Bit definition for USB_EP6R register ******************
.equ USB_EP6R_EA_Pos,      0
.equ USB_EP6R_EA_Msk,      0xF<<USB_EP6R_EA_Pos               @ 0x0000000F
.equ USB_EP6R_EA,      USB_EP6R_EA_Msk               @ Endpoint Address

.equ USB_EP6R_STAT_TX_Pos,      4
.equ USB_EP6R_STAT_TX_Msk,      0x3<<USB_EP6R_STAT_TX_Pos               @ 0x00000030
.equ USB_EP6R_STAT_TX,      USB_EP6R_STAT_TX_Msk               @ STAT_TX[1:0] bits Status bits, for transmission transfers
.equ USB_EP6R_STAT_TX_0,      0x1<<USB_EP6R_STAT_TX_Pos               @ 0x00000010
.equ USB_EP6R_STAT_TX_1,      0x2<<USB_EP6R_STAT_TX_Pos               @ 0x00000020

.equ USB_EP6R_DTOG_TX_Pos,      6
.equ USB_EP6R_DTOG_TX_Msk,      0x1<<USB_EP6R_DTOG_TX_Pos               @ 0x00000040
.equ USB_EP6R_DTOG_TX,      USB_EP6R_DTOG_TX_Msk               @ Data Toggle, for transmission transfers
.equ USB_EP6R_CTR_TX_Pos,      7
.equ USB_EP6R_CTR_TX_Msk,      0x1<<USB_EP6R_CTR_TX_Pos               @ 0x00000080
.equ USB_EP6R_CTR_TX,      USB_EP6R_CTR_TX_Msk               @ Correct Transfer for transmission
.equ USB_EP6R_EP_KIND_Pos,      8
.equ USB_EP6R_EP_KIND_Msk,      0x1<<USB_EP6R_EP_KIND_Pos               @ 0x00000100
.equ USB_EP6R_EP_KIND,      USB_EP6R_EP_KIND_Msk               @ Endpoint Kind

.equ USB_EP6R_EP_TYPE_Pos,      9
.equ USB_EP6R_EP_TYPE_Msk,      0x3<<USB_EP6R_EP_TYPE_Pos               @ 0x00000600
.equ USB_EP6R_EP_TYPE,      USB_EP6R_EP_TYPE_Msk               @ EP_TYPE[1:0] bits Endpoint type
.equ USB_EP6R_EP_TYPE_0,      0x1<<USB_EP6R_EP_TYPE_Pos               @ 0x00000200
.equ USB_EP6R_EP_TYPE_1,      0x2<<USB_EP6R_EP_TYPE_Pos               @ 0x00000400

.equ USB_EP6R_SETUP_Pos,      11
.equ USB_EP6R_SETUP_Msk,      0x1<<USB_EP6R_SETUP_Pos               @ 0x00000800
.equ USB_EP6R_SETUP,      USB_EP6R_SETUP_Msk               @ Setup transaction completed

.equ USB_EP6R_STAT_RX_Pos,      12
.equ USB_EP6R_STAT_RX_Msk,      0x3<<USB_EP6R_STAT_RX_Pos               @ 0x00003000
.equ USB_EP6R_STAT_RX,      USB_EP6R_STAT_RX_Msk               @ STAT_RX[1:0] bits Status bits, for reception transfers
.equ USB_EP6R_STAT_RX_0,      0x1<<USB_EP6R_STAT_RX_Pos               @ 0x00001000
.equ USB_EP6R_STAT_RX_1,      0x2<<USB_EP6R_STAT_RX_Pos               @ 0x00002000

.equ USB_EP6R_DTOG_RX_Pos,      14
.equ USB_EP6R_DTOG_RX_Msk,      0x1<<USB_EP6R_DTOG_RX_Pos               @ 0x00004000
.equ USB_EP6R_DTOG_RX,      USB_EP6R_DTOG_RX_Msk               @ Data Toggle, for reception transfers
.equ USB_EP6R_CTR_RX_Pos,      15
.equ USB_EP6R_CTR_RX_Msk,      0x1<<USB_EP6R_CTR_RX_Pos               @ 0x00008000
.equ USB_EP6R_CTR_RX,      USB_EP6R_CTR_RX_Msk               @ Correct Transfer for reception

 @ ****************** Bit definition for USB_EP7R register ******************
.equ USB_EP7R_EA_Pos,      0
.equ USB_EP7R_EA_Msk,      0xF<<USB_EP7R_EA_Pos               @ 0x0000000F
.equ USB_EP7R_EA,      USB_EP7R_EA_Msk               @ Endpoint Address

.equ USB_EP7R_STAT_TX_Pos,      4
.equ USB_EP7R_STAT_TX_Msk,      0x3<<USB_EP7R_STAT_TX_Pos               @ 0x00000030
.equ USB_EP7R_STAT_TX,      USB_EP7R_STAT_TX_Msk               @ STAT_TX[1:0] bits Status bits, for transmission transfers
.equ USB_EP7R_STAT_TX_0,      0x1<<USB_EP7R_STAT_TX_Pos               @ 0x00000010
.equ USB_EP7R_STAT_TX_1,      0x2<<USB_EP7R_STAT_TX_Pos               @ 0x00000020

.equ USB_EP7R_DTOG_TX_Pos,      6
.equ USB_EP7R_DTOG_TX_Msk,      0x1<<USB_EP7R_DTOG_TX_Pos               @ 0x00000040
.equ USB_EP7R_DTOG_TX,      USB_EP7R_DTOG_TX_Msk               @ Data Toggle, for transmission transfers
.equ USB_EP7R_CTR_TX_Pos,      7
.equ USB_EP7R_CTR_TX_Msk,      0x1<<USB_EP7R_CTR_TX_Pos               @ 0x00000080
.equ USB_EP7R_CTR_TX,      USB_EP7R_CTR_TX_Msk               @ Correct Transfer for transmission
.equ USB_EP7R_EP_KIND_Pos,      8
.equ USB_EP7R_EP_KIND_Msk,      0x1<<USB_EP7R_EP_KIND_Pos               @ 0x00000100
.equ USB_EP7R_EP_KIND,      USB_EP7R_EP_KIND_Msk               @ Endpoint Kind

.equ USB_EP7R_EP_TYPE_Pos,      9
.equ USB_EP7R_EP_TYPE_Msk,      0x3<<USB_EP7R_EP_TYPE_Pos               @ 0x00000600
.equ USB_EP7R_EP_TYPE,      USB_EP7R_EP_TYPE_Msk               @ EP_TYPE[1:0] bits Endpoint type
.equ USB_EP7R_EP_TYPE_0,      0x1<<USB_EP7R_EP_TYPE_Pos               @ 0x00000200
.equ USB_EP7R_EP_TYPE_1,      0x2<<USB_EP7R_EP_TYPE_Pos               @ 0x00000400

.equ USB_EP7R_SETUP_Pos,      11
.equ USB_EP7R_SETUP_Msk,      0x1<<USB_EP7R_SETUP_Pos               @ 0x00000800
.equ USB_EP7R_SETUP,      USB_EP7R_SETUP_Msk               @ Setup transaction completed

.equ USB_EP7R_STAT_RX_Pos,      12
.equ USB_EP7R_STAT_RX_Msk,      0x3<<USB_EP7R_STAT_RX_Pos               @ 0x00003000
.equ USB_EP7R_STAT_RX,      USB_EP7R_STAT_RX_Msk               @ STAT_RX[1:0] bits Status bits, for reception transfers
.equ USB_EP7R_STAT_RX_0,      0x1<<USB_EP7R_STAT_RX_Pos               @ 0x00001000
.equ USB_EP7R_STAT_RX_1,      0x2<<USB_EP7R_STAT_RX_Pos               @ 0x00002000

.equ USB_EP7R_DTOG_RX_Pos,      14
.equ USB_EP7R_DTOG_RX_Msk,      0x1<<USB_EP7R_DTOG_RX_Pos               @ 0x00004000
.equ USB_EP7R_DTOG_RX,      USB_EP7R_DTOG_RX_Msk               @ Data Toggle, for reception transfers
.equ USB_EP7R_CTR_RX_Pos,      15
.equ USB_EP7R_CTR_RX_Msk,      0x1<<USB_EP7R_CTR_RX_Pos               @ 0x00008000
.equ USB_EP7R_CTR_RX,      USB_EP7R_CTR_RX_Msk               @ Correct Transfer for reception

 @  Common registers
 @ ****************** Bit definition for USB_CNTR register ******************
.equ USB_CNTR_FRES_Pos,      0
.equ USB_CNTR_FRES_Msk,      0x1<<USB_CNTR_FRES_Pos               @ 0x00000001
.equ USB_CNTR_FRES,      USB_CNTR_FRES_Msk               @ Force USB Reset
.equ USB_CNTR_PDWN_Pos,      1
.equ USB_CNTR_PDWN_Msk,      0x1<<USB_CNTR_PDWN_Pos               @ 0x00000002
.equ USB_CNTR_PDWN,      USB_CNTR_PDWN_Msk               @ Power down
.equ USB_CNTR_LP_MODE_Pos,      2
.equ USB_CNTR_LP_MODE_Msk,      0x1<<USB_CNTR_LP_MODE_Pos               @ 0x00000004
.equ USB_CNTR_LP_MODE,      USB_CNTR_LP_MODE_Msk               @ Low-power mode
.equ USB_CNTR_FSUSP_Pos,      3
.equ USB_CNTR_FSUSP_Msk,      0x1<<USB_CNTR_FSUSP_Pos               @ 0x00000008
.equ USB_CNTR_FSUSP,      USB_CNTR_FSUSP_Msk               @ Force suspend
.equ USB_CNTR_RESUME_Pos,      4
.equ USB_CNTR_RESUME_Msk,      0x1<<USB_CNTR_RESUME_Pos               @ 0x00000010
.equ USB_CNTR_RESUME,      USB_CNTR_RESUME_Msk               @ Resume request
.equ USB_CNTR_ESOFM_Pos,      8
.equ USB_CNTR_ESOFM_Msk,      0x1<<USB_CNTR_ESOFM_Pos               @ 0x00000100
.equ USB_CNTR_ESOFM,      USB_CNTR_ESOFM_Msk               @ Expected Start Of Frame Interrupt Mask
.equ USB_CNTR_SOFM_Pos,      9
.equ USB_CNTR_SOFM_Msk,      0x1<<USB_CNTR_SOFM_Pos               @ 0x00000200
.equ USB_CNTR_SOFM,      USB_CNTR_SOFM_Msk               @ Start Of Frame Interrupt Mask
.equ USB_CNTR_RESETM_Pos,      10
.equ USB_CNTR_RESETM_Msk,      0x1<<USB_CNTR_RESETM_Pos               @ 0x00000400
.equ USB_CNTR_RESETM,      USB_CNTR_RESETM_Msk               @ RESET Interrupt Mask
.equ USB_CNTR_SUSPM_Pos,      11
.equ USB_CNTR_SUSPM_Msk,      0x1<<USB_CNTR_SUSPM_Pos               @ 0x00000800
.equ USB_CNTR_SUSPM,      USB_CNTR_SUSPM_Msk               @ Suspend mode Interrupt Mask
.equ USB_CNTR_WKUPM_Pos,      12
.equ USB_CNTR_WKUPM_Msk,      0x1<<USB_CNTR_WKUPM_Pos               @ 0x00001000
.equ USB_CNTR_WKUPM,      USB_CNTR_WKUPM_Msk               @ Wakeup Interrupt Mask
.equ USB_CNTR_ERRM_Pos,      13
.equ USB_CNTR_ERRM_Msk,      0x1<<USB_CNTR_ERRM_Pos               @ 0x00002000
.equ USB_CNTR_ERRM,      USB_CNTR_ERRM_Msk               @ Error Interrupt Mask
.equ USB_CNTR_PMAOVRM_Pos,      14
.equ USB_CNTR_PMAOVRM_Msk,      0x1<<USB_CNTR_PMAOVRM_Pos               @ 0x00004000
.equ USB_CNTR_PMAOVRM,      USB_CNTR_PMAOVRM_Msk               @ Packet Memory Area Over / Underrun Interrupt Mask
.equ USB_CNTR_CTRM_Pos,      15
.equ USB_CNTR_CTRM_Msk,      0x1<<USB_CNTR_CTRM_Pos               @ 0x00008000
.equ USB_CNTR_CTRM,      USB_CNTR_CTRM_Msk               @ Correct Transfer Interrupt Mask

 @ ****************** Bit definition for USB_ISTR register ******************
.equ USB_ISTR_EP_ID_Pos,      0
.equ USB_ISTR_EP_ID_Msk,      0xF<<USB_ISTR_EP_ID_Pos               @ 0x0000000F
.equ USB_ISTR_EP_ID,      USB_ISTR_EP_ID_Msk               @ Endpoint Identifier
.equ USB_ISTR_DIR_Pos,      4
.equ USB_ISTR_DIR_Msk,      0x1<<USB_ISTR_DIR_Pos               @ 0x00000010
.equ USB_ISTR_DIR,      USB_ISTR_DIR_Msk               @ Direction of transaction
.equ USB_ISTR_ESOF_Pos,      8
.equ USB_ISTR_ESOF_Msk,      0x1<<USB_ISTR_ESOF_Pos               @ 0x00000100
.equ USB_ISTR_ESOF,      USB_ISTR_ESOF_Msk               @ Expected Start Of Frame
.equ USB_ISTR_SOF_Pos,      9
.equ USB_ISTR_SOF_Msk,      0x1<<USB_ISTR_SOF_Pos               @ 0x00000200
.equ USB_ISTR_SOF,      USB_ISTR_SOF_Msk               @ Start Of Frame
.equ USB_ISTR_RESET_Pos,      10
.equ USB_ISTR_RESET_Msk,      0x1<<USB_ISTR_RESET_Pos               @ 0x00000400
.equ USB_ISTR_RESET,      USB_ISTR_RESET_Msk               @ USB RESET request
.equ USB_ISTR_SUSP_Pos,      11
.equ USB_ISTR_SUSP_Msk,      0x1<<USB_ISTR_SUSP_Pos               @ 0x00000800
.equ USB_ISTR_SUSP,      USB_ISTR_SUSP_Msk               @ Suspend mode request
.equ USB_ISTR_WKUP_Pos,      12
.equ USB_ISTR_WKUP_Msk,      0x1<<USB_ISTR_WKUP_Pos               @ 0x00001000
.equ USB_ISTR_WKUP,      USB_ISTR_WKUP_Msk               @ Wake up
.equ USB_ISTR_ERR_Pos,      13
.equ USB_ISTR_ERR_Msk,      0x1<<USB_ISTR_ERR_Pos               @ 0x00002000
.equ USB_ISTR_ERR,      USB_ISTR_ERR_Msk               @ Error
.equ USB_ISTR_PMAOVR_Pos,      14
.equ USB_ISTR_PMAOVR_Msk,      0x1<<USB_ISTR_PMAOVR_Pos               @ 0x00004000
.equ USB_ISTR_PMAOVR,      USB_ISTR_PMAOVR_Msk               @ Packet Memory Area Over / Underrun
.equ USB_ISTR_CTR_Pos,      15
.equ USB_ISTR_CTR_Msk,      0x1<<USB_ISTR_CTR_Pos               @ 0x00008000
.equ USB_ISTR_CTR,      USB_ISTR_CTR_Msk               @ Correct Transfer

 @ ****************** Bit definition for USB_FNR register *******************
.equ USB_FNR_FN_Pos,      0
.equ USB_FNR_FN_Msk,      0x7FF<<USB_FNR_FN_Pos               @ 0x000007FF
.equ USB_FNR_FN,      USB_FNR_FN_Msk               @ Frame Number
.equ USB_FNR_LSOF_Pos,      11
.equ USB_FNR_LSOF_Msk,      0x3<<USB_FNR_LSOF_Pos               @ 0x00001800
.equ USB_FNR_LSOF,      USB_FNR_LSOF_Msk               @ Lost SOF
.equ USB_FNR_LCK_Pos,      13
.equ USB_FNR_LCK_Msk,      0x1<<USB_FNR_LCK_Pos               @ 0x00002000
.equ USB_FNR_LCK,      USB_FNR_LCK_Msk               @ Locked
.equ USB_FNR_RXDM_Pos,      14
.equ USB_FNR_RXDM_Msk,      0x1<<USB_FNR_RXDM_Pos               @ 0x00004000
.equ USB_FNR_RXDM,      USB_FNR_RXDM_Msk               @ Receive Data - Line Status
.equ USB_FNR_RXDP_Pos,      15
.equ USB_FNR_RXDP_Msk,      0x1<<USB_FNR_RXDP_Pos               @ 0x00008000
.equ USB_FNR_RXDP,      USB_FNR_RXDP_Msk               @ Receive Data + Line Status

 @ ***************** Bit definition for USB_DADDR register ******************
.equ USB_DADDR_ADD_Pos,      0
.equ USB_DADDR_ADD_Msk,      0x7F<<USB_DADDR_ADD_Pos               @ 0x0000007F
.equ USB_DADDR_ADD,      USB_DADDR_ADD_Msk               @ ADD[6:0] bits Device Address
.equ USB_DADDR_ADD0_Pos,      0
.equ USB_DADDR_ADD0_Msk,      0x1<<USB_DADDR_ADD0_Pos               @ 0x00000001
.equ USB_DADDR_ADD0,      USB_DADDR_ADD0_Msk               @ Bit 0
.equ USB_DADDR_ADD1_Pos,      1
.equ USB_DADDR_ADD1_Msk,      0x1<<USB_DADDR_ADD1_Pos               @ 0x00000002
.equ USB_DADDR_ADD1,      USB_DADDR_ADD1_Msk               @ Bit 1
.equ USB_DADDR_ADD2_Pos,      2
.equ USB_DADDR_ADD2_Msk,      0x1<<USB_DADDR_ADD2_Pos               @ 0x00000004
.equ USB_DADDR_ADD2,      USB_DADDR_ADD2_Msk               @ Bit 2
.equ USB_DADDR_ADD3_Pos,      3
.equ USB_DADDR_ADD3_Msk,      0x1<<USB_DADDR_ADD3_Pos               @ 0x00000008
.equ USB_DADDR_ADD3,      USB_DADDR_ADD3_Msk               @ Bit 3
.equ USB_DADDR_ADD4_Pos,      4
.equ USB_DADDR_ADD4_Msk,      0x1<<USB_DADDR_ADD4_Pos               @ 0x00000010
.equ USB_DADDR_ADD4,      USB_DADDR_ADD4_Msk               @ Bit 4
.equ USB_DADDR_ADD5_Pos,      5
.equ USB_DADDR_ADD5_Msk,      0x1<<USB_DADDR_ADD5_Pos               @ 0x00000020
.equ USB_DADDR_ADD5,      USB_DADDR_ADD5_Msk               @ Bit 5
.equ USB_DADDR_ADD6_Pos,      6
.equ USB_DADDR_ADD6_Msk,      0x1<<USB_DADDR_ADD6_Pos               @ 0x00000040
.equ USB_DADDR_ADD6,      USB_DADDR_ADD6_Msk               @ Bit 6

.equ USB_DADDR_EF_Pos,      7
.equ USB_DADDR_EF_Msk,      0x1<<USB_DADDR_EF_Pos               @ 0x00000080
.equ USB_DADDR_EF,      USB_DADDR_EF_Msk               @ Enable Function

 @ ***************** Bit definition for USB_BTABLE register *****************
.equ USB_BTABLE_BTABLE_Pos,      3
.equ USB_BTABLE_BTABLE_Msk,      0x1FFF<<USB_BTABLE_BTABLE_Pos               @ 0x0000FFF8
.equ USB_BTABLE_BTABLE,      USB_BTABLE_BTABLE_Msk               @ Buffer Table

 @  Buffer descriptor table
 @ **************** Bit definition for USB_ADDR0_TX register ****************
.equ USB_ADDR0_TX_ADDR0_TX_Pos,      1
.equ USB_ADDR0_TX_ADDR0_TX_Msk,      0x7FFF<<USB_ADDR0_TX_ADDR0_TX_Pos               @ 0x0000FFFE
.equ USB_ADDR0_TX_ADDR0_TX,      USB_ADDR0_TX_ADDR0_TX_Msk               @ Transmission Buffer Address 0

 @ **************** Bit definition for USB_ADDR1_TX register ****************
.equ USB_ADDR1_TX_ADDR1_TX_Pos,      1
.equ USB_ADDR1_TX_ADDR1_TX_Msk,      0x7FFF<<USB_ADDR1_TX_ADDR1_TX_Pos               @ 0x0000FFFE
.equ USB_ADDR1_TX_ADDR1_TX,      USB_ADDR1_TX_ADDR1_TX_Msk               @ Transmission Buffer Address 1

 @ **************** Bit definition for USB_ADDR2_TX register ****************
.equ USB_ADDR2_TX_ADDR2_TX_Pos,      1
.equ USB_ADDR2_TX_ADDR2_TX_Msk,      0x7FFF<<USB_ADDR2_TX_ADDR2_TX_Pos               @ 0x0000FFFE
.equ USB_ADDR2_TX_ADDR2_TX,      USB_ADDR2_TX_ADDR2_TX_Msk               @ Transmission Buffer Address 2

 @ **************** Bit definition for USB_ADDR3_TX register ****************
.equ USB_ADDR3_TX_ADDR3_TX_Pos,      1
.equ USB_ADDR3_TX_ADDR3_TX_Msk,      0x7FFF<<USB_ADDR3_TX_ADDR3_TX_Pos               @ 0x0000FFFE
.equ USB_ADDR3_TX_ADDR3_TX,      USB_ADDR3_TX_ADDR3_TX_Msk               @ Transmission Buffer Address 3

 @ **************** Bit definition for USB_ADDR4_TX register ****************
.equ USB_ADDR4_TX_ADDR4_TX_Pos,      1
.equ USB_ADDR4_TX_ADDR4_TX_Msk,      0x7FFF<<USB_ADDR4_TX_ADDR4_TX_Pos               @ 0x0000FFFE
.equ USB_ADDR4_TX_ADDR4_TX,      USB_ADDR4_TX_ADDR4_TX_Msk               @ Transmission Buffer Address 4

 @ **************** Bit definition for USB_ADDR5_TX register ****************
.equ USB_ADDR5_TX_ADDR5_TX_Pos,      1
.equ USB_ADDR5_TX_ADDR5_TX_Msk,      0x7FFF<<USB_ADDR5_TX_ADDR5_TX_Pos               @ 0x0000FFFE
.equ USB_ADDR5_TX_ADDR5_TX,      USB_ADDR5_TX_ADDR5_TX_Msk               @ Transmission Buffer Address 5

 @ **************** Bit definition for USB_ADDR6_TX register ****************
.equ USB_ADDR6_TX_ADDR6_TX_Pos,      1
.equ USB_ADDR6_TX_ADDR6_TX_Msk,      0x7FFF<<USB_ADDR6_TX_ADDR6_TX_Pos               @ 0x0000FFFE
.equ USB_ADDR6_TX_ADDR6_TX,      USB_ADDR6_TX_ADDR6_TX_Msk               @ Transmission Buffer Address 6

 @ **************** Bit definition for USB_ADDR7_TX register ****************
.equ USB_ADDR7_TX_ADDR7_TX_Pos,      1
.equ USB_ADDR7_TX_ADDR7_TX_Msk,      0x7FFF<<USB_ADDR7_TX_ADDR7_TX_Pos               @ 0x0000FFFE
.equ USB_ADDR7_TX_ADDR7_TX,      USB_ADDR7_TX_ADDR7_TX_Msk               @ Transmission Buffer Address 7

 @ ----------------------------------------------------------------------------

 @ **************** Bit definition for USB_COUNT0_TX register ***************
.equ USB_COUNT0_TX_COUNT0_TX_Pos,      0
.equ USB_COUNT0_TX_COUNT0_TX_Msk,      0x3FF<<USB_COUNT0_TX_COUNT0_TX_Pos               @ 0x000003FF
.equ USB_COUNT0_TX_COUNT0_TX,      USB_COUNT0_TX_COUNT0_TX_Msk               @ Transmission Byte Count 0

 @ **************** Bit definition for USB_COUNT1_TX register ***************
.equ USB_COUNT1_TX_COUNT1_TX_Pos,      0
.equ USB_COUNT1_TX_COUNT1_TX_Msk,      0x3FF<<USB_COUNT1_TX_COUNT1_TX_Pos               @ 0x000003FF
.equ USB_COUNT1_TX_COUNT1_TX,      USB_COUNT1_TX_COUNT1_TX_Msk               @ Transmission Byte Count 1

 @ **************** Bit definition for USB_COUNT2_TX register ***************
.equ USB_COUNT2_TX_COUNT2_TX_Pos,      0
.equ USB_COUNT2_TX_COUNT2_TX_Msk,      0x3FF<<USB_COUNT2_TX_COUNT2_TX_Pos               @ 0x000003FF
.equ USB_COUNT2_TX_COUNT2_TX,      USB_COUNT2_TX_COUNT2_TX_Msk               @ Transmission Byte Count 2

 @ **************** Bit definition for USB_COUNT3_TX register ***************
.equ USB_COUNT3_TX_COUNT3_TX_Pos,      0
.equ USB_COUNT3_TX_COUNT3_TX_Msk,      0x3FF<<USB_COUNT3_TX_COUNT3_TX_Pos               @ 0x000003FF
.equ USB_COUNT3_TX_COUNT3_TX,      USB_COUNT3_TX_COUNT3_TX_Msk               @ Transmission Byte Count 3

 @ **************** Bit definition for USB_COUNT4_TX register ***************
.equ USB_COUNT4_TX_COUNT4_TX_Pos,      0
.equ USB_COUNT4_TX_COUNT4_TX_Msk,      0x3FF<<USB_COUNT4_TX_COUNT4_TX_Pos               @ 0x000003FF
.equ USB_COUNT4_TX_COUNT4_TX,      USB_COUNT4_TX_COUNT4_TX_Msk               @ Transmission Byte Count 4

 @ **************** Bit definition for USB_COUNT5_TX register ***************
.equ USB_COUNT5_TX_COUNT5_TX_Pos,      0
.equ USB_COUNT5_TX_COUNT5_TX_Msk,      0x3FF<<USB_COUNT5_TX_COUNT5_TX_Pos               @ 0x000003FF
.equ USB_COUNT5_TX_COUNT5_TX,      USB_COUNT5_TX_COUNT5_TX_Msk               @ Transmission Byte Count 5

 @ **************** Bit definition for USB_COUNT6_TX register ***************
.equ USB_COUNT6_TX_COUNT6_TX_Pos,      0
.equ USB_COUNT6_TX_COUNT6_TX_Msk,      0x3FF<<USB_COUNT6_TX_COUNT6_TX_Pos               @ 0x000003FF
.equ USB_COUNT6_TX_COUNT6_TX,      USB_COUNT6_TX_COUNT6_TX_Msk               @ Transmission Byte Count 6

 @ **************** Bit definition for USB_COUNT7_TX register ***************
.equ USB_COUNT7_TX_COUNT7_TX_Pos,      0
.equ USB_COUNT7_TX_COUNT7_TX_Msk,      0x3FF<<USB_COUNT7_TX_COUNT7_TX_Pos               @ 0x000003FF
.equ USB_COUNT7_TX_COUNT7_TX,      USB_COUNT7_TX_COUNT7_TX_Msk               @ Transmission Byte Count 7

 @ ----------------------------------------------------------------------------

 @ *************** Bit definition for USB_COUNT0_TX_0 register **************
.equ USB_COUNT0_TX_0_COUNT0_TX_0,      0x000003FF               @ Transmission Byte Count 0 low

 @ *************** Bit definition for USB_COUNT0_TX_1 register **************
.equ USB_COUNT0_TX_1_COUNT0_TX_1,      0x03FF0000               @ Transmission Byte Count 0 high

 @ *************** Bit definition for USB_COUNT1_TX_0 register **************
.equ USB_COUNT1_TX_0_COUNT1_TX_0,      0x000003FF               @ Transmission Byte Count 1 low

 @ *************** Bit definition for USB_COUNT1_TX_1 register **************
.equ USB_COUNT1_TX_1_COUNT1_TX_1,      0x03FF0000               @ Transmission Byte Count 1 high

 @ *************** Bit definition for USB_COUNT2_TX_0 register **************
.equ USB_COUNT2_TX_0_COUNT2_TX_0,      0x000003FF               @ Transmission Byte Count 2 low

 @ *************** Bit definition for USB_COUNT2_TX_1 register **************
.equ USB_COUNT2_TX_1_COUNT2_TX_1,      0x03FF0000               @ Transmission Byte Count 2 high

 @ *************** Bit definition for USB_COUNT3_TX_0 register **************
.equ USB_COUNT3_TX_0_COUNT3_TX_0,      0x000003FF               @ Transmission Byte Count 3 low

 @ *************** Bit definition for USB_COUNT3_TX_1 register **************
.equ USB_COUNT3_TX_1_COUNT3_TX_1,      0x03FF0000               @ Transmission Byte Count 3 high

 @ *************** Bit definition for USB_COUNT4_TX_0 register **************
.equ USB_COUNT4_TX_0_COUNT4_TX_0,      0x000003FF               @ Transmission Byte Count 4 low

 @ *************** Bit definition for USB_COUNT4_TX_1 register **************
.equ USB_COUNT4_TX_1_COUNT4_TX_1,      0x03FF0000               @ Transmission Byte Count 4 high

 @ *************** Bit definition for USB_COUNT5_TX_0 register **************
.equ USB_COUNT5_TX_0_COUNT5_TX_0,      0x000003FF               @ Transmission Byte Count 5 low

 @ *************** Bit definition for USB_COUNT5_TX_1 register **************
.equ USB_COUNT5_TX_1_COUNT5_TX_1,      0x03FF0000               @ Transmission Byte Count 5 high

 @ *************** Bit definition for USB_COUNT6_TX_0 register **************
.equ USB_COUNT6_TX_0_COUNT6_TX_0,      0x000003FF               @ Transmission Byte Count 6 low

 @ *************** Bit definition for USB_COUNT6_TX_1 register **************
.equ USB_COUNT6_TX_1_COUNT6_TX_1,      0x03FF0000               @ Transmission Byte Count 6 high

 @ *************** Bit definition for USB_COUNT7_TX_0 register **************
.equ USB_COUNT7_TX_0_COUNT7_TX_0,      0x000003FF               @ Transmission Byte Count 7 low

 @ *************** Bit definition for USB_COUNT7_TX_1 register **************
.equ USB_COUNT7_TX_1_COUNT7_TX_1,      0x03FF0000               @ Transmission Byte Count 7 high

 @ ----------------------------------------------------------------------------

 @ **************** Bit definition for USB_ADDR0_RX register ****************
.equ USB_ADDR0_RX_ADDR0_RX_Pos,      1
.equ USB_ADDR0_RX_ADDR0_RX_Msk,      0x7FFF<<USB_ADDR0_RX_ADDR0_RX_Pos               @ 0x0000FFFE
.equ USB_ADDR0_RX_ADDR0_RX,      USB_ADDR0_RX_ADDR0_RX_Msk               @ Reception Buffer Address 0

 @ **************** Bit definition for USB_ADDR1_RX register ****************
.equ USB_ADDR1_RX_ADDR1_RX_Pos,      1
.equ USB_ADDR1_RX_ADDR1_RX_Msk,      0x7FFF<<USB_ADDR1_RX_ADDR1_RX_Pos               @ 0x0000FFFE
.equ USB_ADDR1_RX_ADDR1_RX,      USB_ADDR1_RX_ADDR1_RX_Msk               @ Reception Buffer Address 1

 @ **************** Bit definition for USB_ADDR2_RX register ****************
.equ USB_ADDR2_RX_ADDR2_RX_Pos,      1
.equ USB_ADDR2_RX_ADDR2_RX_Msk,      0x7FFF<<USB_ADDR2_RX_ADDR2_RX_Pos               @ 0x0000FFFE
.equ USB_ADDR2_RX_ADDR2_RX,      USB_ADDR2_RX_ADDR2_RX_Msk               @ Reception Buffer Address 2

 @ **************** Bit definition for USB_ADDR3_RX register ****************
.equ USB_ADDR3_RX_ADDR3_RX_Pos,      1
.equ USB_ADDR3_RX_ADDR3_RX_Msk,      0x7FFF<<USB_ADDR3_RX_ADDR3_RX_Pos               @ 0x0000FFFE
.equ USB_ADDR3_RX_ADDR3_RX,      USB_ADDR3_RX_ADDR3_RX_Msk               @ Reception Buffer Address 3

 @ **************** Bit definition for USB_ADDR4_RX register ****************
.equ USB_ADDR4_RX_ADDR4_RX_Pos,      1
.equ USB_ADDR4_RX_ADDR4_RX_Msk,      0x7FFF<<USB_ADDR4_RX_ADDR4_RX_Pos               @ 0x0000FFFE
.equ USB_ADDR4_RX_ADDR4_RX,      USB_ADDR4_RX_ADDR4_RX_Msk               @ Reception Buffer Address 4

 @ **************** Bit definition for USB_ADDR5_RX register ****************
.equ USB_ADDR5_RX_ADDR5_RX_Pos,      1
.equ USB_ADDR5_RX_ADDR5_RX_Msk,      0x7FFF<<USB_ADDR5_RX_ADDR5_RX_Pos               @ 0x0000FFFE
.equ USB_ADDR5_RX_ADDR5_RX,      USB_ADDR5_RX_ADDR5_RX_Msk               @ Reception Buffer Address 5

 @ **************** Bit definition for USB_ADDR6_RX register ****************
.equ USB_ADDR6_RX_ADDR6_RX_Pos,      1
.equ USB_ADDR6_RX_ADDR6_RX_Msk,      0x7FFF<<USB_ADDR6_RX_ADDR6_RX_Pos               @ 0x0000FFFE
.equ USB_ADDR6_RX_ADDR6_RX,      USB_ADDR6_RX_ADDR6_RX_Msk               @ Reception Buffer Address 6

 @ **************** Bit definition for USB_ADDR7_RX register ****************
.equ USB_ADDR7_RX_ADDR7_RX_Pos,      1
.equ USB_ADDR7_RX_ADDR7_RX_Msk,      0x7FFF<<USB_ADDR7_RX_ADDR7_RX_Pos               @ 0x0000FFFE
.equ USB_ADDR7_RX_ADDR7_RX,      USB_ADDR7_RX_ADDR7_RX_Msk               @ Reception Buffer Address 7

 @ ----------------------------------------------------------------------------

 @ **************** Bit definition for USB_COUNT0_RX register ***************
.equ USB_COUNT0_RX_COUNT0_RX_Pos,      0
.equ USB_COUNT0_RX_COUNT0_RX_Msk,      0x3FF<<USB_COUNT0_RX_COUNT0_RX_Pos               @ 0x000003FF
.equ USB_COUNT0_RX_COUNT0_RX,      USB_COUNT0_RX_COUNT0_RX_Msk               @ Reception Byte Count

.equ USB_COUNT0_RX_NUM_BLOCK_Pos,      10
.equ USB_COUNT0_RX_NUM_BLOCK_Msk,      0x1F<<USB_COUNT0_RX_NUM_BLOCK_Pos               @ 0x00007C00
.equ USB_COUNT0_RX_NUM_BLOCK,      USB_COUNT0_RX_NUM_BLOCK_Msk               @ NUM_BLOCK[4:0] bits Number of blocks
.equ USB_COUNT0_RX_NUM_BLOCK_0,      0x01<<USB_COUNT0_RX_NUM_BLOCK_Pos               @ 0x00000400
.equ USB_COUNT0_RX_NUM_BLOCK_1,      0x02<<USB_COUNT0_RX_NUM_BLOCK_Pos               @ 0x00000800
.equ USB_COUNT0_RX_NUM_BLOCK_2,      0x04<<USB_COUNT0_RX_NUM_BLOCK_Pos               @ 0x00001000
.equ USB_COUNT0_RX_NUM_BLOCK_3,      0x08<<USB_COUNT0_RX_NUM_BLOCK_Pos               @ 0x00002000
.equ USB_COUNT0_RX_NUM_BLOCK_4,      0x10<<USB_COUNT0_RX_NUM_BLOCK_Pos               @ 0x00004000

.equ USB_COUNT0_RX_BLSIZE_Pos,      15
.equ USB_COUNT0_RX_BLSIZE_Msk,      0x1<<USB_COUNT0_RX_BLSIZE_Pos               @ 0x00008000
.equ USB_COUNT0_RX_BLSIZE,      USB_COUNT0_RX_BLSIZE_Msk               @ BLock SIZE

 @ **************** Bit definition for USB_COUNT1_RX register ***************
.equ USB_COUNT1_RX_COUNT1_RX_Pos,      0
.equ USB_COUNT1_RX_COUNT1_RX_Msk,      0x3FF<<USB_COUNT1_RX_COUNT1_RX_Pos               @ 0x000003FF
.equ USB_COUNT1_RX_COUNT1_RX,      USB_COUNT1_RX_COUNT1_RX_Msk               @ Reception Byte Count

.equ USB_COUNT1_RX_NUM_BLOCK_Pos,      10
.equ USB_COUNT1_RX_NUM_BLOCK_Msk,      0x1F<<USB_COUNT1_RX_NUM_BLOCK_Pos               @ 0x00007C00
.equ USB_COUNT1_RX_NUM_BLOCK,      USB_COUNT1_RX_NUM_BLOCK_Msk               @ NUM_BLOCK[4:0] bits Number of blocks
.equ USB_COUNT1_RX_NUM_BLOCK_0,      0x01<<USB_COUNT1_RX_NUM_BLOCK_Pos               @ 0x00000400
.equ USB_COUNT1_RX_NUM_BLOCK_1,      0x02<<USB_COUNT1_RX_NUM_BLOCK_Pos               @ 0x00000800
.equ USB_COUNT1_RX_NUM_BLOCK_2,      0x04<<USB_COUNT1_RX_NUM_BLOCK_Pos               @ 0x00001000
.equ USB_COUNT1_RX_NUM_BLOCK_3,      0x08<<USB_COUNT1_RX_NUM_BLOCK_Pos               @ 0x00002000
.equ USB_COUNT1_RX_NUM_BLOCK_4,      0x10<<USB_COUNT1_RX_NUM_BLOCK_Pos               @ 0x00004000

.equ USB_COUNT1_RX_BLSIZE_Pos,      15
.equ USB_COUNT1_RX_BLSIZE_Msk,      0x1<<USB_COUNT1_RX_BLSIZE_Pos               @ 0x00008000
.equ USB_COUNT1_RX_BLSIZE,      USB_COUNT1_RX_BLSIZE_Msk               @ BLock SIZE

 @ **************** Bit definition for USB_COUNT2_RX register ***************
.equ USB_COUNT2_RX_COUNT2_RX_Pos,      0
.equ USB_COUNT2_RX_COUNT2_RX_Msk,      0x3FF<<USB_COUNT2_RX_COUNT2_RX_Pos               @ 0x000003FF
.equ USB_COUNT2_RX_COUNT2_RX,      USB_COUNT2_RX_COUNT2_RX_Msk               @ Reception Byte Count

.equ USB_COUNT2_RX_NUM_BLOCK_Pos,      10
.equ USB_COUNT2_RX_NUM_BLOCK_Msk,      0x1F<<USB_COUNT2_RX_NUM_BLOCK_Pos               @ 0x00007C00
.equ USB_COUNT2_RX_NUM_BLOCK,      USB_COUNT2_RX_NUM_BLOCK_Msk               @ NUM_BLOCK[4:0] bits Number of blocks
.equ USB_COUNT2_RX_NUM_BLOCK_0,      0x01<<USB_COUNT2_RX_NUM_BLOCK_Pos               @ 0x00000400
.equ USB_COUNT2_RX_NUM_BLOCK_1,      0x02<<USB_COUNT2_RX_NUM_BLOCK_Pos               @ 0x00000800
.equ USB_COUNT2_RX_NUM_BLOCK_2,      0x04<<USB_COUNT2_RX_NUM_BLOCK_Pos               @ 0x00001000
.equ USB_COUNT2_RX_NUM_BLOCK_3,      0x08<<USB_COUNT2_RX_NUM_BLOCK_Pos               @ 0x00002000
.equ USB_COUNT2_RX_NUM_BLOCK_4,      0x10<<USB_COUNT2_RX_NUM_BLOCK_Pos               @ 0x00004000

.equ USB_COUNT2_RX_BLSIZE_Pos,      15
.equ USB_COUNT2_RX_BLSIZE_Msk,      0x1<<USB_COUNT2_RX_BLSIZE_Pos               @ 0x00008000
.equ USB_COUNT2_RX_BLSIZE,      USB_COUNT2_RX_BLSIZE_Msk               @ BLock SIZE

 @ **************** Bit definition for USB_COUNT3_RX register ***************
.equ USB_COUNT3_RX_COUNT3_RX_Pos,      0
.equ USB_COUNT3_RX_COUNT3_RX_Msk,      0x3FF<<USB_COUNT3_RX_COUNT3_RX_Pos               @ 0x000003FF
.equ USB_COUNT3_RX_COUNT3_RX,      USB_COUNT3_RX_COUNT3_RX_Msk               @ Reception Byte Count

.equ USB_COUNT3_RX_NUM_BLOCK_Pos,      10
.equ USB_COUNT3_RX_NUM_BLOCK_Msk,      0x1F<<USB_COUNT3_RX_NUM_BLOCK_Pos               @ 0x00007C00
.equ USB_COUNT3_RX_NUM_BLOCK,      USB_COUNT3_RX_NUM_BLOCK_Msk               @ NUM_BLOCK[4:0] bits Number of blocks
.equ USB_COUNT3_RX_NUM_BLOCK_0,      0x01<<USB_COUNT3_RX_NUM_BLOCK_Pos               @ 0x00000400
.equ USB_COUNT3_RX_NUM_BLOCK_1,      0x02<<USB_COUNT3_RX_NUM_BLOCK_Pos               @ 0x00000800
.equ USB_COUNT3_RX_NUM_BLOCK_2,      0x04<<USB_COUNT3_RX_NUM_BLOCK_Pos               @ 0x00001000
.equ USB_COUNT3_RX_NUM_BLOCK_3,      0x08<<USB_COUNT3_RX_NUM_BLOCK_Pos               @ 0x00002000
.equ USB_COUNT3_RX_NUM_BLOCK_4,      0x10<<USB_COUNT3_RX_NUM_BLOCK_Pos               @ 0x00004000

.equ USB_COUNT3_RX_BLSIZE_Pos,      15
.equ USB_COUNT3_RX_BLSIZE_Msk,      0x1<<USB_COUNT3_RX_BLSIZE_Pos               @ 0x00008000
.equ USB_COUNT3_RX_BLSIZE,      USB_COUNT3_RX_BLSIZE_Msk               @ BLock SIZE

 @ **************** Bit definition for USB_COUNT4_RX register ***************
.equ USB_COUNT4_RX_COUNT4_RX_Pos,      0
.equ USB_COUNT4_RX_COUNT4_RX_Msk,      0x3FF<<USB_COUNT4_RX_COUNT4_RX_Pos               @ 0x000003FF
.equ USB_COUNT4_RX_COUNT4_RX,      USB_COUNT4_RX_COUNT4_RX_Msk               @ Reception Byte Count

.equ USB_COUNT4_RX_NUM_BLOCK_Pos,      10
.equ USB_COUNT4_RX_NUM_BLOCK_Msk,      0x1F<<USB_COUNT4_RX_NUM_BLOCK_Pos               @ 0x00007C00
.equ USB_COUNT4_RX_NUM_BLOCK,      USB_COUNT4_RX_NUM_BLOCK_Msk               @ NUM_BLOCK[4:0] bits Number of blocks
.equ USB_COUNT4_RX_NUM_BLOCK_0,      0x01<<USB_COUNT4_RX_NUM_BLOCK_Pos               @ 0x00000400
.equ USB_COUNT4_RX_NUM_BLOCK_1,      0x02<<USB_COUNT4_RX_NUM_BLOCK_Pos               @ 0x00000800
.equ USB_COUNT4_RX_NUM_BLOCK_2,      0x04<<USB_COUNT4_RX_NUM_BLOCK_Pos               @ 0x00001000
.equ USB_COUNT4_RX_NUM_BLOCK_3,      0x08<<USB_COUNT4_RX_NUM_BLOCK_Pos               @ 0x00002000
.equ USB_COUNT4_RX_NUM_BLOCK_4,      0x10<<USB_COUNT4_RX_NUM_BLOCK_Pos               @ 0x00004000

.equ USB_COUNT4_RX_BLSIZE_Pos,      15
.equ USB_COUNT4_RX_BLSIZE_Msk,      0x1<<USB_COUNT4_RX_BLSIZE_Pos               @ 0x00008000
.equ USB_COUNT4_RX_BLSIZE,      USB_COUNT4_RX_BLSIZE_Msk               @ BLock SIZE

 @ **************** Bit definition for USB_COUNT5_RX register ***************
.equ USB_COUNT5_RX_COUNT5_RX_Pos,      0
.equ USB_COUNT5_RX_COUNT5_RX_Msk,      0x3FF<<USB_COUNT5_RX_COUNT5_RX_Pos               @ 0x000003FF
.equ USB_COUNT5_RX_COUNT5_RX,      USB_COUNT5_RX_COUNT5_RX_Msk               @ Reception Byte Count

.equ USB_COUNT5_RX_NUM_BLOCK_Pos,      10
.equ USB_COUNT5_RX_NUM_BLOCK_Msk,      0x1F<<USB_COUNT5_RX_NUM_BLOCK_Pos               @ 0x00007C00
.equ USB_COUNT5_RX_NUM_BLOCK,      USB_COUNT5_RX_NUM_BLOCK_Msk               @ NUM_BLOCK[4:0] bits Number of blocks
.equ USB_COUNT5_RX_NUM_BLOCK_0,      0x01<<USB_COUNT5_RX_NUM_BLOCK_Pos               @ 0x00000400
.equ USB_COUNT5_RX_NUM_BLOCK_1,      0x02<<USB_COUNT5_RX_NUM_BLOCK_Pos               @ 0x00000800
.equ USB_COUNT5_RX_NUM_BLOCK_2,      0x04<<USB_COUNT5_RX_NUM_BLOCK_Pos               @ 0x00001000
.equ USB_COUNT5_RX_NUM_BLOCK_3,      0x08<<USB_COUNT5_RX_NUM_BLOCK_Pos               @ 0x00002000
.equ USB_COUNT5_RX_NUM_BLOCK_4,      0x10<<USB_COUNT5_RX_NUM_BLOCK_Pos               @ 0x00004000

.equ USB_COUNT5_RX_BLSIZE_Pos,      15
.equ USB_COUNT5_RX_BLSIZE_Msk,      0x1<<USB_COUNT5_RX_BLSIZE_Pos               @ 0x00008000
.equ USB_COUNT5_RX_BLSIZE,      USB_COUNT5_RX_BLSIZE_Msk               @ BLock SIZE

 @ **************** Bit definition for USB_COUNT6_RX register ***************
.equ USB_COUNT6_RX_COUNT6_RX_Pos,      0
.equ USB_COUNT6_RX_COUNT6_RX_Msk,      0x3FF<<USB_COUNT6_RX_COUNT6_RX_Pos               @ 0x000003FF
.equ USB_COUNT6_RX_COUNT6_RX,      USB_COUNT6_RX_COUNT6_RX_Msk               @ Reception Byte Count

.equ USB_COUNT6_RX_NUM_BLOCK_Pos,      10
.equ USB_COUNT6_RX_NUM_BLOCK_Msk,      0x1F<<USB_COUNT6_RX_NUM_BLOCK_Pos               @ 0x00007C00
.equ USB_COUNT6_RX_NUM_BLOCK,      USB_COUNT6_RX_NUM_BLOCK_Msk               @ NUM_BLOCK[4:0] bits Number of blocks
.equ USB_COUNT6_RX_NUM_BLOCK_0,      0x01<<USB_COUNT6_RX_NUM_BLOCK_Pos               @ 0x00000400
.equ USB_COUNT6_RX_NUM_BLOCK_1,      0x02<<USB_COUNT6_RX_NUM_BLOCK_Pos               @ 0x00000800
.equ USB_COUNT6_RX_NUM_BLOCK_2,      0x04<<USB_COUNT6_RX_NUM_BLOCK_Pos               @ 0x00001000
.equ USB_COUNT6_RX_NUM_BLOCK_3,      0x08<<USB_COUNT6_RX_NUM_BLOCK_Pos               @ 0x00002000
.equ USB_COUNT6_RX_NUM_BLOCK_4,      0x10<<USB_COUNT6_RX_NUM_BLOCK_Pos               @ 0x00004000

.equ USB_COUNT6_RX_BLSIZE_Pos,      15
.equ USB_COUNT6_RX_BLSIZE_Msk,      0x1<<USB_COUNT6_RX_BLSIZE_Pos               @ 0x00008000
.equ USB_COUNT6_RX_BLSIZE,      USB_COUNT6_RX_BLSIZE_Msk               @ BLock SIZE

 @ **************** Bit definition for USB_COUNT7_RX register ***************
.equ USB_COUNT7_RX_COUNT7_RX_Pos,      0
.equ USB_COUNT7_RX_COUNT7_RX_Msk,      0x3FF<<USB_COUNT7_RX_COUNT7_RX_Pos               @ 0x000003FF
.equ USB_COUNT7_RX_COUNT7_RX,      USB_COUNT7_RX_COUNT7_RX_Msk               @ Reception Byte Count

.equ USB_COUNT7_RX_NUM_BLOCK_Pos,      10
.equ USB_COUNT7_RX_NUM_BLOCK_Msk,      0x1F<<USB_COUNT7_RX_NUM_BLOCK_Pos               @ 0x00007C00
.equ USB_COUNT7_RX_NUM_BLOCK,      USB_COUNT7_RX_NUM_BLOCK_Msk               @ NUM_BLOCK[4:0] bits Number of blocks
.equ USB_COUNT7_RX_NUM_BLOCK_0,      0x01<<USB_COUNT7_RX_NUM_BLOCK_Pos               @ 0x00000400
.equ USB_COUNT7_RX_NUM_BLOCK_1,      0x02<<USB_COUNT7_RX_NUM_BLOCK_Pos               @ 0x00000800
.equ USB_COUNT7_RX_NUM_BLOCK_2,      0x04<<USB_COUNT7_RX_NUM_BLOCK_Pos               @ 0x00001000
.equ USB_COUNT7_RX_NUM_BLOCK_3,      0x08<<USB_COUNT7_RX_NUM_BLOCK_Pos               @ 0x00002000
.equ USB_COUNT7_RX_NUM_BLOCK_4,      0x10<<USB_COUNT7_RX_NUM_BLOCK_Pos               @ 0x00004000

.equ USB_COUNT7_RX_BLSIZE_Pos,      15
.equ USB_COUNT7_RX_BLSIZE_Msk,      0x1<<USB_COUNT7_RX_BLSIZE_Pos               @ 0x00008000
.equ USB_COUNT7_RX_BLSIZE,      USB_COUNT7_RX_BLSIZE_Msk               @ BLock SIZE

 @ ----------------------------------------------------------------------------

 @ *************** Bit definition for USB_COUNT0_RX_0 register **************
.equ USB_COUNT0_RX_0_COUNT0_RX_0,      0x000003FF               @ Reception Byte Count low

.equ USB_COUNT0_RX_0_NUM_BLOCK_0,      0x00007C00               @ NUM_BLOCK_0[4:0] bits Number of blocks low
.equ USB_COUNT0_RX_0_NUM_BLOCK_0_0,      0x00000400               @ Bit 0
.equ USB_COUNT0_RX_0_NUM_BLOCK_0_1,      0x00000800               @ Bit 1
.equ USB_COUNT0_RX_0_NUM_BLOCK_0_2,      0x00001000               @ Bit 2
.equ USB_COUNT0_RX_0_NUM_BLOCK_0_3,      0x00002000               @ Bit 3
.equ USB_COUNT0_RX_0_NUM_BLOCK_0_4,      0x00004000               @ Bit 4

.equ USB_COUNT0_RX_0_BLSIZE_0,      0x00008000               @ BLock SIZE low

 @ *************** Bit definition for USB_COUNT0_RX_1 register **************
.equ USB_COUNT0_RX_1_COUNT0_RX_1,      0x03FF0000               @ Reception Byte Count high

.equ USB_COUNT0_RX_1_NUM_BLOCK_1,      0x7C000000               @ NUM_BLOCK_1[4:0] bits Number of blocks high
.equ USB_COUNT0_RX_1_NUM_BLOCK_1_0,      0x04000000               @ Bit 1
.equ USB_COUNT0_RX_1_NUM_BLOCK_1_1,      0x08000000               @ Bit 1
.equ USB_COUNT0_RX_1_NUM_BLOCK_1_2,      0x10000000               @ Bit 2
.equ USB_COUNT0_RX_1_NUM_BLOCK_1_3,      0x20000000               @ Bit 3
.equ USB_COUNT0_RX_1_NUM_BLOCK_1_4,      0x40000000               @ Bit 4

.equ USB_COUNT0_RX_1_BLSIZE_1,      0x80000000               @ BLock SIZE high

 @ *************** Bit definition for USB_COUNT1_RX_0 register **************
.equ USB_COUNT1_RX_0_COUNT1_RX_0,      0x000003FF               @ Reception Byte Count low

.equ USB_COUNT1_RX_0_NUM_BLOCK_0,      0x00007C00               @ NUM_BLOCK_0[4:0] bits Number of blocks low
.equ USB_COUNT1_RX_0_NUM_BLOCK_0_0,      0x00000400               @ Bit 0
.equ USB_COUNT1_RX_0_NUM_BLOCK_0_1,      0x00000800               @ Bit 1
.equ USB_COUNT1_RX_0_NUM_BLOCK_0_2,      0x00001000               @ Bit 2
.equ USB_COUNT1_RX_0_NUM_BLOCK_0_3,      0x00002000               @ Bit 3
.equ USB_COUNT1_RX_0_NUM_BLOCK_0_4,      0x00004000               @ Bit 4

.equ USB_COUNT1_RX_0_BLSIZE_0,      0x00008000               @ BLock SIZE low

 @ *************** Bit definition for USB_COUNT1_RX_1 register **************
.equ USB_COUNT1_RX_1_COUNT1_RX_1,      0x03FF0000               @ Reception Byte Count high

.equ USB_COUNT1_RX_1_NUM_BLOCK_1,      0x7C000000               @ NUM_BLOCK_1[4:0] bits Number of blocks high
.equ USB_COUNT1_RX_1_NUM_BLOCK_1_0,      0x04000000               @ Bit 0
.equ USB_COUNT1_RX_1_NUM_BLOCK_1_1,      0x08000000               @ Bit 1
.equ USB_COUNT1_RX_1_NUM_BLOCK_1_2,      0x10000000               @ Bit 2
.equ USB_COUNT1_RX_1_NUM_BLOCK_1_3,      0x20000000               @ Bit 3
.equ USB_COUNT1_RX_1_NUM_BLOCK_1_4,      0x40000000               @ Bit 4

.equ USB_COUNT1_RX_1_BLSIZE_1,      0x80000000               @ BLock SIZE high

 @ *************** Bit definition for USB_COUNT2_RX_0 register **************
.equ USB_COUNT2_RX_0_COUNT2_RX_0,      0x000003FF               @ Reception Byte Count low

.equ USB_COUNT2_RX_0_NUM_BLOCK_0,      0x00007C00               @ NUM_BLOCK_0[4:0] bits Number of blocks low
.equ USB_COUNT2_RX_0_NUM_BLOCK_0_0,      0x00000400               @ Bit 0
.equ USB_COUNT2_RX_0_NUM_BLOCK_0_1,      0x00000800               @ Bit 1
.equ USB_COUNT2_RX_0_NUM_BLOCK_0_2,      0x00001000               @ Bit 2
.equ USB_COUNT2_RX_0_NUM_BLOCK_0_3,      0x00002000               @ Bit 3
.equ USB_COUNT2_RX_0_NUM_BLOCK_0_4,      0x00004000               @ Bit 4

.equ USB_COUNT2_RX_0_BLSIZE_0,      0x00008000               @ BLock SIZE low

 @ *************** Bit definition for USB_COUNT2_RX_1 register **************
.equ USB_COUNT2_RX_1_COUNT2_RX_1,      0x03FF0000               @ Reception Byte Count high

.equ USB_COUNT2_RX_1_NUM_BLOCK_1,      0x7C000000               @ NUM_BLOCK_1[4:0] bits Number of blocks high
.equ USB_COUNT2_RX_1_NUM_BLOCK_1_0,      0x04000000               @ Bit 0
.equ USB_COUNT2_RX_1_NUM_BLOCK_1_1,      0x08000000               @ Bit 1
.equ USB_COUNT2_RX_1_NUM_BLOCK_1_2,      0x10000000               @ Bit 2
.equ USB_COUNT2_RX_1_NUM_BLOCK_1_3,      0x20000000               @ Bit 3
.equ USB_COUNT2_RX_1_NUM_BLOCK_1_4,      0x40000000               @ Bit 4

.equ USB_COUNT2_RX_1_BLSIZE_1,      0x80000000               @ BLock SIZE high

 @ *************** Bit definition for USB_COUNT3_RX_0 register **************
.equ USB_COUNT3_RX_0_COUNT3_RX_0,      0x000003FF               @ Reception Byte Count low

.equ USB_COUNT3_RX_0_NUM_BLOCK_0,      0x00007C00               @ NUM_BLOCK_0[4:0] bits Number of blocks low
.equ USB_COUNT3_RX_0_NUM_BLOCK_0_0,      0x00000400               @ Bit 0
.equ USB_COUNT3_RX_0_NUM_BLOCK_0_1,      0x00000800               @ Bit 1
.equ USB_COUNT3_RX_0_NUM_BLOCK_0_2,      0x00001000               @ Bit 2
.equ USB_COUNT3_RX_0_NUM_BLOCK_0_3,      0x00002000               @ Bit 3
.equ USB_COUNT3_RX_0_NUM_BLOCK_0_4,      0x00004000               @ Bit 4

.equ USB_COUNT3_RX_0_BLSIZE_0,      0x00008000               @ BLock SIZE low

 @ *************** Bit definition for USB_COUNT3_RX_1 register **************
.equ USB_COUNT3_RX_1_COUNT3_RX_1,      0x03FF0000               @ Reception Byte Count high

.equ USB_COUNT3_RX_1_NUM_BLOCK_1,      0x7C000000               @ NUM_BLOCK_1[4:0] bits Number of blocks high
.equ USB_COUNT3_RX_1_NUM_BLOCK_1_0,      0x04000000               @ Bit 0
.equ USB_COUNT3_RX_1_NUM_BLOCK_1_1,      0x08000000               @ Bit 1
.equ USB_COUNT3_RX_1_NUM_BLOCK_1_2,      0x10000000               @ Bit 2
.equ USB_COUNT3_RX_1_NUM_BLOCK_1_3,      0x20000000               @ Bit 3
.equ USB_COUNT3_RX_1_NUM_BLOCK_1_4,      0x40000000               @ Bit 4

.equ USB_COUNT3_RX_1_BLSIZE_1,      0x80000000               @ BLock SIZE high

 @ *************** Bit definition for USB_COUNT4_RX_0 register **************
.equ USB_COUNT4_RX_0_COUNT4_RX_0,      0x000003FF               @ Reception Byte Count low

.equ USB_COUNT4_RX_0_NUM_BLOCK_0,      0x00007C00               @ NUM_BLOCK_0[4:0] bits Number of blocks low
.equ USB_COUNT4_RX_0_NUM_BLOCK_0_0,      0x00000400               @ Bit 0
.equ USB_COUNT4_RX_0_NUM_BLOCK_0_1,      0x00000800               @ Bit 1
.equ USB_COUNT4_RX_0_NUM_BLOCK_0_2,      0x00001000               @ Bit 2
.equ USB_COUNT4_RX_0_NUM_BLOCK_0_3,      0x00002000               @ Bit 3
.equ USB_COUNT4_RX_0_NUM_BLOCK_0_4,      0x00004000               @ Bit 4

.equ USB_COUNT4_RX_0_BLSIZE_0,      0x00008000               @ BLock SIZE low

 @ *************** Bit definition for USB_COUNT4_RX_1 register **************
.equ USB_COUNT4_RX_1_COUNT4_RX_1,      0x03FF0000               @ Reception Byte Count high

.equ USB_COUNT4_RX_1_NUM_BLOCK_1,      0x7C000000               @ NUM_BLOCK_1[4:0] bits Number of blocks high
.equ USB_COUNT4_RX_1_NUM_BLOCK_1_0,      0x04000000               @ Bit 0
.equ USB_COUNT4_RX_1_NUM_BLOCK_1_1,      0x08000000               @ Bit 1
.equ USB_COUNT4_RX_1_NUM_BLOCK_1_2,      0x10000000               @ Bit 2
.equ USB_COUNT4_RX_1_NUM_BLOCK_1_3,      0x20000000               @ Bit 3
.equ USB_COUNT4_RX_1_NUM_BLOCK_1_4,      0x40000000               @ Bit 4

.equ USB_COUNT4_RX_1_BLSIZE_1,      0x80000000               @ BLock SIZE high

 @ *************** Bit definition for USB_COUNT5_RX_0 register **************
.equ USB_COUNT5_RX_0_COUNT5_RX_0,      0x000003FF               @ Reception Byte Count low

.equ USB_COUNT5_RX_0_NUM_BLOCK_0,      0x00007C00               @ NUM_BLOCK_0[4:0] bits Number of blocks low
.equ USB_COUNT5_RX_0_NUM_BLOCK_0_0,      0x00000400               @ Bit 0
.equ USB_COUNT5_RX_0_NUM_BLOCK_0_1,      0x00000800               @ Bit 1
.equ USB_COUNT5_RX_0_NUM_BLOCK_0_2,      0x00001000               @ Bit 2
.equ USB_COUNT5_RX_0_NUM_BLOCK_0_3,      0x00002000               @ Bit 3
.equ USB_COUNT5_RX_0_NUM_BLOCK_0_4,      0x00004000               @ Bit 4

.equ USB_COUNT5_RX_0_BLSIZE_0,      0x00008000               @ BLock SIZE low

 @ *************** Bit definition for USB_COUNT5_RX_1 register **************
.equ USB_COUNT5_RX_1_COUNT5_RX_1,      0x03FF0000               @ Reception Byte Count high

.equ USB_COUNT5_RX_1_NUM_BLOCK_1,      0x7C000000               @ NUM_BLOCK_1[4:0] bits Number of blocks high
.equ USB_COUNT5_RX_1_NUM_BLOCK_1_0,      0x04000000               @ Bit 0
.equ USB_COUNT5_RX_1_NUM_BLOCK_1_1,      0x08000000               @ Bit 1
.equ USB_COUNT5_RX_1_NUM_BLOCK_1_2,      0x10000000               @ Bit 2
.equ USB_COUNT5_RX_1_NUM_BLOCK_1_3,      0x20000000               @ Bit 3
.equ USB_COUNT5_RX_1_NUM_BLOCK_1_4,      0x40000000               @ Bit 4

.equ USB_COUNT5_RX_1_BLSIZE_1,      0x80000000               @ BLock SIZE high

 @ ************** Bit definition for USB_COUNT6_RX_0 register **************
.equ USB_COUNT6_RX_0_COUNT6_RX_0,      0x000003FF               @ Reception Byte Count low

.equ USB_COUNT6_RX_0_NUM_BLOCK_0,      0x00007C00               @ NUM_BLOCK_0[4:0] bits Number of blocks low
.equ USB_COUNT6_RX_0_NUM_BLOCK_0_0,      0x00000400               @ Bit 0
.equ USB_COUNT6_RX_0_NUM_BLOCK_0_1,      0x00000800               @ Bit 1
.equ USB_COUNT6_RX_0_NUM_BLOCK_0_2,      0x00001000               @ Bit 2
.equ USB_COUNT6_RX_0_NUM_BLOCK_0_3,      0x00002000               @ Bit 3
.equ USB_COUNT6_RX_0_NUM_BLOCK_0_4,      0x00004000               @ Bit 4

.equ USB_COUNT6_RX_0_BLSIZE_0,      0x00008000               @ BLock SIZE low

 @ *************** Bit definition for USB_COUNT6_RX_1 register **************
.equ USB_COUNT6_RX_1_COUNT6_RX_1,      0x03FF0000               @ Reception Byte Count high

.equ USB_COUNT6_RX_1_NUM_BLOCK_1,      0x7C000000               @ NUM_BLOCK_1[4:0] bits Number of blocks high
.equ USB_COUNT6_RX_1_NUM_BLOCK_1_0,      0x04000000               @ Bit 0
.equ USB_COUNT6_RX_1_NUM_BLOCK_1_1,      0x08000000               @ Bit 1
.equ USB_COUNT6_RX_1_NUM_BLOCK_1_2,      0x10000000               @ Bit 2
.equ USB_COUNT6_RX_1_NUM_BLOCK_1_3,      0x20000000               @ Bit 3
.equ USB_COUNT6_RX_1_NUM_BLOCK_1_4,      0x40000000               @ Bit 4

.equ USB_COUNT6_RX_1_BLSIZE_1,      0x80000000               @ BLock SIZE high

 @ ************** Bit definition for USB_COUNT7_RX_0 register ***************
.equ USB_COUNT7_RX_0_COUNT7_RX_0,      0x000003FF               @ Reception Byte Count low

.equ USB_COUNT7_RX_0_NUM_BLOCK_0,      0x00007C00               @ NUM_BLOCK_0[4:0] bits Number of blocks low
.equ USB_COUNT7_RX_0_NUM_BLOCK_0_0,      0x00000400               @ Bit 0
.equ USB_COUNT7_RX_0_NUM_BLOCK_0_1,      0x00000800               @ Bit 1
.equ USB_COUNT7_RX_0_NUM_BLOCK_0_2,      0x00001000               @ Bit 2
.equ USB_COUNT7_RX_0_NUM_BLOCK_0_3,      0x00002000               @ Bit 3
.equ USB_COUNT7_RX_0_NUM_BLOCK_0_4,      0x00004000               @ Bit 4

.equ USB_COUNT7_RX_0_BLSIZE_0,      0x00008000               @ BLock SIZE low

 @ ************** Bit definition for USB_COUNT7_RX_1 register ***************
.equ USB_COUNT7_RX_1_COUNT7_RX_1,      0x03FF0000               @ Reception Byte Count high

.equ USB_COUNT7_RX_1_NUM_BLOCK_1,      0x7C000000               @ NUM_BLOCK_1[4:0] bits Number of blocks high
.equ USB_COUNT7_RX_1_NUM_BLOCK_1_0,      0x04000000               @ Bit 0
.equ USB_COUNT7_RX_1_NUM_BLOCK_1_1,      0x08000000               @ Bit 1
.equ USB_COUNT7_RX_1_NUM_BLOCK_1_2,      0x10000000               @ Bit 2
.equ USB_COUNT7_RX_1_NUM_BLOCK_1_3,      0x20000000               @ Bit 3
.equ USB_COUNT7_RX_1_NUM_BLOCK_1_4,      0x40000000               @ Bit 4

.equ USB_COUNT7_RX_1_BLSIZE_1,      0x80000000               @ BLock SIZE high

 @ ****************************************************************************
 @
 @  Controller Area Network
 @
 @ ****************************************************************************

 @  CAN control and status registers
 @ ****************** Bit definition for CAN_MCR register *******************
.equ CAN_MCR_INRQ_Pos,      0
.equ CAN_MCR_INRQ_Msk,      0x1<<CAN_MCR_INRQ_Pos               @ 0x00000001
.equ CAN_MCR_INRQ,      CAN_MCR_INRQ_Msk               @ Initialization Request
.equ CAN_MCR_SLEEP_Pos,      1
.equ CAN_MCR_SLEEP_Msk,      0x1<<CAN_MCR_SLEEP_Pos               @ 0x00000002
.equ CAN_MCR_SLEEP,      CAN_MCR_SLEEP_Msk               @ Sleep Mode Request
.equ CAN_MCR_TXFP_Pos,      2
.equ CAN_MCR_TXFP_Msk,      0x1<<CAN_MCR_TXFP_Pos               @ 0x00000004
.equ CAN_MCR_TXFP,      CAN_MCR_TXFP_Msk               @ Transmit FIFO Priority
.equ CAN_MCR_RFLM_Pos,      3
.equ CAN_MCR_RFLM_Msk,      0x1<<CAN_MCR_RFLM_Pos               @ 0x00000008
.equ CAN_MCR_RFLM,      CAN_MCR_RFLM_Msk               @ Receive FIFO Locked Mode
.equ CAN_MCR_NART_Pos,      4
.equ CAN_MCR_NART_Msk,      0x1<<CAN_MCR_NART_Pos               @ 0x00000010
.equ CAN_MCR_NART,      CAN_MCR_NART_Msk               @ No Automatic Retransmission
.equ CAN_MCR_AWUM_Pos,      5
.equ CAN_MCR_AWUM_Msk,      0x1<<CAN_MCR_AWUM_Pos               @ 0x00000020
.equ CAN_MCR_AWUM,      CAN_MCR_AWUM_Msk               @ Automatic Wakeup Mode
.equ CAN_MCR_ABOM_Pos,      6
.equ CAN_MCR_ABOM_Msk,      0x1<<CAN_MCR_ABOM_Pos               @ 0x00000040
.equ CAN_MCR_ABOM,      CAN_MCR_ABOM_Msk               @ Automatic Bus-Off Management
.equ CAN_MCR_TTCM_Pos,      7
.equ CAN_MCR_TTCM_Msk,      0x1<<CAN_MCR_TTCM_Pos               @ 0x00000080
.equ CAN_MCR_TTCM,      CAN_MCR_TTCM_Msk               @ Time Triggered Communication Mode
.equ CAN_MCR_RESET_Pos,      15
.equ CAN_MCR_RESET_Msk,      0x1<<CAN_MCR_RESET_Pos               @ 0x00008000
.equ CAN_MCR_RESET,      CAN_MCR_RESET_Msk               @ CAN software master reset
.equ CAN_MCR_DBF_Pos,      16
.equ CAN_MCR_DBF_Msk,      0x1<<CAN_MCR_DBF_Pos               @ 0x00010000
.equ CAN_MCR_DBF,      CAN_MCR_DBF_Msk               @ CAN Debug freeze

 @ ****************** Bit definition for CAN_MSR register *******************
.equ CAN_MSR_INAK_Pos,      0
.equ CAN_MSR_INAK_Msk,      0x1<<CAN_MSR_INAK_Pos               @ 0x00000001
.equ CAN_MSR_INAK,      CAN_MSR_INAK_Msk               @ Initialization Acknowledge
.equ CAN_MSR_SLAK_Pos,      1
.equ CAN_MSR_SLAK_Msk,      0x1<<CAN_MSR_SLAK_Pos               @ 0x00000002
.equ CAN_MSR_SLAK,      CAN_MSR_SLAK_Msk               @ Sleep Acknowledge
.equ CAN_MSR_ERRI_Pos,      2
.equ CAN_MSR_ERRI_Msk,      0x1<<CAN_MSR_ERRI_Pos               @ 0x00000004
.equ CAN_MSR_ERRI,      CAN_MSR_ERRI_Msk               @ Error Interrupt
.equ CAN_MSR_WKUI_Pos,      3
.equ CAN_MSR_WKUI_Msk,      0x1<<CAN_MSR_WKUI_Pos               @ 0x00000008
.equ CAN_MSR_WKUI,      CAN_MSR_WKUI_Msk               @ Wakeup Interrupt
.equ CAN_MSR_SLAKI_Pos,      4
.equ CAN_MSR_SLAKI_Msk,      0x1<<CAN_MSR_SLAKI_Pos               @ 0x00000010
.equ CAN_MSR_SLAKI,      CAN_MSR_SLAKI_Msk               @ Sleep Acknowledge Interrupt
.equ CAN_MSR_TXM_Pos,      8
.equ CAN_MSR_TXM_Msk,      0x1<<CAN_MSR_TXM_Pos               @ 0x00000100
.equ CAN_MSR_TXM,      CAN_MSR_TXM_Msk               @ Transmit Mode
.equ CAN_MSR_RXM_Pos,      9
.equ CAN_MSR_RXM_Msk,      0x1<<CAN_MSR_RXM_Pos               @ 0x00000200
.equ CAN_MSR_RXM,      CAN_MSR_RXM_Msk               @ Receive Mode
.equ CAN_MSR_SAMP_Pos,      10
.equ CAN_MSR_SAMP_Msk,      0x1<<CAN_MSR_SAMP_Pos               @ 0x00000400
.equ CAN_MSR_SAMP,      CAN_MSR_SAMP_Msk               @ Last Sample Point
.equ CAN_MSR_RX_Pos,      11
.equ CAN_MSR_RX_Msk,      0x1<<CAN_MSR_RX_Pos               @ 0x00000800
.equ CAN_MSR_RX,      CAN_MSR_RX_Msk               @ CAN Rx Signal

 @ ****************** Bit definition for CAN_TSR register *******************
.equ CAN_TSR_RQCP0_Pos,      0
.equ CAN_TSR_RQCP0_Msk,      0x1<<CAN_TSR_RQCP0_Pos               @ 0x00000001
.equ CAN_TSR_RQCP0,      CAN_TSR_RQCP0_Msk               @ Request Completed Mailbox0
.equ CAN_TSR_TXOK0_Pos,      1
.equ CAN_TSR_TXOK0_Msk,      0x1<<CAN_TSR_TXOK0_Pos               @ 0x00000002
.equ CAN_TSR_TXOK0,      CAN_TSR_TXOK0_Msk               @ Transmission OK of Mailbox0
.equ CAN_TSR_ALST0_Pos,      2
.equ CAN_TSR_ALST0_Msk,      0x1<<CAN_TSR_ALST0_Pos               @ 0x00000004
.equ CAN_TSR_ALST0,      CAN_TSR_ALST0_Msk               @ Arbitration Lost for Mailbox0
.equ CAN_TSR_TERR0_Pos,      3
.equ CAN_TSR_TERR0_Msk,      0x1<<CAN_TSR_TERR0_Pos               @ 0x00000008
.equ CAN_TSR_TERR0,      CAN_TSR_TERR0_Msk               @ Transmission Error of Mailbox0
.equ CAN_TSR_ABRQ0_Pos,      7
.equ CAN_TSR_ABRQ0_Msk,      0x1<<CAN_TSR_ABRQ0_Pos               @ 0x00000080
.equ CAN_TSR_ABRQ0,      CAN_TSR_ABRQ0_Msk               @ Abort Request for Mailbox0
.equ CAN_TSR_RQCP1_Pos,      8
.equ CAN_TSR_RQCP1_Msk,      0x1<<CAN_TSR_RQCP1_Pos               @ 0x00000100
.equ CAN_TSR_RQCP1,      CAN_TSR_RQCP1_Msk               @ Request Completed Mailbox1
.equ CAN_TSR_TXOK1_Pos,      9
.equ CAN_TSR_TXOK1_Msk,      0x1<<CAN_TSR_TXOK1_Pos               @ 0x00000200
.equ CAN_TSR_TXOK1,      CAN_TSR_TXOK1_Msk               @ Transmission OK of Mailbox1
.equ CAN_TSR_ALST1_Pos,      10
.equ CAN_TSR_ALST1_Msk,      0x1<<CAN_TSR_ALST1_Pos               @ 0x00000400
.equ CAN_TSR_ALST1,      CAN_TSR_ALST1_Msk               @ Arbitration Lost for Mailbox1
.equ CAN_TSR_TERR1_Pos,      11
.equ CAN_TSR_TERR1_Msk,      0x1<<CAN_TSR_TERR1_Pos               @ 0x00000800
.equ CAN_TSR_TERR1,      CAN_TSR_TERR1_Msk               @ Transmission Error of Mailbox1
.equ CAN_TSR_ABRQ1_Pos,      15
.equ CAN_TSR_ABRQ1_Msk,      0x1<<CAN_TSR_ABRQ1_Pos               @ 0x00008000
.equ CAN_TSR_ABRQ1,      CAN_TSR_ABRQ1_Msk               @ Abort Request for Mailbox 1
.equ CAN_TSR_RQCP2_Pos,      16
.equ CAN_TSR_RQCP2_Msk,      0x1<<CAN_TSR_RQCP2_Pos               @ 0x00010000
.equ CAN_TSR_RQCP2,      CAN_TSR_RQCP2_Msk               @ Request Completed Mailbox2
.equ CAN_TSR_TXOK2_Pos,      17
.equ CAN_TSR_TXOK2_Msk,      0x1<<CAN_TSR_TXOK2_Pos               @ 0x00020000
.equ CAN_TSR_TXOK2,      CAN_TSR_TXOK2_Msk               @ Transmission OK of Mailbox 2
.equ CAN_TSR_ALST2_Pos,      18
.equ CAN_TSR_ALST2_Msk,      0x1<<CAN_TSR_ALST2_Pos               @ 0x00040000
.equ CAN_TSR_ALST2,      CAN_TSR_ALST2_Msk               @ Arbitration Lost for mailbox 2
.equ CAN_TSR_TERR2_Pos,      19
.equ CAN_TSR_TERR2_Msk,      0x1<<CAN_TSR_TERR2_Pos               @ 0x00080000
.equ CAN_TSR_TERR2,      CAN_TSR_TERR2_Msk               @ Transmission Error of Mailbox 2
.equ CAN_TSR_ABRQ2_Pos,      23
.equ CAN_TSR_ABRQ2_Msk,      0x1<<CAN_TSR_ABRQ2_Pos               @ 0x00800000
.equ CAN_TSR_ABRQ2,      CAN_TSR_ABRQ2_Msk               @ Abort Request for Mailbox 2
.equ CAN_TSR_CODE_Pos,      24
.equ CAN_TSR_CODE_Msk,      0x3<<CAN_TSR_CODE_Pos               @ 0x03000000
.equ CAN_TSR_CODE,      CAN_TSR_CODE_Msk               @ Mailbox Code

.equ CAN_TSR_TME_Pos,      26
.equ CAN_TSR_TME_Msk,      0x7<<CAN_TSR_TME_Pos               @ 0x1C000000
.equ CAN_TSR_TME,      CAN_TSR_TME_Msk               @ TME[2:0] bits
.equ CAN_TSR_TME0_Pos,      26
.equ CAN_TSR_TME0_Msk,      0x1<<CAN_TSR_TME0_Pos               @ 0x04000000
.equ CAN_TSR_TME0,      CAN_TSR_TME0_Msk               @ Transmit Mailbox 0 Empty
.equ CAN_TSR_TME1_Pos,      27
.equ CAN_TSR_TME1_Msk,      0x1<<CAN_TSR_TME1_Pos               @ 0x08000000
.equ CAN_TSR_TME1,      CAN_TSR_TME1_Msk               @ Transmit Mailbox 1 Empty
.equ CAN_TSR_TME2_Pos,      28
.equ CAN_TSR_TME2_Msk,      0x1<<CAN_TSR_TME2_Pos               @ 0x10000000
.equ CAN_TSR_TME2,      CAN_TSR_TME2_Msk               @ Transmit Mailbox 2 Empty

.equ CAN_TSR_LOW_Pos,      29
.equ CAN_TSR_LOW_Msk,      0x7<<CAN_TSR_LOW_Pos               @ 0xE0000000
.equ CAN_TSR_LOW,      CAN_TSR_LOW_Msk               @ LOW[2:0] bits
.equ CAN_TSR_LOW0_Pos,      29
.equ CAN_TSR_LOW0_Msk,      0x1<<CAN_TSR_LOW0_Pos               @ 0x20000000
.equ CAN_TSR_LOW0,      CAN_TSR_LOW0_Msk               @ Lowest Priority Flag for Mailbox 0
.equ CAN_TSR_LOW1_Pos,      30
.equ CAN_TSR_LOW1_Msk,      0x1<<CAN_TSR_LOW1_Pos               @ 0x40000000
.equ CAN_TSR_LOW1,      CAN_TSR_LOW1_Msk               @ Lowest Priority Flag for Mailbox 1
.equ CAN_TSR_LOW2_Pos,      31
.equ CAN_TSR_LOW2_Msk,      0x1<<CAN_TSR_LOW2_Pos               @ 0x80000000
.equ CAN_TSR_LOW2,      CAN_TSR_LOW2_Msk               @ Lowest Priority Flag for Mailbox 2

 @ ****************** Bit definition for CAN_RF0R register ******************
.equ CAN_RF0R_FMP0_Pos,      0
.equ CAN_RF0R_FMP0_Msk,      0x3<<CAN_RF0R_FMP0_Pos               @ 0x00000003
.equ CAN_RF0R_FMP0,      CAN_RF0R_FMP0_Msk               @ FIFO 0 Message Pending
.equ CAN_RF0R_FL0_Pos,      3
.equ CAN_RF0R_FL0_Msk,      0x1<<CAN_RF0R_FL0_Pos               @ 0x00000008
.equ CAN_RF0R_FL0,      CAN_RF0R_FL0_Msk               @ FIFO 0 Full
.equ CAN_RF0R_FOVR0_Pos,      4
.equ CAN_RF0R_FOVR0_Msk,      0x1<<CAN_RF0R_FOVR0_Pos               @ 0x00000010
.equ CAN_RF0R_FOVR0,      CAN_RF0R_FOVR0_Msk               @ FIFO 0 Overrun
.equ CAN_RF0R_RFOM0_Pos,      5
.equ CAN_RF0R_RFOM0_Msk,      0x1<<CAN_RF0R_RFOM0_Pos               @ 0x00000020
.equ CAN_RF0R_RFOM0,      CAN_RF0R_RFOM0_Msk               @ Release FIFO 0 Output Mailbox

 @ ****************** Bit definition for CAN_RF1R register ******************
.equ CAN_RF1R_FMP1_Pos,      0
.equ CAN_RF1R_FMP1_Msk,      0x3<<CAN_RF1R_FMP1_Pos               @ 0x00000003
.equ CAN_RF1R_FMP1,      CAN_RF1R_FMP1_Msk               @ FIFO 1 Message Pending
.equ CAN_RF1R_FL1_Pos,      3
.equ CAN_RF1R_FL1_Msk,      0x1<<CAN_RF1R_FL1_Pos               @ 0x00000008
.equ CAN_RF1R_FL1,      CAN_RF1R_FL1_Msk               @ FIFO 1 Full
.equ CAN_RF1R_FOVR1_Pos,      4
.equ CAN_RF1R_FOVR1_Msk,      0x1<<CAN_RF1R_FOVR1_Pos               @ 0x00000010
.equ CAN_RF1R_FOVR1,      CAN_RF1R_FOVR1_Msk               @ FIFO 1 Overrun
.equ CAN_RF1R_RFOM1_Pos,      5
.equ CAN_RF1R_RFOM1_Msk,      0x1<<CAN_RF1R_RFOM1_Pos               @ 0x00000020
.equ CAN_RF1R_RFOM1,      CAN_RF1R_RFOM1_Msk               @ Release FIFO 1 Output Mailbox

 @ ******************* Bit definition for CAN_IER register ******************
.equ CAN_IER_TMEIE_Pos,      0
.equ CAN_IER_TMEIE_Msk,      0x1<<CAN_IER_TMEIE_Pos               @ 0x00000001
.equ CAN_IER_TMEIE,      CAN_IER_TMEIE_Msk               @ Transmit Mailbox Empty Interrupt Enable
.equ CAN_IER_FMPIE0_Pos,      1
.equ CAN_IER_FMPIE0_Msk,      0x1<<CAN_IER_FMPIE0_Pos               @ 0x00000002
.equ CAN_IER_FMPIE0,      CAN_IER_FMPIE0_Msk               @ FIFO Message Pending Interrupt Enable
.equ CAN_IER_FFIE0_Pos,      2
.equ CAN_IER_FFIE0_Msk,      0x1<<CAN_IER_FFIE0_Pos               @ 0x00000004
.equ CAN_IER_FFIE0,      CAN_IER_FFIE0_Msk               @ FIFO Full Interrupt Enable
.equ CAN_IER_FOVIE0_Pos,      3
.equ CAN_IER_FOVIE0_Msk,      0x1<<CAN_IER_FOVIE0_Pos               @ 0x00000008
.equ CAN_IER_FOVIE0,      CAN_IER_FOVIE0_Msk               @ FIFO Overrun Interrupt Enable
.equ CAN_IER_FMPIE1_Pos,      4
.equ CAN_IER_FMPIE1_Msk,      0x1<<CAN_IER_FMPIE1_Pos               @ 0x00000010
.equ CAN_IER_FMPIE1,      CAN_IER_FMPIE1_Msk               @ FIFO Message Pending Interrupt Enable
.equ CAN_IER_FFIE1_Pos,      5
.equ CAN_IER_FFIE1_Msk,      0x1<<CAN_IER_FFIE1_Pos               @ 0x00000020
.equ CAN_IER_FFIE1,      CAN_IER_FFIE1_Msk               @ FIFO Full Interrupt Enable
.equ CAN_IER_FOVIE1_Pos,      6
.equ CAN_IER_FOVIE1_Msk,      0x1<<CAN_IER_FOVIE1_Pos               @ 0x00000040
.equ CAN_IER_FOVIE1,      CAN_IER_FOVIE1_Msk               @ FIFO Overrun Interrupt Enable
.equ CAN_IER_EWGIE_Pos,      8
.equ CAN_IER_EWGIE_Msk,      0x1<<CAN_IER_EWGIE_Pos               @ 0x00000100
.equ CAN_IER_EWGIE,      CAN_IER_EWGIE_Msk               @ Error Warning Interrupt Enable
.equ CAN_IER_EPVIE_Pos,      9
.equ CAN_IER_EPVIE_Msk,      0x1<<CAN_IER_EPVIE_Pos               @ 0x00000200
.equ CAN_IER_EPVIE,      CAN_IER_EPVIE_Msk               @ Error Passive Interrupt Enable
.equ CAN_IER_BOFIE_Pos,      10
.equ CAN_IER_BOFIE_Msk,      0x1<<CAN_IER_BOFIE_Pos               @ 0x00000400
.equ CAN_IER_BOFIE,      CAN_IER_BOFIE_Msk               @ Bus-Off Interrupt Enable
.equ CAN_IER_LECIE_Pos,      11
.equ CAN_IER_LECIE_Msk,      0x1<<CAN_IER_LECIE_Pos               @ 0x00000800
.equ CAN_IER_LECIE,      CAN_IER_LECIE_Msk               @ Last Error Code Interrupt Enable
.equ CAN_IER_ERRIE_Pos,      15
.equ CAN_IER_ERRIE_Msk,      0x1<<CAN_IER_ERRIE_Pos               @ 0x00008000
.equ CAN_IER_ERRIE,      CAN_IER_ERRIE_Msk               @ Error Interrupt Enable
.equ CAN_IER_WKUIE_Pos,      16
.equ CAN_IER_WKUIE_Msk,      0x1<<CAN_IER_WKUIE_Pos               @ 0x00010000
.equ CAN_IER_WKUIE,      CAN_IER_WKUIE_Msk               @ Wakeup Interrupt Enable
.equ CAN_IER_SLKIE_Pos,      17
.equ CAN_IER_SLKIE_Msk,      0x1<<CAN_IER_SLKIE_Pos               @ 0x00020000
.equ CAN_IER_SLKIE,      CAN_IER_SLKIE_Msk               @ Sleep Interrupt Enable

 @ ******************* Bit definition for CAN_ESR register ******************
.equ CAN_ESR_EWGF_Pos,      0
.equ CAN_ESR_EWGF_Msk,      0x1<<CAN_ESR_EWGF_Pos               @ 0x00000001
.equ CAN_ESR_EWGF,      CAN_ESR_EWGF_Msk               @ Error Warning Flag
.equ CAN_ESR_EPVF_Pos,      1
.equ CAN_ESR_EPVF_Msk,      0x1<<CAN_ESR_EPVF_Pos               @ 0x00000002
.equ CAN_ESR_EPVF,      CAN_ESR_EPVF_Msk               @ Error Passive Flag
.equ CAN_ESR_BOFF_Pos,      2
.equ CAN_ESR_BOFF_Msk,      0x1<<CAN_ESR_BOFF_Pos               @ 0x00000004
.equ CAN_ESR_BOFF,      CAN_ESR_BOFF_Msk               @ Bus-Off Flag

.equ CAN_ESR_LEC_Pos,      4
.equ CAN_ESR_LEC_Msk,      0x7<<CAN_ESR_LEC_Pos               @ 0x00000070
.equ CAN_ESR_LEC,      CAN_ESR_LEC_Msk               @ LEC[2:0] bits Last Error Code
.equ CAN_ESR_LEC_0,      0x1<<CAN_ESR_LEC_Pos               @ 0x00000010
.equ CAN_ESR_LEC_1,      0x2<<CAN_ESR_LEC_Pos               @ 0x00000020
.equ CAN_ESR_LEC_2,      0x4<<CAN_ESR_LEC_Pos               @ 0x00000040

.equ CAN_ESR_TEC_Pos,      16
.equ CAN_ESR_TEC_Msk,      0xFF<<CAN_ESR_TEC_Pos               @ 0x00FF0000
.equ CAN_ESR_TEC,      CAN_ESR_TEC_Msk               @ Least significant byte of the 9-bit Transmit Error Counter
.equ CAN_ESR_REC_Pos,      24
.equ CAN_ESR_REC_Msk,      0xFF<<CAN_ESR_REC_Pos               @ 0xFF000000
.equ CAN_ESR_REC,      CAN_ESR_REC_Msk               @ Receive Error Counter

 @ ****************** Bit definition for CAN_BTR register *******************
.equ CAN_BTR_BRP_Pos,      0
.equ CAN_BTR_BRP_Msk,      0x3FF<<CAN_BTR_BRP_Pos               @ 0x000003FF
.equ CAN_BTR_BRP,      CAN_BTR_BRP_Msk               @ Baud Rate Prescaler
.equ CAN_BTR_TS1_Pos,      16
.equ CAN_BTR_TS1_Msk,      0xF<<CAN_BTR_TS1_Pos               @ 0x000F0000
.equ CAN_BTR_TS1,      CAN_BTR_TS1_Msk               @ Time Segment 1
.equ CAN_BTR_TS1_0,      0x1<<CAN_BTR_TS1_Pos               @ 0x00010000
.equ CAN_BTR_TS1_1,      0x2<<CAN_BTR_TS1_Pos               @ 0x00020000
.equ CAN_BTR_TS1_2,      0x4<<CAN_BTR_TS1_Pos               @ 0x00040000
.equ CAN_BTR_TS1_3,      0x8<<CAN_BTR_TS1_Pos               @ 0x00080000
.equ CAN_BTR_TS2_Pos,      20
.equ CAN_BTR_TS2_Msk,      0x7<<CAN_BTR_TS2_Pos               @ 0x00700000
.equ CAN_BTR_TS2,      CAN_BTR_TS2_Msk               @ Time Segment 2
.equ CAN_BTR_TS2_0,      0x1<<CAN_BTR_TS2_Pos               @ 0x00100000
.equ CAN_BTR_TS2_1,      0x2<<CAN_BTR_TS2_Pos               @ 0x00200000
.equ CAN_BTR_TS2_2,      0x4<<CAN_BTR_TS2_Pos               @ 0x00400000
.equ CAN_BTR_SJW_Pos,      24
.equ CAN_BTR_SJW_Msk,      0x3<<CAN_BTR_SJW_Pos               @ 0x03000000
.equ CAN_BTR_SJW,      CAN_BTR_SJW_Msk               @ Resynchronization Jump Width
.equ CAN_BTR_SJW_0,      0x1<<CAN_BTR_SJW_Pos               @ 0x01000000
.equ CAN_BTR_SJW_1,      0x2<<CAN_BTR_SJW_Pos               @ 0x02000000
.equ CAN_BTR_LBKM_Pos,      30
.equ CAN_BTR_LBKM_Msk,      0x1<<CAN_BTR_LBKM_Pos               @ 0x40000000
.equ CAN_BTR_LBKM,      CAN_BTR_LBKM_Msk               @ Loop Back Mode Debug
.equ CAN_BTR_SILM_Pos,      31
.equ CAN_BTR_SILM_Msk,      0x1<<CAN_BTR_SILM_Pos               @ 0x80000000
.equ CAN_BTR_SILM,      CAN_BTR_SILM_Msk               @ Silent Mode

 @  Mailbox registers
 @ ***************** Bit definition for CAN_TI0R register *******************
.equ CAN_TI0R_TXRQ_Pos,      0
.equ CAN_TI0R_TXRQ_Msk,      0x1<<CAN_TI0R_TXRQ_Pos               @ 0x00000001
.equ CAN_TI0R_TXRQ,      CAN_TI0R_TXRQ_Msk               @ Transmit Mailbox Request
.equ CAN_TI0R_RTR_Pos,      1
.equ CAN_TI0R_RTR_Msk,      0x1<<CAN_TI0R_RTR_Pos               @ 0x00000002
.equ CAN_TI0R_RTR,      CAN_TI0R_RTR_Msk               @ Remote Transmission Request
.equ CAN_TI0R_IDE_Pos,      2
.equ CAN_TI0R_IDE_Msk,      0x1<<CAN_TI0R_IDE_Pos               @ 0x00000004
.equ CAN_TI0R_IDE,      CAN_TI0R_IDE_Msk               @ Identifier Extension
.equ CAN_TI0R_EXID_Pos,      3
.equ CAN_TI0R_EXID_Msk,      0x3FFFF<<CAN_TI0R_EXID_Pos               @ 0x001FFFF8
.equ CAN_TI0R_EXID,      CAN_TI0R_EXID_Msk               @ Extended Identifier
.equ CAN_TI0R_STID_Pos,      21
.equ CAN_TI0R_STID_Msk,      0x7FF<<CAN_TI0R_STID_Pos               @ 0xFFE00000
.equ CAN_TI0R_STID,      CAN_TI0R_STID_Msk               @ Standard Identifier or Extended Identifier

 @ ***************** Bit definition for CAN_TDT0R register ******************
.equ CAN_TDT0R_DLC_Pos,      0
.equ CAN_TDT0R_DLC_Msk,      0xF<<CAN_TDT0R_DLC_Pos               @ 0x0000000F
.equ CAN_TDT0R_DLC,      CAN_TDT0R_DLC_Msk               @ Data Length Code
.equ CAN_TDT0R_TGT_Pos,      8
.equ CAN_TDT0R_TGT_Msk,      0x1<<CAN_TDT0R_TGT_Pos               @ 0x00000100
.equ CAN_TDT0R_TGT,      CAN_TDT0R_TGT_Msk               @ Transmit Global Time
.equ CAN_TDT0R_TIME_Pos,      16
.equ CAN_TDT0R_TIME_Msk,      0xFFFF<<CAN_TDT0R_TIME_Pos               @ 0xFFFF0000
.equ CAN_TDT0R_TIME,      CAN_TDT0R_TIME_Msk               @ Message Time Stamp

 @ ***************** Bit definition for CAN_TDL0R register ******************
.equ CAN_TDL0R_DATA0_Pos,      0
.equ CAN_TDL0R_DATA0_Msk,      0xFF<<CAN_TDL0R_DATA0_Pos               @ 0x000000FF
.equ CAN_TDL0R_DATA0,      CAN_TDL0R_DATA0_Msk               @ Data byte 0
.equ CAN_TDL0R_DATA1_Pos,      8
.equ CAN_TDL0R_DATA1_Msk,      0xFF<<CAN_TDL0R_DATA1_Pos               @ 0x0000FF00
.equ CAN_TDL0R_DATA1,      CAN_TDL0R_DATA1_Msk               @ Data byte 1
.equ CAN_TDL0R_DATA2_Pos,      16
.equ CAN_TDL0R_DATA2_Msk,      0xFF<<CAN_TDL0R_DATA2_Pos               @ 0x00FF0000
.equ CAN_TDL0R_DATA2,      CAN_TDL0R_DATA2_Msk               @ Data byte 2
.equ CAN_TDL0R_DATA3_Pos,      24
.equ CAN_TDL0R_DATA3_Msk,      0xFF<<CAN_TDL0R_DATA3_Pos               @ 0xFF000000
.equ CAN_TDL0R_DATA3,      CAN_TDL0R_DATA3_Msk               @ Data byte 3

 @ ***************** Bit definition for CAN_TDH0R register ******************
.equ CAN_TDH0R_DATA4_Pos,      0
.equ CAN_TDH0R_DATA4_Msk,      0xFF<<CAN_TDH0R_DATA4_Pos               @ 0x000000FF
.equ CAN_TDH0R_DATA4,      CAN_TDH0R_DATA4_Msk               @ Data byte 4
.equ CAN_TDH0R_DATA5_Pos,      8
.equ CAN_TDH0R_DATA5_Msk,      0xFF<<CAN_TDH0R_DATA5_Pos               @ 0x0000FF00
.equ CAN_TDH0R_DATA5,      CAN_TDH0R_DATA5_Msk               @ Data byte 5
.equ CAN_TDH0R_DATA6_Pos,      16
.equ CAN_TDH0R_DATA6_Msk,      0xFF<<CAN_TDH0R_DATA6_Pos               @ 0x00FF0000
.equ CAN_TDH0R_DATA6,      CAN_TDH0R_DATA6_Msk               @ Data byte 6
.equ CAN_TDH0R_DATA7_Pos,      24
.equ CAN_TDH0R_DATA7_Msk,      0xFF<<CAN_TDH0R_DATA7_Pos               @ 0xFF000000
.equ CAN_TDH0R_DATA7,      CAN_TDH0R_DATA7_Msk               @ Data byte 7

 @ ****************** Bit definition for CAN_TI1R register ******************
.equ CAN_TI1R_TXRQ_Pos,      0
.equ CAN_TI1R_TXRQ_Msk,      0x1<<CAN_TI1R_TXRQ_Pos               @ 0x00000001
.equ CAN_TI1R_TXRQ,      CAN_TI1R_TXRQ_Msk               @ Transmit Mailbox Request
.equ CAN_TI1R_RTR_Pos,      1
.equ CAN_TI1R_RTR_Msk,      0x1<<CAN_TI1R_RTR_Pos               @ 0x00000002
.equ CAN_TI1R_RTR,      CAN_TI1R_RTR_Msk               @ Remote Transmission Request
.equ CAN_TI1R_IDE_Pos,      2
.equ CAN_TI1R_IDE_Msk,      0x1<<CAN_TI1R_IDE_Pos               @ 0x00000004
.equ CAN_TI1R_IDE,      CAN_TI1R_IDE_Msk               @ Identifier Extension
.equ CAN_TI1R_EXID_Pos,      3
.equ CAN_TI1R_EXID_Msk,      0x3FFFF<<CAN_TI1R_EXID_Pos               @ 0x001FFFF8
.equ CAN_TI1R_EXID,      CAN_TI1R_EXID_Msk               @ Extended Identifier
.equ CAN_TI1R_STID_Pos,      21
.equ CAN_TI1R_STID_Msk,      0x7FF<<CAN_TI1R_STID_Pos               @ 0xFFE00000
.equ CAN_TI1R_STID,      CAN_TI1R_STID_Msk               @ Standard Identifier or Extended Identifier

 @ ****************** Bit definition for CAN_TDT1R register *****************
.equ CAN_TDT1R_DLC_Pos,      0
.equ CAN_TDT1R_DLC_Msk,      0xF<<CAN_TDT1R_DLC_Pos               @ 0x0000000F
.equ CAN_TDT1R_DLC,      CAN_TDT1R_DLC_Msk               @ Data Length Code
.equ CAN_TDT1R_TGT_Pos,      8
.equ CAN_TDT1R_TGT_Msk,      0x1<<CAN_TDT1R_TGT_Pos               @ 0x00000100
.equ CAN_TDT1R_TGT,      CAN_TDT1R_TGT_Msk               @ Transmit Global Time
.equ CAN_TDT1R_TIME_Pos,      16
.equ CAN_TDT1R_TIME_Msk,      0xFFFF<<CAN_TDT1R_TIME_Pos               @ 0xFFFF0000
.equ CAN_TDT1R_TIME,      CAN_TDT1R_TIME_Msk               @ Message Time Stamp

 @ ****************** Bit definition for CAN_TDL1R register *****************
.equ CAN_TDL1R_DATA0_Pos,      0
.equ CAN_TDL1R_DATA0_Msk,      0xFF<<CAN_TDL1R_DATA0_Pos               @ 0x000000FF
.equ CAN_TDL1R_DATA0,      CAN_TDL1R_DATA0_Msk               @ Data byte 0
.equ CAN_TDL1R_DATA1_Pos,      8
.equ CAN_TDL1R_DATA1_Msk,      0xFF<<CAN_TDL1R_DATA1_Pos               @ 0x0000FF00
.equ CAN_TDL1R_DATA1,      CAN_TDL1R_DATA1_Msk               @ Data byte 1
.equ CAN_TDL1R_DATA2_Pos,      16
.equ CAN_TDL1R_DATA2_Msk,      0xFF<<CAN_TDL1R_DATA2_Pos               @ 0x00FF0000
.equ CAN_TDL1R_DATA2,      CAN_TDL1R_DATA2_Msk               @ Data byte 2
.equ CAN_TDL1R_DATA3_Pos,      24
.equ CAN_TDL1R_DATA3_Msk,      0xFF<<CAN_TDL1R_DATA3_Pos               @ 0xFF000000
.equ CAN_TDL1R_DATA3,      CAN_TDL1R_DATA3_Msk               @ Data byte 3

 @ ****************** Bit definition for CAN_TDH1R register *****************
.equ CAN_TDH1R_DATA4_Pos,      0
.equ CAN_TDH1R_DATA4_Msk,      0xFF<<CAN_TDH1R_DATA4_Pos               @ 0x000000FF
.equ CAN_TDH1R_DATA4,      CAN_TDH1R_DATA4_Msk               @ Data byte 4
.equ CAN_TDH1R_DATA5_Pos,      8
.equ CAN_TDH1R_DATA5_Msk,      0xFF<<CAN_TDH1R_DATA5_Pos               @ 0x0000FF00
.equ CAN_TDH1R_DATA5,      CAN_TDH1R_DATA5_Msk               @ Data byte 5
.equ CAN_TDH1R_DATA6_Pos,      16
.equ CAN_TDH1R_DATA6_Msk,      0xFF<<CAN_TDH1R_DATA6_Pos               @ 0x00FF0000
.equ CAN_TDH1R_DATA6,      CAN_TDH1R_DATA6_Msk               @ Data byte 6
.equ CAN_TDH1R_DATA7_Pos,      24
.equ CAN_TDH1R_DATA7_Msk,      0xFF<<CAN_TDH1R_DATA7_Pos               @ 0xFF000000
.equ CAN_TDH1R_DATA7,      CAN_TDH1R_DATA7_Msk               @ Data byte 7

 @ ****************** Bit definition for CAN_TI2R register ******************
.equ CAN_TI2R_TXRQ_Pos,      0
.equ CAN_TI2R_TXRQ_Msk,      0x1<<CAN_TI2R_TXRQ_Pos               @ 0x00000001
.equ CAN_TI2R_TXRQ,      CAN_TI2R_TXRQ_Msk               @ Transmit Mailbox Request
.equ CAN_TI2R_RTR_Pos,      1
.equ CAN_TI2R_RTR_Msk,      0x1<<CAN_TI2R_RTR_Pos               @ 0x00000002
.equ CAN_TI2R_RTR,      CAN_TI2R_RTR_Msk               @ Remote Transmission Request
.equ CAN_TI2R_IDE_Pos,      2
.equ CAN_TI2R_IDE_Msk,      0x1<<CAN_TI2R_IDE_Pos               @ 0x00000004
.equ CAN_TI2R_IDE,      CAN_TI2R_IDE_Msk               @ Identifier Extension
.equ CAN_TI2R_EXID_Pos,      3
.equ CAN_TI2R_EXID_Msk,      0x3FFFF<<CAN_TI2R_EXID_Pos               @ 0x001FFFF8
.equ CAN_TI2R_EXID,      CAN_TI2R_EXID_Msk               @ Extended identifier
.equ CAN_TI2R_STID_Pos,      21
.equ CAN_TI2R_STID_Msk,      0x7FF<<CAN_TI2R_STID_Pos               @ 0xFFE00000
.equ CAN_TI2R_STID,      CAN_TI2R_STID_Msk               @ Standard Identifier or Extended Identifier

 @ ****************** Bit definition for CAN_TDT2R register *****************
.equ CAN_TDT2R_DLC_Pos,      0
.equ CAN_TDT2R_DLC_Msk,      0xF<<CAN_TDT2R_DLC_Pos               @ 0x0000000F
.equ CAN_TDT2R_DLC,      CAN_TDT2R_DLC_Msk               @ Data Length Code
.equ CAN_TDT2R_TGT_Pos,      8
.equ CAN_TDT2R_TGT_Msk,      0x1<<CAN_TDT2R_TGT_Pos               @ 0x00000100
.equ CAN_TDT2R_TGT,      CAN_TDT2R_TGT_Msk               @ Transmit Global Time
.equ CAN_TDT2R_TIME_Pos,      16
.equ CAN_TDT2R_TIME_Msk,      0xFFFF<<CAN_TDT2R_TIME_Pos               @ 0xFFFF0000
.equ CAN_TDT2R_TIME,      CAN_TDT2R_TIME_Msk               @ Message Time Stamp

 @ ****************** Bit definition for CAN_TDL2R register *****************
.equ CAN_TDL2R_DATA0_Pos,      0
.equ CAN_TDL2R_DATA0_Msk,      0xFF<<CAN_TDL2R_DATA0_Pos               @ 0x000000FF
.equ CAN_TDL2R_DATA0,      CAN_TDL2R_DATA0_Msk               @ Data byte 0
.equ CAN_TDL2R_DATA1_Pos,      8
.equ CAN_TDL2R_DATA1_Msk,      0xFF<<CAN_TDL2R_DATA1_Pos               @ 0x0000FF00
.equ CAN_TDL2R_DATA1,      CAN_TDL2R_DATA1_Msk               @ Data byte 1
.equ CAN_TDL2R_DATA2_Pos,      16
.equ CAN_TDL2R_DATA2_Msk,      0xFF<<CAN_TDL2R_DATA2_Pos               @ 0x00FF0000
.equ CAN_TDL2R_DATA2,      CAN_TDL2R_DATA2_Msk               @ Data byte 2
.equ CAN_TDL2R_DATA3_Pos,      24
.equ CAN_TDL2R_DATA3_Msk,      0xFF<<CAN_TDL2R_DATA3_Pos               @ 0xFF000000
.equ CAN_TDL2R_DATA3,      CAN_TDL2R_DATA3_Msk               @ Data byte 3

 @ ****************** Bit definition for CAN_TDH2R register *****************
.equ CAN_TDH2R_DATA4_Pos,      0
.equ CAN_TDH2R_DATA4_Msk,      0xFF<<CAN_TDH2R_DATA4_Pos               @ 0x000000FF
.equ CAN_TDH2R_DATA4,      CAN_TDH2R_DATA4_Msk               @ Data byte 4
.equ CAN_TDH2R_DATA5_Pos,      8
.equ CAN_TDH2R_DATA5_Msk,      0xFF<<CAN_TDH2R_DATA5_Pos               @ 0x0000FF00
.equ CAN_TDH2R_DATA5,      CAN_TDH2R_DATA5_Msk               @ Data byte 5
.equ CAN_TDH2R_DATA6_Pos,      16
.equ CAN_TDH2R_DATA6_Msk,      0xFF<<CAN_TDH2R_DATA6_Pos               @ 0x00FF0000
.equ CAN_TDH2R_DATA6,      CAN_TDH2R_DATA6_Msk               @ Data byte 6
.equ CAN_TDH2R_DATA7_Pos,      24
.equ CAN_TDH2R_DATA7_Msk,      0xFF<<CAN_TDH2R_DATA7_Pos               @ 0xFF000000
.equ CAN_TDH2R_DATA7,      CAN_TDH2R_DATA7_Msk               @ Data byte 7

 @ ****************** Bit definition for CAN_RI0R register ******************
.equ CAN_RI0R_RTR_Pos,      1
.equ CAN_RI0R_RTR_Msk,      0x1<<CAN_RI0R_RTR_Pos               @ 0x00000002
.equ CAN_RI0R_RTR,      CAN_RI0R_RTR_Msk               @ Remote Transmission Request
.equ CAN_RI0R_IDE_Pos,      2
.equ CAN_RI0R_IDE_Msk,      0x1<<CAN_RI0R_IDE_Pos               @ 0x00000004
.equ CAN_RI0R_IDE,      CAN_RI0R_IDE_Msk               @ Identifier Extension
.equ CAN_RI0R_EXID_Pos,      3
.equ CAN_RI0R_EXID_Msk,      0x3FFFF<<CAN_RI0R_EXID_Pos               @ 0x001FFFF8
.equ CAN_RI0R_EXID,      CAN_RI0R_EXID_Msk               @ Extended Identifier
.equ CAN_RI0R_STID_Pos,      21
.equ CAN_RI0R_STID_Msk,      0x7FF<<CAN_RI0R_STID_Pos               @ 0xFFE00000
.equ CAN_RI0R_STID,      CAN_RI0R_STID_Msk               @ Standard Identifier or Extended Identifier

 @ ****************** Bit definition for CAN_RDT0R register *****************
.equ CAN_RDT0R_DLC_Pos,      0
.equ CAN_RDT0R_DLC_Msk,      0xF<<CAN_RDT0R_DLC_Pos               @ 0x0000000F
.equ CAN_RDT0R_DLC,      CAN_RDT0R_DLC_Msk               @ Data Length Code
.equ CAN_RDT0R_FMI_Pos,      8
.equ CAN_RDT0R_FMI_Msk,      0xFF<<CAN_RDT0R_FMI_Pos               @ 0x0000FF00
.equ CAN_RDT0R_FMI,      CAN_RDT0R_FMI_Msk               @ Filter Match Index
.equ CAN_RDT0R_TIME_Pos,      16
.equ CAN_RDT0R_TIME_Msk,      0xFFFF<<CAN_RDT0R_TIME_Pos               @ 0xFFFF0000
.equ CAN_RDT0R_TIME,      CAN_RDT0R_TIME_Msk               @ Message Time Stamp

 @ ****************** Bit definition for CAN_RDL0R register *****************
.equ CAN_RDL0R_DATA0_Pos,      0
.equ CAN_RDL0R_DATA0_Msk,      0xFF<<CAN_RDL0R_DATA0_Pos               @ 0x000000FF
.equ CAN_RDL0R_DATA0,      CAN_RDL0R_DATA0_Msk               @ Data byte 0
.equ CAN_RDL0R_DATA1_Pos,      8
.equ CAN_RDL0R_DATA1_Msk,      0xFF<<CAN_RDL0R_DATA1_Pos               @ 0x0000FF00
.equ CAN_RDL0R_DATA1,      CAN_RDL0R_DATA1_Msk               @ Data byte 1
.equ CAN_RDL0R_DATA2_Pos,      16
.equ CAN_RDL0R_DATA2_Msk,      0xFF<<CAN_RDL0R_DATA2_Pos               @ 0x00FF0000
.equ CAN_RDL0R_DATA2,      CAN_RDL0R_DATA2_Msk               @ Data byte 2
.equ CAN_RDL0R_DATA3_Pos,      24
.equ CAN_RDL0R_DATA3_Msk,      0xFF<<CAN_RDL0R_DATA3_Pos               @ 0xFF000000
.equ CAN_RDL0R_DATA3,      CAN_RDL0R_DATA3_Msk               @ Data byte 3

 @ ****************** Bit definition for CAN_RDH0R register *****************
.equ CAN_RDH0R_DATA4_Pos,      0
.equ CAN_RDH0R_DATA4_Msk,      0xFF<<CAN_RDH0R_DATA4_Pos               @ 0x000000FF
.equ CAN_RDH0R_DATA4,      CAN_RDH0R_DATA4_Msk               @ Data byte 4
.equ CAN_RDH0R_DATA5_Pos,      8
.equ CAN_RDH0R_DATA5_Msk,      0xFF<<CAN_RDH0R_DATA5_Pos               @ 0x0000FF00
.equ CAN_RDH0R_DATA5,      CAN_RDH0R_DATA5_Msk               @ Data byte 5
.equ CAN_RDH0R_DATA6_Pos,      16
.equ CAN_RDH0R_DATA6_Msk,      0xFF<<CAN_RDH0R_DATA6_Pos               @ 0x00FF0000
.equ CAN_RDH0R_DATA6,      CAN_RDH0R_DATA6_Msk               @ Data byte 6
.equ CAN_RDH0R_DATA7_Pos,      24
.equ CAN_RDH0R_DATA7_Msk,      0xFF<<CAN_RDH0R_DATA7_Pos               @ 0xFF000000
.equ CAN_RDH0R_DATA7,      CAN_RDH0R_DATA7_Msk               @ Data byte 7

 @ ****************** Bit definition for CAN_RI1R register ******************
.equ CAN_RI1R_RTR_Pos,      1
.equ CAN_RI1R_RTR_Msk,      0x1<<CAN_RI1R_RTR_Pos               @ 0x00000002
.equ CAN_RI1R_RTR,      CAN_RI1R_RTR_Msk               @ Remote Transmission Request
.equ CAN_RI1R_IDE_Pos,      2
.equ CAN_RI1R_IDE_Msk,      0x1<<CAN_RI1R_IDE_Pos               @ 0x00000004
.equ CAN_RI1R_IDE,      CAN_RI1R_IDE_Msk               @ Identifier Extension
.equ CAN_RI1R_EXID_Pos,      3
.equ CAN_RI1R_EXID_Msk,      0x3FFFF<<CAN_RI1R_EXID_Pos               @ 0x001FFFF8
.equ CAN_RI1R_EXID,      CAN_RI1R_EXID_Msk               @ Extended identifier
.equ CAN_RI1R_STID_Pos,      21
.equ CAN_RI1R_STID_Msk,      0x7FF<<CAN_RI1R_STID_Pos               @ 0xFFE00000
.equ CAN_RI1R_STID,      CAN_RI1R_STID_Msk               @ Standard Identifier or Extended Identifier

 @ ****************** Bit definition for CAN_RDT1R register *****************
.equ CAN_RDT1R_DLC_Pos,      0
.equ CAN_RDT1R_DLC_Msk,      0xF<<CAN_RDT1R_DLC_Pos               @ 0x0000000F
.equ CAN_RDT1R_DLC,      CAN_RDT1R_DLC_Msk               @ Data Length Code
.equ CAN_RDT1R_FMI_Pos,      8
.equ CAN_RDT1R_FMI_Msk,      0xFF<<CAN_RDT1R_FMI_Pos               @ 0x0000FF00
.equ CAN_RDT1R_FMI,      CAN_RDT1R_FMI_Msk               @ Filter Match Index
.equ CAN_RDT1R_TIME_Pos,      16
.equ CAN_RDT1R_TIME_Msk,      0xFFFF<<CAN_RDT1R_TIME_Pos               @ 0xFFFF0000
.equ CAN_RDT1R_TIME,      CAN_RDT1R_TIME_Msk               @ Message Time Stamp

 @ ****************** Bit definition for CAN_RDL1R register *****************
.equ CAN_RDL1R_DATA0_Pos,      0
.equ CAN_RDL1R_DATA0_Msk,      0xFF<<CAN_RDL1R_DATA0_Pos               @ 0x000000FF
.equ CAN_RDL1R_DATA0,      CAN_RDL1R_DATA0_Msk               @ Data byte 0
.equ CAN_RDL1R_DATA1_Pos,      8
.equ CAN_RDL1R_DATA1_Msk,      0xFF<<CAN_RDL1R_DATA1_Pos               @ 0x0000FF00
.equ CAN_RDL1R_DATA1,      CAN_RDL1R_DATA1_Msk               @ Data byte 1
.equ CAN_RDL1R_DATA2_Pos,      16
.equ CAN_RDL1R_DATA2_Msk,      0xFF<<CAN_RDL1R_DATA2_Pos               @ 0x00FF0000
.equ CAN_RDL1R_DATA2,      CAN_RDL1R_DATA2_Msk               @ Data byte 2
.equ CAN_RDL1R_DATA3_Pos,      24
.equ CAN_RDL1R_DATA3_Msk,      0xFF<<CAN_RDL1R_DATA3_Pos               @ 0xFF000000
.equ CAN_RDL1R_DATA3,      CAN_RDL1R_DATA3_Msk               @ Data byte 3

 @ ****************** Bit definition for CAN_RDH1R register *****************
.equ CAN_RDH1R_DATA4_Pos,      0
.equ CAN_RDH1R_DATA4_Msk,      0xFF<<CAN_RDH1R_DATA4_Pos               @ 0x000000FF
.equ CAN_RDH1R_DATA4,      CAN_RDH1R_DATA4_Msk               @ Data byte 4
.equ CAN_RDH1R_DATA5_Pos,      8
.equ CAN_RDH1R_DATA5_Msk,      0xFF<<CAN_RDH1R_DATA5_Pos               @ 0x0000FF00
.equ CAN_RDH1R_DATA5,      CAN_RDH1R_DATA5_Msk               @ Data byte 5
.equ CAN_RDH1R_DATA6_Pos,      16
.equ CAN_RDH1R_DATA6_Msk,      0xFF<<CAN_RDH1R_DATA6_Pos               @ 0x00FF0000
.equ CAN_RDH1R_DATA6,      CAN_RDH1R_DATA6_Msk               @ Data byte 6
.equ CAN_RDH1R_DATA7_Pos,      24
.equ CAN_RDH1R_DATA7_Msk,      0xFF<<CAN_RDH1R_DATA7_Pos               @ 0xFF000000
.equ CAN_RDH1R_DATA7,      CAN_RDH1R_DATA7_Msk               @ Data byte 7

 @  CAN filter registers
 @ ****************** Bit definition for CAN_FMR register *******************
.equ CAN_FMR_FINIT_Pos,      0
.equ CAN_FMR_FINIT_Msk,      0x1<<CAN_FMR_FINIT_Pos               @ 0x00000001
.equ CAN_FMR_FINIT,      CAN_FMR_FINIT_Msk               @ Filter Init Mode
.equ CAN_FMR_CAN2SB_Pos,      8
.equ CAN_FMR_CAN2SB_Msk,      0x3F<<CAN_FMR_CAN2SB_Pos               @ 0x00003F00
.equ CAN_FMR_CAN2SB,      CAN_FMR_CAN2SB_Msk               @ CAN2 start bank

 @ ****************** Bit definition for CAN_FM1R register ******************
.equ CAN_FM1R_FBM_Pos,      0
.equ CAN_FM1R_FBM_Msk,      0x3FFF<<CAN_FM1R_FBM_Pos               @ 0x00003FFF
.equ CAN_FM1R_FBM,      CAN_FM1R_FBM_Msk               @ Filter Mode
.equ CAN_FM1R_FBM0_Pos,      0
.equ CAN_FM1R_FBM0_Msk,      0x1<<CAN_FM1R_FBM0_Pos               @ 0x00000001
.equ CAN_FM1R_FBM0,      CAN_FM1R_FBM0_Msk               @ Filter Init Mode for filter 0
.equ CAN_FM1R_FBM1_Pos,      1
.equ CAN_FM1R_FBM1_Msk,      0x1<<CAN_FM1R_FBM1_Pos               @ 0x00000002
.equ CAN_FM1R_FBM1,      CAN_FM1R_FBM1_Msk               @ Filter Init Mode for filter 1
.equ CAN_FM1R_FBM2_Pos,      2
.equ CAN_FM1R_FBM2_Msk,      0x1<<CAN_FM1R_FBM2_Pos               @ 0x00000004
.equ CAN_FM1R_FBM2,      CAN_FM1R_FBM2_Msk               @ Filter Init Mode for filter 2
.equ CAN_FM1R_FBM3_Pos,      3
.equ CAN_FM1R_FBM3_Msk,      0x1<<CAN_FM1R_FBM3_Pos               @ 0x00000008
.equ CAN_FM1R_FBM3,      CAN_FM1R_FBM3_Msk               @ Filter Init Mode for filter 3
.equ CAN_FM1R_FBM4_Pos,      4
.equ CAN_FM1R_FBM4_Msk,      0x1<<CAN_FM1R_FBM4_Pos               @ 0x00000010
.equ CAN_FM1R_FBM4,      CAN_FM1R_FBM4_Msk               @ Filter Init Mode for filter 4
.equ CAN_FM1R_FBM5_Pos,      5
.equ CAN_FM1R_FBM5_Msk,      0x1<<CAN_FM1R_FBM5_Pos               @ 0x00000020
.equ CAN_FM1R_FBM5,      CAN_FM1R_FBM5_Msk               @ Filter Init Mode for filter 5
.equ CAN_FM1R_FBM6_Pos,      6
.equ CAN_FM1R_FBM6_Msk,      0x1<<CAN_FM1R_FBM6_Pos               @ 0x00000040
.equ CAN_FM1R_FBM6,      CAN_FM1R_FBM6_Msk               @ Filter Init Mode for filter 6
.equ CAN_FM1R_FBM7_Pos,      7
.equ CAN_FM1R_FBM7_Msk,      0x1<<CAN_FM1R_FBM7_Pos               @ 0x00000080
.equ CAN_FM1R_FBM7,      CAN_FM1R_FBM7_Msk               @ Filter Init Mode for filter 7
.equ CAN_FM1R_FBM8_Pos,      8
.equ CAN_FM1R_FBM8_Msk,      0x1<<CAN_FM1R_FBM8_Pos               @ 0x00000100
.equ CAN_FM1R_FBM8,      CAN_FM1R_FBM8_Msk               @ Filter Init Mode for filter 8
.equ CAN_FM1R_FBM9_Pos,      9
.equ CAN_FM1R_FBM9_Msk,      0x1<<CAN_FM1R_FBM9_Pos               @ 0x00000200
.equ CAN_FM1R_FBM9,      CAN_FM1R_FBM9_Msk               @ Filter Init Mode for filter 9
.equ CAN_FM1R_FBM10_Pos,      10
.equ CAN_FM1R_FBM10_Msk,      0x1<<CAN_FM1R_FBM10_Pos               @ 0x00000400
.equ CAN_FM1R_FBM10,      CAN_FM1R_FBM10_Msk               @ Filter Init Mode for filter 10
.equ CAN_FM1R_FBM11_Pos,      11
.equ CAN_FM1R_FBM11_Msk,      0x1<<CAN_FM1R_FBM11_Pos               @ 0x00000800
.equ CAN_FM1R_FBM11,      CAN_FM1R_FBM11_Msk               @ Filter Init Mode for filter 11
.equ CAN_FM1R_FBM12_Pos,      12
.equ CAN_FM1R_FBM12_Msk,      0x1<<CAN_FM1R_FBM12_Pos               @ 0x00001000
.equ CAN_FM1R_FBM12,      CAN_FM1R_FBM12_Msk               @ Filter Init Mode for filter 12
.equ CAN_FM1R_FBM13_Pos,      13
.equ CAN_FM1R_FBM13_Msk,      0x1<<CAN_FM1R_FBM13_Pos               @ 0x00002000
.equ CAN_FM1R_FBM13,      CAN_FM1R_FBM13_Msk               @ Filter Init Mode for filter 13

 @ ****************** Bit definition for CAN_FS1R register ******************
.equ CAN_FS1R_FSC_Pos,      0
.equ CAN_FS1R_FSC_Msk,      0x3FFF<<CAN_FS1R_FSC_Pos               @ 0x00003FFF
.equ CAN_FS1R_FSC,      CAN_FS1R_FSC_Msk               @ Filter Scale Configuration
.equ CAN_FS1R_FSC0_Pos,      0
.equ CAN_FS1R_FSC0_Msk,      0x1<<CAN_FS1R_FSC0_Pos               @ 0x00000001
.equ CAN_FS1R_FSC0,      CAN_FS1R_FSC0_Msk               @ Filter Scale Configuration for filter 0
.equ CAN_FS1R_FSC1_Pos,      1
.equ CAN_FS1R_FSC1_Msk,      0x1<<CAN_FS1R_FSC1_Pos               @ 0x00000002
.equ CAN_FS1R_FSC1,      CAN_FS1R_FSC1_Msk               @ Filter Scale Configuration for filter 1
.equ CAN_FS1R_FSC2_Pos,      2
.equ CAN_FS1R_FSC2_Msk,      0x1<<CAN_FS1R_FSC2_Pos               @ 0x00000004
.equ CAN_FS1R_FSC2,      CAN_FS1R_FSC2_Msk               @ Filter Scale Configuration for filter 2
.equ CAN_FS1R_FSC3_Pos,      3
.equ CAN_FS1R_FSC3_Msk,      0x1<<CAN_FS1R_FSC3_Pos               @ 0x00000008
.equ CAN_FS1R_FSC3,      CAN_FS1R_FSC3_Msk               @ Filter Scale Configuration for filter 3
.equ CAN_FS1R_FSC4_Pos,      4
.equ CAN_FS1R_FSC4_Msk,      0x1<<CAN_FS1R_FSC4_Pos               @ 0x00000010
.equ CAN_FS1R_FSC4,      CAN_FS1R_FSC4_Msk               @ Filter Scale Configuration for filter 4
.equ CAN_FS1R_FSC5_Pos,      5
.equ CAN_FS1R_FSC5_Msk,      0x1<<CAN_FS1R_FSC5_Pos               @ 0x00000020
.equ CAN_FS1R_FSC5,      CAN_FS1R_FSC5_Msk               @ Filter Scale Configuration for filter 5
.equ CAN_FS1R_FSC6_Pos,      6
.equ CAN_FS1R_FSC6_Msk,      0x1<<CAN_FS1R_FSC6_Pos               @ 0x00000040
.equ CAN_FS1R_FSC6,      CAN_FS1R_FSC6_Msk               @ Filter Scale Configuration for filter 6
.equ CAN_FS1R_FSC7_Pos,      7
.equ CAN_FS1R_FSC7_Msk,      0x1<<CAN_FS1R_FSC7_Pos               @ 0x00000080
.equ CAN_FS1R_FSC7,      CAN_FS1R_FSC7_Msk               @ Filter Scale Configuration for filter 7
.equ CAN_FS1R_FSC8_Pos,      8
.equ CAN_FS1R_FSC8_Msk,      0x1<<CAN_FS1R_FSC8_Pos               @ 0x00000100
.equ CAN_FS1R_FSC8,      CAN_FS1R_FSC8_Msk               @ Filter Scale Configuration for filter 8
.equ CAN_FS1R_FSC9_Pos,      9
.equ CAN_FS1R_FSC9_Msk,      0x1<<CAN_FS1R_FSC9_Pos               @ 0x00000200
.equ CAN_FS1R_FSC9,      CAN_FS1R_FSC9_Msk               @ Filter Scale Configuration for filter 9
.equ CAN_FS1R_FSC10_Pos,      10
.equ CAN_FS1R_FSC10_Msk,      0x1<<CAN_FS1R_FSC10_Pos               @ 0x00000400
.equ CAN_FS1R_FSC10,      CAN_FS1R_FSC10_Msk               @ Filter Scale Configuration for filter 10
.equ CAN_FS1R_FSC11_Pos,      11
.equ CAN_FS1R_FSC11_Msk,      0x1<<CAN_FS1R_FSC11_Pos               @ 0x00000800
.equ CAN_FS1R_FSC11,      CAN_FS1R_FSC11_Msk               @ Filter Scale Configuration for filter 11
.equ CAN_FS1R_FSC12_Pos,      12
.equ CAN_FS1R_FSC12_Msk,      0x1<<CAN_FS1R_FSC12_Pos               @ 0x00001000
.equ CAN_FS1R_FSC12,      CAN_FS1R_FSC12_Msk               @ Filter Scale Configuration for filter 12
.equ CAN_FS1R_FSC13_Pos,      13
.equ CAN_FS1R_FSC13_Msk,      0x1<<CAN_FS1R_FSC13_Pos               @ 0x00002000
.equ CAN_FS1R_FSC13,      CAN_FS1R_FSC13_Msk               @ Filter Scale Configuration for filter 13

 @ ***************** Bit definition for CAN_FFA1R register ******************
.equ CAN_FFA1R_FFA_Pos,      0
.equ CAN_FFA1R_FFA_Msk,      0x3FFF<<CAN_FFA1R_FFA_Pos               @ 0x00003FFF
.equ CAN_FFA1R_FFA,      CAN_FFA1R_FFA_Msk               @ Filter FIFO Assignment
.equ CAN_FFA1R_FFA0_Pos,      0
.equ CAN_FFA1R_FFA0_Msk,      0x1<<CAN_FFA1R_FFA0_Pos               @ 0x00000001
.equ CAN_FFA1R_FFA0,      CAN_FFA1R_FFA0_Msk               @ Filter FIFO Assignment for filter 0
.equ CAN_FFA1R_FFA1_Pos,      1
.equ CAN_FFA1R_FFA1_Msk,      0x1<<CAN_FFA1R_FFA1_Pos               @ 0x00000002
.equ CAN_FFA1R_FFA1,      CAN_FFA1R_FFA1_Msk               @ Filter FIFO Assignment for filter 1
.equ CAN_FFA1R_FFA2_Pos,      2
.equ CAN_FFA1R_FFA2_Msk,      0x1<<CAN_FFA1R_FFA2_Pos               @ 0x00000004
.equ CAN_FFA1R_FFA2,      CAN_FFA1R_FFA2_Msk               @ Filter FIFO Assignment for filter 2
.equ CAN_FFA1R_FFA3_Pos,      3
.equ CAN_FFA1R_FFA3_Msk,      0x1<<CAN_FFA1R_FFA3_Pos               @ 0x00000008
.equ CAN_FFA1R_FFA3,      CAN_FFA1R_FFA3_Msk               @ Filter FIFO Assignment for filter 3
.equ CAN_FFA1R_FFA4_Pos,      4
.equ CAN_FFA1R_FFA4_Msk,      0x1<<CAN_FFA1R_FFA4_Pos               @ 0x00000010
.equ CAN_FFA1R_FFA4,      CAN_FFA1R_FFA4_Msk               @ Filter FIFO Assignment for filter 4
.equ CAN_FFA1R_FFA5_Pos,      5
.equ CAN_FFA1R_FFA5_Msk,      0x1<<CAN_FFA1R_FFA5_Pos               @ 0x00000020
.equ CAN_FFA1R_FFA5,      CAN_FFA1R_FFA5_Msk               @ Filter FIFO Assignment for filter 5
.equ CAN_FFA1R_FFA6_Pos,      6
.equ CAN_FFA1R_FFA6_Msk,      0x1<<CAN_FFA1R_FFA6_Pos               @ 0x00000040
.equ CAN_FFA1R_FFA6,      CAN_FFA1R_FFA6_Msk               @ Filter FIFO Assignment for filter 6
.equ CAN_FFA1R_FFA7_Pos,      7
.equ CAN_FFA1R_FFA7_Msk,      0x1<<CAN_FFA1R_FFA7_Pos               @ 0x00000080
.equ CAN_FFA1R_FFA7,      CAN_FFA1R_FFA7_Msk               @ Filter FIFO Assignment for filter 7
.equ CAN_FFA1R_FFA8_Pos,      8
.equ CAN_FFA1R_FFA8_Msk,      0x1<<CAN_FFA1R_FFA8_Pos               @ 0x00000100
.equ CAN_FFA1R_FFA8,      CAN_FFA1R_FFA8_Msk               @ Filter FIFO Assignment for filter 8
.equ CAN_FFA1R_FFA9_Pos,      9
.equ CAN_FFA1R_FFA9_Msk,      0x1<<CAN_FFA1R_FFA9_Pos               @ 0x00000200
.equ CAN_FFA1R_FFA9,      CAN_FFA1R_FFA9_Msk               @ Filter FIFO Assignment for filter 9
.equ CAN_FFA1R_FFA10_Pos,      10
.equ CAN_FFA1R_FFA10_Msk,      0x1<<CAN_FFA1R_FFA10_Pos               @ 0x00000400
.equ CAN_FFA1R_FFA10,      CAN_FFA1R_FFA10_Msk               @ Filter FIFO Assignment for filter 10
.equ CAN_FFA1R_FFA11_Pos,      11
.equ CAN_FFA1R_FFA11_Msk,      0x1<<CAN_FFA1R_FFA11_Pos               @ 0x00000800
.equ CAN_FFA1R_FFA11,      CAN_FFA1R_FFA11_Msk               @ Filter FIFO Assignment for filter 11
.equ CAN_FFA1R_FFA12_Pos,      12
.equ CAN_FFA1R_FFA12_Msk,      0x1<<CAN_FFA1R_FFA12_Pos               @ 0x00001000
.equ CAN_FFA1R_FFA12,      CAN_FFA1R_FFA12_Msk               @ Filter FIFO Assignment for filter 12
.equ CAN_FFA1R_FFA13_Pos,      13
.equ CAN_FFA1R_FFA13_Msk,      0x1<<CAN_FFA1R_FFA13_Pos               @ 0x00002000
.equ CAN_FFA1R_FFA13,      CAN_FFA1R_FFA13_Msk               @ Filter FIFO Assignment for filter 13

 @ ****************** Bit definition for CAN_FA1R register ******************
.equ CAN_FA1R_FACT_Pos,      0
.equ CAN_FA1R_FACT_Msk,      0x3FFF<<CAN_FA1R_FACT_Pos               @ 0x00003FFF
.equ CAN_FA1R_FACT,      CAN_FA1R_FACT_Msk               @ Filter Active
.equ CAN_FA1R_FACT0_Pos,      0
.equ CAN_FA1R_FACT0_Msk,      0x1<<CAN_FA1R_FACT0_Pos               @ 0x00000001
.equ CAN_FA1R_FACT0,      CAN_FA1R_FACT0_Msk               @ Filter 0 Active
.equ CAN_FA1R_FACT1_Pos,      1
.equ CAN_FA1R_FACT1_Msk,      0x1<<CAN_FA1R_FACT1_Pos               @ 0x00000002
.equ CAN_FA1R_FACT1,      CAN_FA1R_FACT1_Msk               @ Filter 1 Active
.equ CAN_FA1R_FACT2_Pos,      2
.equ CAN_FA1R_FACT2_Msk,      0x1<<CAN_FA1R_FACT2_Pos               @ 0x00000004
.equ CAN_FA1R_FACT2,      CAN_FA1R_FACT2_Msk               @ Filter 2 Active
.equ CAN_FA1R_FACT3_Pos,      3
.equ CAN_FA1R_FACT3_Msk,      0x1<<CAN_FA1R_FACT3_Pos               @ 0x00000008
.equ CAN_FA1R_FACT3,      CAN_FA1R_FACT3_Msk               @ Filter 3 Active
.equ CAN_FA1R_FACT4_Pos,      4
.equ CAN_FA1R_FACT4_Msk,      0x1<<CAN_FA1R_FACT4_Pos               @ 0x00000010
.equ CAN_FA1R_FACT4,      CAN_FA1R_FACT4_Msk               @ Filter 4 Active
.equ CAN_FA1R_FACT5_Pos,      5
.equ CAN_FA1R_FACT5_Msk,      0x1<<CAN_FA1R_FACT5_Pos               @ 0x00000020
.equ CAN_FA1R_FACT5,      CAN_FA1R_FACT5_Msk               @ Filter 5 Active
.equ CAN_FA1R_FACT6_Pos,      6
.equ CAN_FA1R_FACT6_Msk,      0x1<<CAN_FA1R_FACT6_Pos               @ 0x00000040
.equ CAN_FA1R_FACT6,      CAN_FA1R_FACT6_Msk               @ Filter 6 Active
.equ CAN_FA1R_FACT7_Pos,      7
.equ CAN_FA1R_FACT7_Msk,      0x1<<CAN_FA1R_FACT7_Pos               @ 0x00000080
.equ CAN_FA1R_FACT7,      CAN_FA1R_FACT7_Msk               @ Filter 7 Active
.equ CAN_FA1R_FACT8_Pos,      8
.equ CAN_FA1R_FACT8_Msk,      0x1<<CAN_FA1R_FACT8_Pos               @ 0x00000100
.equ CAN_FA1R_FACT8,      CAN_FA1R_FACT8_Msk               @ Filter 8 Active
.equ CAN_FA1R_FACT9_Pos,      9
.equ CAN_FA1R_FACT9_Msk,      0x1<<CAN_FA1R_FACT9_Pos               @ 0x00000200
.equ CAN_FA1R_FACT9,      CAN_FA1R_FACT9_Msk               @ Filter 9 Active
.equ CAN_FA1R_FACT10_Pos,      10
.equ CAN_FA1R_FACT10_Msk,      0x1<<CAN_FA1R_FACT10_Pos               @ 0x00000400
.equ CAN_FA1R_FACT10,      CAN_FA1R_FACT10_Msk               @ Filter 10 Active
.equ CAN_FA1R_FACT11_Pos,      11
.equ CAN_FA1R_FACT11_Msk,      0x1<<CAN_FA1R_FACT11_Pos               @ 0x00000800
.equ CAN_FA1R_FACT11,      CAN_FA1R_FACT11_Msk               @ Filter 11 Active
.equ CAN_FA1R_FACT12_Pos,      12
.equ CAN_FA1R_FACT12_Msk,      0x1<<CAN_FA1R_FACT12_Pos               @ 0x00001000
.equ CAN_FA1R_FACT12,      CAN_FA1R_FACT12_Msk               @ Filter 12 Active
.equ CAN_FA1R_FACT13_Pos,      13
.equ CAN_FA1R_FACT13_Msk,      0x1<<CAN_FA1R_FACT13_Pos               @ 0x00002000
.equ CAN_FA1R_FACT13,      CAN_FA1R_FACT13_Msk               @ Filter 13 Active

 @ ****************** Bit definition for CAN_F0R1 register ******************
.equ CAN_F0R1_FB0_Pos,      0
.equ CAN_F0R1_FB0_Msk,      0x1<<CAN_F0R1_FB0_Pos               @ 0x00000001
.equ CAN_F0R1_FB0,      CAN_F0R1_FB0_Msk               @ Filter bit 0
.equ CAN_F0R1_FB1_Pos,      1
.equ CAN_F0R1_FB1_Msk,      0x1<<CAN_F0R1_FB1_Pos               @ 0x00000002
.equ CAN_F0R1_FB1,      CAN_F0R1_FB1_Msk               @ Filter bit 1
.equ CAN_F0R1_FB2_Pos,      2
.equ CAN_F0R1_FB2_Msk,      0x1<<CAN_F0R1_FB2_Pos               @ 0x00000004
.equ CAN_F0R1_FB2,      CAN_F0R1_FB2_Msk               @ Filter bit 2
.equ CAN_F0R1_FB3_Pos,      3
.equ CAN_F0R1_FB3_Msk,      0x1<<CAN_F0R1_FB3_Pos               @ 0x00000008
.equ CAN_F0R1_FB3,      CAN_F0R1_FB3_Msk               @ Filter bit 3
.equ CAN_F0R1_FB4_Pos,      4
.equ CAN_F0R1_FB4_Msk,      0x1<<CAN_F0R1_FB4_Pos               @ 0x00000010
.equ CAN_F0R1_FB4,      CAN_F0R1_FB4_Msk               @ Filter bit 4
.equ CAN_F0R1_FB5_Pos,      5
.equ CAN_F0R1_FB5_Msk,      0x1<<CAN_F0R1_FB5_Pos               @ 0x00000020
.equ CAN_F0R1_FB5,      CAN_F0R1_FB5_Msk               @ Filter bit 5
.equ CAN_F0R1_FB6_Pos,      6
.equ CAN_F0R1_FB6_Msk,      0x1<<CAN_F0R1_FB6_Pos               @ 0x00000040
.equ CAN_F0R1_FB6,      CAN_F0R1_FB6_Msk               @ Filter bit 6
.equ CAN_F0R1_FB7_Pos,      7
.equ CAN_F0R1_FB7_Msk,      0x1<<CAN_F0R1_FB7_Pos               @ 0x00000080
.equ CAN_F0R1_FB7,      CAN_F0R1_FB7_Msk               @ Filter bit 7
.equ CAN_F0R1_FB8_Pos,      8
.equ CAN_F0R1_FB8_Msk,      0x1<<CAN_F0R1_FB8_Pos               @ 0x00000100
.equ CAN_F0R1_FB8,      CAN_F0R1_FB8_Msk               @ Filter bit 8
.equ CAN_F0R1_FB9_Pos,      9
.equ CAN_F0R1_FB9_Msk,      0x1<<CAN_F0R1_FB9_Pos               @ 0x00000200
.equ CAN_F0R1_FB9,      CAN_F0R1_FB9_Msk               @ Filter bit 9
.equ CAN_F0R1_FB10_Pos,      10
.equ CAN_F0R1_FB10_Msk,      0x1<<CAN_F0R1_FB10_Pos               @ 0x00000400
.equ CAN_F0R1_FB10,      CAN_F0R1_FB10_Msk               @ Filter bit 10
.equ CAN_F0R1_FB11_Pos,      11
.equ CAN_F0R1_FB11_Msk,      0x1<<CAN_F0R1_FB11_Pos               @ 0x00000800
.equ CAN_F0R1_FB11,      CAN_F0R1_FB11_Msk               @ Filter bit 11
.equ CAN_F0R1_FB12_Pos,      12
.equ CAN_F0R1_FB12_Msk,      0x1<<CAN_F0R1_FB12_Pos               @ 0x00001000
.equ CAN_F0R1_FB12,      CAN_F0R1_FB12_Msk               @ Filter bit 12
.equ CAN_F0R1_FB13_Pos,      13
.equ CAN_F0R1_FB13_Msk,      0x1<<CAN_F0R1_FB13_Pos               @ 0x00002000
.equ CAN_F0R1_FB13,      CAN_F0R1_FB13_Msk               @ Filter bit 13
.equ CAN_F0R1_FB14_Pos,      14
.equ CAN_F0R1_FB14_Msk,      0x1<<CAN_F0R1_FB14_Pos               @ 0x00004000
.equ CAN_F0R1_FB14,      CAN_F0R1_FB14_Msk               @ Filter bit 14
.equ CAN_F0R1_FB15_Pos,      15
.equ CAN_F0R1_FB15_Msk,      0x1<<CAN_F0R1_FB15_Pos               @ 0x00008000
.equ CAN_F0R1_FB15,      CAN_F0R1_FB15_Msk               @ Filter bit 15
.equ CAN_F0R1_FB16_Pos,      16
.equ CAN_F0R1_FB16_Msk,      0x1<<CAN_F0R1_FB16_Pos               @ 0x00010000
.equ CAN_F0R1_FB16,      CAN_F0R1_FB16_Msk               @ Filter bit 16
.equ CAN_F0R1_FB17_Pos,      17
.equ CAN_F0R1_FB17_Msk,      0x1<<CAN_F0R1_FB17_Pos               @ 0x00020000
.equ CAN_F0R1_FB17,      CAN_F0R1_FB17_Msk               @ Filter bit 17
.equ CAN_F0R1_FB18_Pos,      18
.equ CAN_F0R1_FB18_Msk,      0x1<<CAN_F0R1_FB18_Pos               @ 0x00040000
.equ CAN_F0R1_FB18,      CAN_F0R1_FB18_Msk               @ Filter bit 18
.equ CAN_F0R1_FB19_Pos,      19
.equ CAN_F0R1_FB19_Msk,      0x1<<CAN_F0R1_FB19_Pos               @ 0x00080000
.equ CAN_F0R1_FB19,      CAN_F0R1_FB19_Msk               @ Filter bit 19
.equ CAN_F0R1_FB20_Pos,      20
.equ CAN_F0R1_FB20_Msk,      0x1<<CAN_F0R1_FB20_Pos               @ 0x00100000
.equ CAN_F0R1_FB20,      CAN_F0R1_FB20_Msk               @ Filter bit 20
.equ CAN_F0R1_FB21_Pos,      21
.equ CAN_F0R1_FB21_Msk,      0x1<<CAN_F0R1_FB21_Pos               @ 0x00200000
.equ CAN_F0R1_FB21,      CAN_F0R1_FB21_Msk               @ Filter bit 21
.equ CAN_F0R1_FB22_Pos,      22
.equ CAN_F0R1_FB22_Msk,      0x1<<CAN_F0R1_FB22_Pos               @ 0x00400000
.equ CAN_F0R1_FB22,      CAN_F0R1_FB22_Msk               @ Filter bit 22
.equ CAN_F0R1_FB23_Pos,      23
.equ CAN_F0R1_FB23_Msk,      0x1<<CAN_F0R1_FB23_Pos               @ 0x00800000
.equ CAN_F0R1_FB23,      CAN_F0R1_FB23_Msk               @ Filter bit 23
.equ CAN_F0R1_FB24_Pos,      24
.equ CAN_F0R1_FB24_Msk,      0x1<<CAN_F0R1_FB24_Pos               @ 0x01000000
.equ CAN_F0R1_FB24,      CAN_F0R1_FB24_Msk               @ Filter bit 24
.equ CAN_F0R1_FB25_Pos,      25
.equ CAN_F0R1_FB25_Msk,      0x1<<CAN_F0R1_FB25_Pos               @ 0x02000000
.equ CAN_F0R1_FB25,      CAN_F0R1_FB25_Msk               @ Filter bit 25
.equ CAN_F0R1_FB26_Pos,      26
.equ CAN_F0R1_FB26_Msk,      0x1<<CAN_F0R1_FB26_Pos               @ 0x04000000
.equ CAN_F0R1_FB26,      CAN_F0R1_FB26_Msk               @ Filter bit 26
.equ CAN_F0R1_FB27_Pos,      27
.equ CAN_F0R1_FB27_Msk,      0x1<<CAN_F0R1_FB27_Pos               @ 0x08000000
.equ CAN_F0R1_FB27,      CAN_F0R1_FB27_Msk               @ Filter bit 27
.equ CAN_F0R1_FB28_Pos,      28
.equ CAN_F0R1_FB28_Msk,      0x1<<CAN_F0R1_FB28_Pos               @ 0x10000000
.equ CAN_F0R1_FB28,      CAN_F0R1_FB28_Msk               @ Filter bit 28
.equ CAN_F0R1_FB29_Pos,      29
.equ CAN_F0R1_FB29_Msk,      0x1<<CAN_F0R1_FB29_Pos               @ 0x20000000
.equ CAN_F0R1_FB29,      CAN_F0R1_FB29_Msk               @ Filter bit 29
.equ CAN_F0R1_FB30_Pos,      30
.equ CAN_F0R1_FB30_Msk,      0x1<<CAN_F0R1_FB30_Pos               @ 0x40000000
.equ CAN_F0R1_FB30,      CAN_F0R1_FB30_Msk               @ Filter bit 30
.equ CAN_F0R1_FB31_Pos,      31
.equ CAN_F0R1_FB31_Msk,      0x1<<CAN_F0R1_FB31_Pos               @ 0x80000000
.equ CAN_F0R1_FB31,      CAN_F0R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F1R1 register ******************
.equ CAN_F1R1_FB0_Pos,      0
.equ CAN_F1R1_FB0_Msk,      0x1<<CAN_F1R1_FB0_Pos               @ 0x00000001
.equ CAN_F1R1_FB0,      CAN_F1R1_FB0_Msk               @ Filter bit 0
.equ CAN_F1R1_FB1_Pos,      1
.equ CAN_F1R1_FB1_Msk,      0x1<<CAN_F1R1_FB1_Pos               @ 0x00000002
.equ CAN_F1R1_FB1,      CAN_F1R1_FB1_Msk               @ Filter bit 1
.equ CAN_F1R1_FB2_Pos,      2
.equ CAN_F1R1_FB2_Msk,      0x1<<CAN_F1R1_FB2_Pos               @ 0x00000004
.equ CAN_F1R1_FB2,      CAN_F1R1_FB2_Msk               @ Filter bit 2
.equ CAN_F1R1_FB3_Pos,      3
.equ CAN_F1R1_FB3_Msk,      0x1<<CAN_F1R1_FB3_Pos               @ 0x00000008
.equ CAN_F1R1_FB3,      CAN_F1R1_FB3_Msk               @ Filter bit 3
.equ CAN_F1R1_FB4_Pos,      4
.equ CAN_F1R1_FB4_Msk,      0x1<<CAN_F1R1_FB4_Pos               @ 0x00000010
.equ CAN_F1R1_FB4,      CAN_F1R1_FB4_Msk               @ Filter bit 4
.equ CAN_F1R1_FB5_Pos,      5
.equ CAN_F1R1_FB5_Msk,      0x1<<CAN_F1R1_FB5_Pos               @ 0x00000020
.equ CAN_F1R1_FB5,      CAN_F1R1_FB5_Msk               @ Filter bit 5
.equ CAN_F1R1_FB6_Pos,      6
.equ CAN_F1R1_FB6_Msk,      0x1<<CAN_F1R1_FB6_Pos               @ 0x00000040
.equ CAN_F1R1_FB6,      CAN_F1R1_FB6_Msk               @ Filter bit 6
.equ CAN_F1R1_FB7_Pos,      7
.equ CAN_F1R1_FB7_Msk,      0x1<<CAN_F1R1_FB7_Pos               @ 0x00000080
.equ CAN_F1R1_FB7,      CAN_F1R1_FB7_Msk               @ Filter bit 7
.equ CAN_F1R1_FB8_Pos,      8
.equ CAN_F1R1_FB8_Msk,      0x1<<CAN_F1R1_FB8_Pos               @ 0x00000100
.equ CAN_F1R1_FB8,      CAN_F1R1_FB8_Msk               @ Filter bit 8
.equ CAN_F1R1_FB9_Pos,      9
.equ CAN_F1R1_FB9_Msk,      0x1<<CAN_F1R1_FB9_Pos               @ 0x00000200
.equ CAN_F1R1_FB9,      CAN_F1R1_FB9_Msk               @ Filter bit 9
.equ CAN_F1R1_FB10_Pos,      10
.equ CAN_F1R1_FB10_Msk,      0x1<<CAN_F1R1_FB10_Pos               @ 0x00000400
.equ CAN_F1R1_FB10,      CAN_F1R1_FB10_Msk               @ Filter bit 10
.equ CAN_F1R1_FB11_Pos,      11
.equ CAN_F1R1_FB11_Msk,      0x1<<CAN_F1R1_FB11_Pos               @ 0x00000800
.equ CAN_F1R1_FB11,      CAN_F1R1_FB11_Msk               @ Filter bit 11
.equ CAN_F1R1_FB12_Pos,      12
.equ CAN_F1R1_FB12_Msk,      0x1<<CAN_F1R1_FB12_Pos               @ 0x00001000
.equ CAN_F1R1_FB12,      CAN_F1R1_FB12_Msk               @ Filter bit 12
.equ CAN_F1R1_FB13_Pos,      13
.equ CAN_F1R1_FB13_Msk,      0x1<<CAN_F1R1_FB13_Pos               @ 0x00002000
.equ CAN_F1R1_FB13,      CAN_F1R1_FB13_Msk               @ Filter bit 13
.equ CAN_F1R1_FB14_Pos,      14
.equ CAN_F1R1_FB14_Msk,      0x1<<CAN_F1R1_FB14_Pos               @ 0x00004000
.equ CAN_F1R1_FB14,      CAN_F1R1_FB14_Msk               @ Filter bit 14
.equ CAN_F1R1_FB15_Pos,      15
.equ CAN_F1R1_FB15_Msk,      0x1<<CAN_F1R1_FB15_Pos               @ 0x00008000
.equ CAN_F1R1_FB15,      CAN_F1R1_FB15_Msk               @ Filter bit 15
.equ CAN_F1R1_FB16_Pos,      16
.equ CAN_F1R1_FB16_Msk,      0x1<<CAN_F1R1_FB16_Pos               @ 0x00010000
.equ CAN_F1R1_FB16,      CAN_F1R1_FB16_Msk               @ Filter bit 16
.equ CAN_F1R1_FB17_Pos,      17
.equ CAN_F1R1_FB17_Msk,      0x1<<CAN_F1R1_FB17_Pos               @ 0x00020000
.equ CAN_F1R1_FB17,      CAN_F1R1_FB17_Msk               @ Filter bit 17
.equ CAN_F1R1_FB18_Pos,      18
.equ CAN_F1R1_FB18_Msk,      0x1<<CAN_F1R1_FB18_Pos               @ 0x00040000
.equ CAN_F1R1_FB18,      CAN_F1R1_FB18_Msk               @ Filter bit 18
.equ CAN_F1R1_FB19_Pos,      19
.equ CAN_F1R1_FB19_Msk,      0x1<<CAN_F1R1_FB19_Pos               @ 0x00080000
.equ CAN_F1R1_FB19,      CAN_F1R1_FB19_Msk               @ Filter bit 19
.equ CAN_F1R1_FB20_Pos,      20
.equ CAN_F1R1_FB20_Msk,      0x1<<CAN_F1R1_FB20_Pos               @ 0x00100000
.equ CAN_F1R1_FB20,      CAN_F1R1_FB20_Msk               @ Filter bit 20
.equ CAN_F1R1_FB21_Pos,      21
.equ CAN_F1R1_FB21_Msk,      0x1<<CAN_F1R1_FB21_Pos               @ 0x00200000
.equ CAN_F1R1_FB21,      CAN_F1R1_FB21_Msk               @ Filter bit 21
.equ CAN_F1R1_FB22_Pos,      22
.equ CAN_F1R1_FB22_Msk,      0x1<<CAN_F1R1_FB22_Pos               @ 0x00400000
.equ CAN_F1R1_FB22,      CAN_F1R1_FB22_Msk               @ Filter bit 22
.equ CAN_F1R1_FB23_Pos,      23
.equ CAN_F1R1_FB23_Msk,      0x1<<CAN_F1R1_FB23_Pos               @ 0x00800000
.equ CAN_F1R1_FB23,      CAN_F1R1_FB23_Msk               @ Filter bit 23
.equ CAN_F1R1_FB24_Pos,      24
.equ CAN_F1R1_FB24_Msk,      0x1<<CAN_F1R1_FB24_Pos               @ 0x01000000
.equ CAN_F1R1_FB24,      CAN_F1R1_FB24_Msk               @ Filter bit 24
.equ CAN_F1R1_FB25_Pos,      25
.equ CAN_F1R1_FB25_Msk,      0x1<<CAN_F1R1_FB25_Pos               @ 0x02000000
.equ CAN_F1R1_FB25,      CAN_F1R1_FB25_Msk               @ Filter bit 25
.equ CAN_F1R1_FB26_Pos,      26
.equ CAN_F1R1_FB26_Msk,      0x1<<CAN_F1R1_FB26_Pos               @ 0x04000000
.equ CAN_F1R1_FB26,      CAN_F1R1_FB26_Msk               @ Filter bit 26
.equ CAN_F1R1_FB27_Pos,      27
.equ CAN_F1R1_FB27_Msk,      0x1<<CAN_F1R1_FB27_Pos               @ 0x08000000
.equ CAN_F1R1_FB27,      CAN_F1R1_FB27_Msk               @ Filter bit 27
.equ CAN_F1R1_FB28_Pos,      28
.equ CAN_F1R1_FB28_Msk,      0x1<<CAN_F1R1_FB28_Pos               @ 0x10000000
.equ CAN_F1R1_FB28,      CAN_F1R1_FB28_Msk               @ Filter bit 28
.equ CAN_F1R1_FB29_Pos,      29
.equ CAN_F1R1_FB29_Msk,      0x1<<CAN_F1R1_FB29_Pos               @ 0x20000000
.equ CAN_F1R1_FB29,      CAN_F1R1_FB29_Msk               @ Filter bit 29
.equ CAN_F1R1_FB30_Pos,      30
.equ CAN_F1R1_FB30_Msk,      0x1<<CAN_F1R1_FB30_Pos               @ 0x40000000
.equ CAN_F1R1_FB30,      CAN_F1R1_FB30_Msk               @ Filter bit 30
.equ CAN_F1R1_FB31_Pos,      31
.equ CAN_F1R1_FB31_Msk,      0x1<<CAN_F1R1_FB31_Pos               @ 0x80000000
.equ CAN_F1R1_FB31,      CAN_F1R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F2R1 register ******************
.equ CAN_F2R1_FB0_Pos,      0
.equ CAN_F2R1_FB0_Msk,      0x1<<CAN_F2R1_FB0_Pos               @ 0x00000001
.equ CAN_F2R1_FB0,      CAN_F2R1_FB0_Msk               @ Filter bit 0
.equ CAN_F2R1_FB1_Pos,      1
.equ CAN_F2R1_FB1_Msk,      0x1<<CAN_F2R1_FB1_Pos               @ 0x00000002
.equ CAN_F2R1_FB1,      CAN_F2R1_FB1_Msk               @ Filter bit 1
.equ CAN_F2R1_FB2_Pos,      2
.equ CAN_F2R1_FB2_Msk,      0x1<<CAN_F2R1_FB2_Pos               @ 0x00000004
.equ CAN_F2R1_FB2,      CAN_F2R1_FB2_Msk               @ Filter bit 2
.equ CAN_F2R1_FB3_Pos,      3
.equ CAN_F2R1_FB3_Msk,      0x1<<CAN_F2R1_FB3_Pos               @ 0x00000008
.equ CAN_F2R1_FB3,      CAN_F2R1_FB3_Msk               @ Filter bit 3
.equ CAN_F2R1_FB4_Pos,      4
.equ CAN_F2R1_FB4_Msk,      0x1<<CAN_F2R1_FB4_Pos               @ 0x00000010
.equ CAN_F2R1_FB4,      CAN_F2R1_FB4_Msk               @ Filter bit 4
.equ CAN_F2R1_FB5_Pos,      5
.equ CAN_F2R1_FB5_Msk,      0x1<<CAN_F2R1_FB5_Pos               @ 0x00000020
.equ CAN_F2R1_FB5,      CAN_F2R1_FB5_Msk               @ Filter bit 5
.equ CAN_F2R1_FB6_Pos,      6
.equ CAN_F2R1_FB6_Msk,      0x1<<CAN_F2R1_FB6_Pos               @ 0x00000040
.equ CAN_F2R1_FB6,      CAN_F2R1_FB6_Msk               @ Filter bit 6
.equ CAN_F2R1_FB7_Pos,      7
.equ CAN_F2R1_FB7_Msk,      0x1<<CAN_F2R1_FB7_Pos               @ 0x00000080
.equ CAN_F2R1_FB7,      CAN_F2R1_FB7_Msk               @ Filter bit 7
.equ CAN_F2R1_FB8_Pos,      8
.equ CAN_F2R1_FB8_Msk,      0x1<<CAN_F2R1_FB8_Pos               @ 0x00000100
.equ CAN_F2R1_FB8,      CAN_F2R1_FB8_Msk               @ Filter bit 8
.equ CAN_F2R1_FB9_Pos,      9
.equ CAN_F2R1_FB9_Msk,      0x1<<CAN_F2R1_FB9_Pos               @ 0x00000200
.equ CAN_F2R1_FB9,      CAN_F2R1_FB9_Msk               @ Filter bit 9
.equ CAN_F2R1_FB10_Pos,      10
.equ CAN_F2R1_FB10_Msk,      0x1<<CAN_F2R1_FB10_Pos               @ 0x00000400
.equ CAN_F2R1_FB10,      CAN_F2R1_FB10_Msk               @ Filter bit 10
.equ CAN_F2R1_FB11_Pos,      11
.equ CAN_F2R1_FB11_Msk,      0x1<<CAN_F2R1_FB11_Pos               @ 0x00000800
.equ CAN_F2R1_FB11,      CAN_F2R1_FB11_Msk               @ Filter bit 11
.equ CAN_F2R1_FB12_Pos,      12
.equ CAN_F2R1_FB12_Msk,      0x1<<CAN_F2R1_FB12_Pos               @ 0x00001000
.equ CAN_F2R1_FB12,      CAN_F2R1_FB12_Msk               @ Filter bit 12
.equ CAN_F2R1_FB13_Pos,      13
.equ CAN_F2R1_FB13_Msk,      0x1<<CAN_F2R1_FB13_Pos               @ 0x00002000
.equ CAN_F2R1_FB13,      CAN_F2R1_FB13_Msk               @ Filter bit 13
.equ CAN_F2R1_FB14_Pos,      14
.equ CAN_F2R1_FB14_Msk,      0x1<<CAN_F2R1_FB14_Pos               @ 0x00004000
.equ CAN_F2R1_FB14,      CAN_F2R1_FB14_Msk               @ Filter bit 14
.equ CAN_F2R1_FB15_Pos,      15
.equ CAN_F2R1_FB15_Msk,      0x1<<CAN_F2R1_FB15_Pos               @ 0x00008000
.equ CAN_F2R1_FB15,      CAN_F2R1_FB15_Msk               @ Filter bit 15
.equ CAN_F2R1_FB16_Pos,      16
.equ CAN_F2R1_FB16_Msk,      0x1<<CAN_F2R1_FB16_Pos               @ 0x00010000
.equ CAN_F2R1_FB16,      CAN_F2R1_FB16_Msk               @ Filter bit 16
.equ CAN_F2R1_FB17_Pos,      17
.equ CAN_F2R1_FB17_Msk,      0x1<<CAN_F2R1_FB17_Pos               @ 0x00020000
.equ CAN_F2R1_FB17,      CAN_F2R1_FB17_Msk               @ Filter bit 17
.equ CAN_F2R1_FB18_Pos,      18
.equ CAN_F2R1_FB18_Msk,      0x1<<CAN_F2R1_FB18_Pos               @ 0x00040000
.equ CAN_F2R1_FB18,      CAN_F2R1_FB18_Msk               @ Filter bit 18
.equ CAN_F2R1_FB19_Pos,      19
.equ CAN_F2R1_FB19_Msk,      0x1<<CAN_F2R1_FB19_Pos               @ 0x00080000
.equ CAN_F2R1_FB19,      CAN_F2R1_FB19_Msk               @ Filter bit 19
.equ CAN_F2R1_FB20_Pos,      20
.equ CAN_F2R1_FB20_Msk,      0x1<<CAN_F2R1_FB20_Pos               @ 0x00100000
.equ CAN_F2R1_FB20,      CAN_F2R1_FB20_Msk               @ Filter bit 20
.equ CAN_F2R1_FB21_Pos,      21
.equ CAN_F2R1_FB21_Msk,      0x1<<CAN_F2R1_FB21_Pos               @ 0x00200000
.equ CAN_F2R1_FB21,      CAN_F2R1_FB21_Msk               @ Filter bit 21
.equ CAN_F2R1_FB22_Pos,      22
.equ CAN_F2R1_FB22_Msk,      0x1<<CAN_F2R1_FB22_Pos               @ 0x00400000
.equ CAN_F2R1_FB22,      CAN_F2R1_FB22_Msk               @ Filter bit 22
.equ CAN_F2R1_FB23_Pos,      23
.equ CAN_F2R1_FB23_Msk,      0x1<<CAN_F2R1_FB23_Pos               @ 0x00800000
.equ CAN_F2R1_FB23,      CAN_F2R1_FB23_Msk               @ Filter bit 23
.equ CAN_F2R1_FB24_Pos,      24
.equ CAN_F2R1_FB24_Msk,      0x1<<CAN_F2R1_FB24_Pos               @ 0x01000000
.equ CAN_F2R1_FB24,      CAN_F2R1_FB24_Msk               @ Filter bit 24
.equ CAN_F2R1_FB25_Pos,      25
.equ CAN_F2R1_FB25_Msk,      0x1<<CAN_F2R1_FB25_Pos               @ 0x02000000
.equ CAN_F2R1_FB25,      CAN_F2R1_FB25_Msk               @ Filter bit 25
.equ CAN_F2R1_FB26_Pos,      26
.equ CAN_F2R1_FB26_Msk,      0x1<<CAN_F2R1_FB26_Pos               @ 0x04000000
.equ CAN_F2R1_FB26,      CAN_F2R1_FB26_Msk               @ Filter bit 26
.equ CAN_F2R1_FB27_Pos,      27
.equ CAN_F2R1_FB27_Msk,      0x1<<CAN_F2R1_FB27_Pos               @ 0x08000000
.equ CAN_F2R1_FB27,      CAN_F2R1_FB27_Msk               @ Filter bit 27
.equ CAN_F2R1_FB28_Pos,      28
.equ CAN_F2R1_FB28_Msk,      0x1<<CAN_F2R1_FB28_Pos               @ 0x10000000
.equ CAN_F2R1_FB28,      CAN_F2R1_FB28_Msk               @ Filter bit 28
.equ CAN_F2R1_FB29_Pos,      29
.equ CAN_F2R1_FB29_Msk,      0x1<<CAN_F2R1_FB29_Pos               @ 0x20000000
.equ CAN_F2R1_FB29,      CAN_F2R1_FB29_Msk               @ Filter bit 29
.equ CAN_F2R1_FB30_Pos,      30
.equ CAN_F2R1_FB30_Msk,      0x1<<CAN_F2R1_FB30_Pos               @ 0x40000000
.equ CAN_F2R1_FB30,      CAN_F2R1_FB30_Msk               @ Filter bit 30
.equ CAN_F2R1_FB31_Pos,      31
.equ CAN_F2R1_FB31_Msk,      0x1<<CAN_F2R1_FB31_Pos               @ 0x80000000
.equ CAN_F2R1_FB31,      CAN_F2R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F3R1 register ******************
.equ CAN_F3R1_FB0_Pos,      0
.equ CAN_F3R1_FB0_Msk,      0x1<<CAN_F3R1_FB0_Pos               @ 0x00000001
.equ CAN_F3R1_FB0,      CAN_F3R1_FB0_Msk               @ Filter bit 0
.equ CAN_F3R1_FB1_Pos,      1
.equ CAN_F3R1_FB1_Msk,      0x1<<CAN_F3R1_FB1_Pos               @ 0x00000002
.equ CAN_F3R1_FB1,      CAN_F3R1_FB1_Msk               @ Filter bit 1
.equ CAN_F3R1_FB2_Pos,      2
.equ CAN_F3R1_FB2_Msk,      0x1<<CAN_F3R1_FB2_Pos               @ 0x00000004
.equ CAN_F3R1_FB2,      CAN_F3R1_FB2_Msk               @ Filter bit 2
.equ CAN_F3R1_FB3_Pos,      3
.equ CAN_F3R1_FB3_Msk,      0x1<<CAN_F3R1_FB3_Pos               @ 0x00000008
.equ CAN_F3R1_FB3,      CAN_F3R1_FB3_Msk               @ Filter bit 3
.equ CAN_F3R1_FB4_Pos,      4
.equ CAN_F3R1_FB4_Msk,      0x1<<CAN_F3R1_FB4_Pos               @ 0x00000010
.equ CAN_F3R1_FB4,      CAN_F3R1_FB4_Msk               @ Filter bit 4
.equ CAN_F3R1_FB5_Pos,      5
.equ CAN_F3R1_FB5_Msk,      0x1<<CAN_F3R1_FB5_Pos               @ 0x00000020
.equ CAN_F3R1_FB5,      CAN_F3R1_FB5_Msk               @ Filter bit 5
.equ CAN_F3R1_FB6_Pos,      6
.equ CAN_F3R1_FB6_Msk,      0x1<<CAN_F3R1_FB6_Pos               @ 0x00000040
.equ CAN_F3R1_FB6,      CAN_F3R1_FB6_Msk               @ Filter bit 6
.equ CAN_F3R1_FB7_Pos,      7
.equ CAN_F3R1_FB7_Msk,      0x1<<CAN_F3R1_FB7_Pos               @ 0x00000080
.equ CAN_F3R1_FB7,      CAN_F3R1_FB7_Msk               @ Filter bit 7
.equ CAN_F3R1_FB8_Pos,      8
.equ CAN_F3R1_FB8_Msk,      0x1<<CAN_F3R1_FB8_Pos               @ 0x00000100
.equ CAN_F3R1_FB8,      CAN_F3R1_FB8_Msk               @ Filter bit 8
.equ CAN_F3R1_FB9_Pos,      9
.equ CAN_F3R1_FB9_Msk,      0x1<<CAN_F3R1_FB9_Pos               @ 0x00000200
.equ CAN_F3R1_FB9,      CAN_F3R1_FB9_Msk               @ Filter bit 9
.equ CAN_F3R1_FB10_Pos,      10
.equ CAN_F3R1_FB10_Msk,      0x1<<CAN_F3R1_FB10_Pos               @ 0x00000400
.equ CAN_F3R1_FB10,      CAN_F3R1_FB10_Msk               @ Filter bit 10
.equ CAN_F3R1_FB11_Pos,      11
.equ CAN_F3R1_FB11_Msk,      0x1<<CAN_F3R1_FB11_Pos               @ 0x00000800
.equ CAN_F3R1_FB11,      CAN_F3R1_FB11_Msk               @ Filter bit 11
.equ CAN_F3R1_FB12_Pos,      12
.equ CAN_F3R1_FB12_Msk,      0x1<<CAN_F3R1_FB12_Pos               @ 0x00001000
.equ CAN_F3R1_FB12,      CAN_F3R1_FB12_Msk               @ Filter bit 12
.equ CAN_F3R1_FB13_Pos,      13
.equ CAN_F3R1_FB13_Msk,      0x1<<CAN_F3R1_FB13_Pos               @ 0x00002000
.equ CAN_F3R1_FB13,      CAN_F3R1_FB13_Msk               @ Filter bit 13
.equ CAN_F3R1_FB14_Pos,      14
.equ CAN_F3R1_FB14_Msk,      0x1<<CAN_F3R1_FB14_Pos               @ 0x00004000
.equ CAN_F3R1_FB14,      CAN_F3R1_FB14_Msk               @ Filter bit 14
.equ CAN_F3R1_FB15_Pos,      15
.equ CAN_F3R1_FB15_Msk,      0x1<<CAN_F3R1_FB15_Pos               @ 0x00008000
.equ CAN_F3R1_FB15,      CAN_F3R1_FB15_Msk               @ Filter bit 15
.equ CAN_F3R1_FB16_Pos,      16
.equ CAN_F3R1_FB16_Msk,      0x1<<CAN_F3R1_FB16_Pos               @ 0x00010000
.equ CAN_F3R1_FB16,      CAN_F3R1_FB16_Msk               @ Filter bit 16
.equ CAN_F3R1_FB17_Pos,      17
.equ CAN_F3R1_FB17_Msk,      0x1<<CAN_F3R1_FB17_Pos               @ 0x00020000
.equ CAN_F3R1_FB17,      CAN_F3R1_FB17_Msk               @ Filter bit 17
.equ CAN_F3R1_FB18_Pos,      18
.equ CAN_F3R1_FB18_Msk,      0x1<<CAN_F3R1_FB18_Pos               @ 0x00040000
.equ CAN_F3R1_FB18,      CAN_F3R1_FB18_Msk               @ Filter bit 18
.equ CAN_F3R1_FB19_Pos,      19
.equ CAN_F3R1_FB19_Msk,      0x1<<CAN_F3R1_FB19_Pos               @ 0x00080000
.equ CAN_F3R1_FB19,      CAN_F3R1_FB19_Msk               @ Filter bit 19
.equ CAN_F3R1_FB20_Pos,      20
.equ CAN_F3R1_FB20_Msk,      0x1<<CAN_F3R1_FB20_Pos               @ 0x00100000
.equ CAN_F3R1_FB20,      CAN_F3R1_FB20_Msk               @ Filter bit 20
.equ CAN_F3R1_FB21_Pos,      21
.equ CAN_F3R1_FB21_Msk,      0x1<<CAN_F3R1_FB21_Pos               @ 0x00200000
.equ CAN_F3R1_FB21,      CAN_F3R1_FB21_Msk               @ Filter bit 21
.equ CAN_F3R1_FB22_Pos,      22
.equ CAN_F3R1_FB22_Msk,      0x1<<CAN_F3R1_FB22_Pos               @ 0x00400000
.equ CAN_F3R1_FB22,      CAN_F3R1_FB22_Msk               @ Filter bit 22
.equ CAN_F3R1_FB23_Pos,      23
.equ CAN_F3R1_FB23_Msk,      0x1<<CAN_F3R1_FB23_Pos               @ 0x00800000
.equ CAN_F3R1_FB23,      CAN_F3R1_FB23_Msk               @ Filter bit 23
.equ CAN_F3R1_FB24_Pos,      24
.equ CAN_F3R1_FB24_Msk,      0x1<<CAN_F3R1_FB24_Pos               @ 0x01000000
.equ CAN_F3R1_FB24,      CAN_F3R1_FB24_Msk               @ Filter bit 24
.equ CAN_F3R1_FB25_Pos,      25
.equ CAN_F3R1_FB25_Msk,      0x1<<CAN_F3R1_FB25_Pos               @ 0x02000000
.equ CAN_F3R1_FB25,      CAN_F3R1_FB25_Msk               @ Filter bit 25
.equ CAN_F3R1_FB26_Pos,      26
.equ CAN_F3R1_FB26_Msk,      0x1<<CAN_F3R1_FB26_Pos               @ 0x04000000
.equ CAN_F3R1_FB26,      CAN_F3R1_FB26_Msk               @ Filter bit 26
.equ CAN_F3R1_FB27_Pos,      27
.equ CAN_F3R1_FB27_Msk,      0x1<<CAN_F3R1_FB27_Pos               @ 0x08000000
.equ CAN_F3R1_FB27,      CAN_F3R1_FB27_Msk               @ Filter bit 27
.equ CAN_F3R1_FB28_Pos,      28
.equ CAN_F3R1_FB28_Msk,      0x1<<CAN_F3R1_FB28_Pos               @ 0x10000000
.equ CAN_F3R1_FB28,      CAN_F3R1_FB28_Msk               @ Filter bit 28
.equ CAN_F3R1_FB29_Pos,      29
.equ CAN_F3R1_FB29_Msk,      0x1<<CAN_F3R1_FB29_Pos               @ 0x20000000
.equ CAN_F3R1_FB29,      CAN_F3R1_FB29_Msk               @ Filter bit 29
.equ CAN_F3R1_FB30_Pos,      30
.equ CAN_F3R1_FB30_Msk,      0x1<<CAN_F3R1_FB30_Pos               @ 0x40000000
.equ CAN_F3R1_FB30,      CAN_F3R1_FB30_Msk               @ Filter bit 30
.equ CAN_F3R1_FB31_Pos,      31
.equ CAN_F3R1_FB31_Msk,      0x1<<CAN_F3R1_FB31_Pos               @ 0x80000000
.equ CAN_F3R1_FB31,      CAN_F3R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F4R1 register ******************
.equ CAN_F4R1_FB0_Pos,      0
.equ CAN_F4R1_FB0_Msk,      0x1<<CAN_F4R1_FB0_Pos               @ 0x00000001
.equ CAN_F4R1_FB0,      CAN_F4R1_FB0_Msk               @ Filter bit 0
.equ CAN_F4R1_FB1_Pos,      1
.equ CAN_F4R1_FB1_Msk,      0x1<<CAN_F4R1_FB1_Pos               @ 0x00000002
.equ CAN_F4R1_FB1,      CAN_F4R1_FB1_Msk               @ Filter bit 1
.equ CAN_F4R1_FB2_Pos,      2
.equ CAN_F4R1_FB2_Msk,      0x1<<CAN_F4R1_FB2_Pos               @ 0x00000004
.equ CAN_F4R1_FB2,      CAN_F4R1_FB2_Msk               @ Filter bit 2
.equ CAN_F4R1_FB3_Pos,      3
.equ CAN_F4R1_FB3_Msk,      0x1<<CAN_F4R1_FB3_Pos               @ 0x00000008
.equ CAN_F4R1_FB3,      CAN_F4R1_FB3_Msk               @ Filter bit 3
.equ CAN_F4R1_FB4_Pos,      4
.equ CAN_F4R1_FB4_Msk,      0x1<<CAN_F4R1_FB4_Pos               @ 0x00000010
.equ CAN_F4R1_FB4,      CAN_F4R1_FB4_Msk               @ Filter bit 4
.equ CAN_F4R1_FB5_Pos,      5
.equ CAN_F4R1_FB5_Msk,      0x1<<CAN_F4R1_FB5_Pos               @ 0x00000020
.equ CAN_F4R1_FB5,      CAN_F4R1_FB5_Msk               @ Filter bit 5
.equ CAN_F4R1_FB6_Pos,      6
.equ CAN_F4R1_FB6_Msk,      0x1<<CAN_F4R1_FB6_Pos               @ 0x00000040
.equ CAN_F4R1_FB6,      CAN_F4R1_FB6_Msk               @ Filter bit 6
.equ CAN_F4R1_FB7_Pos,      7
.equ CAN_F4R1_FB7_Msk,      0x1<<CAN_F4R1_FB7_Pos               @ 0x00000080
.equ CAN_F4R1_FB7,      CAN_F4R1_FB7_Msk               @ Filter bit 7
.equ CAN_F4R1_FB8_Pos,      8
.equ CAN_F4R1_FB8_Msk,      0x1<<CAN_F4R1_FB8_Pos               @ 0x00000100
.equ CAN_F4R1_FB8,      CAN_F4R1_FB8_Msk               @ Filter bit 8
.equ CAN_F4R1_FB9_Pos,      9
.equ CAN_F4R1_FB9_Msk,      0x1<<CAN_F4R1_FB9_Pos               @ 0x00000200
.equ CAN_F4R1_FB9,      CAN_F4R1_FB9_Msk               @ Filter bit 9
.equ CAN_F4R1_FB10_Pos,      10
.equ CAN_F4R1_FB10_Msk,      0x1<<CAN_F4R1_FB10_Pos               @ 0x00000400
.equ CAN_F4R1_FB10,      CAN_F4R1_FB10_Msk               @ Filter bit 10
.equ CAN_F4R1_FB11_Pos,      11
.equ CAN_F4R1_FB11_Msk,      0x1<<CAN_F4R1_FB11_Pos               @ 0x00000800
.equ CAN_F4R1_FB11,      CAN_F4R1_FB11_Msk               @ Filter bit 11
.equ CAN_F4R1_FB12_Pos,      12
.equ CAN_F4R1_FB12_Msk,      0x1<<CAN_F4R1_FB12_Pos               @ 0x00001000
.equ CAN_F4R1_FB12,      CAN_F4R1_FB12_Msk               @ Filter bit 12
.equ CAN_F4R1_FB13_Pos,      13
.equ CAN_F4R1_FB13_Msk,      0x1<<CAN_F4R1_FB13_Pos               @ 0x00002000
.equ CAN_F4R1_FB13,      CAN_F4R1_FB13_Msk               @ Filter bit 13
.equ CAN_F4R1_FB14_Pos,      14
.equ CAN_F4R1_FB14_Msk,      0x1<<CAN_F4R1_FB14_Pos               @ 0x00004000
.equ CAN_F4R1_FB14,      CAN_F4R1_FB14_Msk               @ Filter bit 14
.equ CAN_F4R1_FB15_Pos,      15
.equ CAN_F4R1_FB15_Msk,      0x1<<CAN_F4R1_FB15_Pos               @ 0x00008000
.equ CAN_F4R1_FB15,      CAN_F4R1_FB15_Msk               @ Filter bit 15
.equ CAN_F4R1_FB16_Pos,      16
.equ CAN_F4R1_FB16_Msk,      0x1<<CAN_F4R1_FB16_Pos               @ 0x00010000
.equ CAN_F4R1_FB16,      CAN_F4R1_FB16_Msk               @ Filter bit 16
.equ CAN_F4R1_FB17_Pos,      17
.equ CAN_F4R1_FB17_Msk,      0x1<<CAN_F4R1_FB17_Pos               @ 0x00020000
.equ CAN_F4R1_FB17,      CAN_F4R1_FB17_Msk               @ Filter bit 17
.equ CAN_F4R1_FB18_Pos,      18
.equ CAN_F4R1_FB18_Msk,      0x1<<CAN_F4R1_FB18_Pos               @ 0x00040000
.equ CAN_F4R1_FB18,      CAN_F4R1_FB18_Msk               @ Filter bit 18
.equ CAN_F4R1_FB19_Pos,      19
.equ CAN_F4R1_FB19_Msk,      0x1<<CAN_F4R1_FB19_Pos               @ 0x00080000
.equ CAN_F4R1_FB19,      CAN_F4R1_FB19_Msk               @ Filter bit 19
.equ CAN_F4R1_FB20_Pos,      20
.equ CAN_F4R1_FB20_Msk,      0x1<<CAN_F4R1_FB20_Pos               @ 0x00100000
.equ CAN_F4R1_FB20,      CAN_F4R1_FB20_Msk               @ Filter bit 20
.equ CAN_F4R1_FB21_Pos,      21
.equ CAN_F4R1_FB21_Msk,      0x1<<CAN_F4R1_FB21_Pos               @ 0x00200000
.equ CAN_F4R1_FB21,      CAN_F4R1_FB21_Msk               @ Filter bit 21
.equ CAN_F4R1_FB22_Pos,      22
.equ CAN_F4R1_FB22_Msk,      0x1<<CAN_F4R1_FB22_Pos               @ 0x00400000
.equ CAN_F4R1_FB22,      CAN_F4R1_FB22_Msk               @ Filter bit 22
.equ CAN_F4R1_FB23_Pos,      23
.equ CAN_F4R1_FB23_Msk,      0x1<<CAN_F4R1_FB23_Pos               @ 0x00800000
.equ CAN_F4R1_FB23,      CAN_F4R1_FB23_Msk               @ Filter bit 23
.equ CAN_F4R1_FB24_Pos,      24
.equ CAN_F4R1_FB24_Msk,      0x1<<CAN_F4R1_FB24_Pos               @ 0x01000000
.equ CAN_F4R1_FB24,      CAN_F4R1_FB24_Msk               @ Filter bit 24
.equ CAN_F4R1_FB25_Pos,      25
.equ CAN_F4R1_FB25_Msk,      0x1<<CAN_F4R1_FB25_Pos               @ 0x02000000
.equ CAN_F4R1_FB25,      CAN_F4R1_FB25_Msk               @ Filter bit 25
.equ CAN_F4R1_FB26_Pos,      26
.equ CAN_F4R1_FB26_Msk,      0x1<<CAN_F4R1_FB26_Pos               @ 0x04000000
.equ CAN_F4R1_FB26,      CAN_F4R1_FB26_Msk               @ Filter bit 26
.equ CAN_F4R1_FB27_Pos,      27
.equ CAN_F4R1_FB27_Msk,      0x1<<CAN_F4R1_FB27_Pos               @ 0x08000000
.equ CAN_F4R1_FB27,      CAN_F4R1_FB27_Msk               @ Filter bit 27
.equ CAN_F4R1_FB28_Pos,      28
.equ CAN_F4R1_FB28_Msk,      0x1<<CAN_F4R1_FB28_Pos               @ 0x10000000
.equ CAN_F4R1_FB28,      CAN_F4R1_FB28_Msk               @ Filter bit 28
.equ CAN_F4R1_FB29_Pos,      29
.equ CAN_F4R1_FB29_Msk,      0x1<<CAN_F4R1_FB29_Pos               @ 0x20000000
.equ CAN_F4R1_FB29,      CAN_F4R1_FB29_Msk               @ Filter bit 29
.equ CAN_F4R1_FB30_Pos,      30
.equ CAN_F4R1_FB30_Msk,      0x1<<CAN_F4R1_FB30_Pos               @ 0x40000000
.equ CAN_F4R1_FB30,      CAN_F4R1_FB30_Msk               @ Filter bit 30
.equ CAN_F4R1_FB31_Pos,      31
.equ CAN_F4R1_FB31_Msk,      0x1<<CAN_F4R1_FB31_Pos               @ 0x80000000
.equ CAN_F4R1_FB31,      CAN_F4R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F5R1 register ******************
.equ CAN_F5R1_FB0_Pos,      0
.equ CAN_F5R1_FB0_Msk,      0x1<<CAN_F5R1_FB0_Pos               @ 0x00000001
.equ CAN_F5R1_FB0,      CAN_F5R1_FB0_Msk               @ Filter bit 0
.equ CAN_F5R1_FB1_Pos,      1
.equ CAN_F5R1_FB1_Msk,      0x1<<CAN_F5R1_FB1_Pos               @ 0x00000002
.equ CAN_F5R1_FB1,      CAN_F5R1_FB1_Msk               @ Filter bit 1
.equ CAN_F5R1_FB2_Pos,      2
.equ CAN_F5R1_FB2_Msk,      0x1<<CAN_F5R1_FB2_Pos               @ 0x00000004
.equ CAN_F5R1_FB2,      CAN_F5R1_FB2_Msk               @ Filter bit 2
.equ CAN_F5R1_FB3_Pos,      3
.equ CAN_F5R1_FB3_Msk,      0x1<<CAN_F5R1_FB3_Pos               @ 0x00000008
.equ CAN_F5R1_FB3,      CAN_F5R1_FB3_Msk               @ Filter bit 3
.equ CAN_F5R1_FB4_Pos,      4
.equ CAN_F5R1_FB4_Msk,      0x1<<CAN_F5R1_FB4_Pos               @ 0x00000010
.equ CAN_F5R1_FB4,      CAN_F5R1_FB4_Msk               @ Filter bit 4
.equ CAN_F5R1_FB5_Pos,      5
.equ CAN_F5R1_FB5_Msk,      0x1<<CAN_F5R1_FB5_Pos               @ 0x00000020
.equ CAN_F5R1_FB5,      CAN_F5R1_FB5_Msk               @ Filter bit 5
.equ CAN_F5R1_FB6_Pos,      6
.equ CAN_F5R1_FB6_Msk,      0x1<<CAN_F5R1_FB6_Pos               @ 0x00000040
.equ CAN_F5R1_FB6,      CAN_F5R1_FB6_Msk               @ Filter bit 6
.equ CAN_F5R1_FB7_Pos,      7
.equ CAN_F5R1_FB7_Msk,      0x1<<CAN_F5R1_FB7_Pos               @ 0x00000080
.equ CAN_F5R1_FB7,      CAN_F5R1_FB7_Msk               @ Filter bit 7
.equ CAN_F5R1_FB8_Pos,      8
.equ CAN_F5R1_FB8_Msk,      0x1<<CAN_F5R1_FB8_Pos               @ 0x00000100
.equ CAN_F5R1_FB8,      CAN_F5R1_FB8_Msk               @ Filter bit 8
.equ CAN_F5R1_FB9_Pos,      9
.equ CAN_F5R1_FB9_Msk,      0x1<<CAN_F5R1_FB9_Pos               @ 0x00000200
.equ CAN_F5R1_FB9,      CAN_F5R1_FB9_Msk               @ Filter bit 9
.equ CAN_F5R1_FB10_Pos,      10
.equ CAN_F5R1_FB10_Msk,      0x1<<CAN_F5R1_FB10_Pos               @ 0x00000400
.equ CAN_F5R1_FB10,      CAN_F5R1_FB10_Msk               @ Filter bit 10
.equ CAN_F5R1_FB11_Pos,      11
.equ CAN_F5R1_FB11_Msk,      0x1<<CAN_F5R1_FB11_Pos               @ 0x00000800
.equ CAN_F5R1_FB11,      CAN_F5R1_FB11_Msk               @ Filter bit 11
.equ CAN_F5R1_FB12_Pos,      12
.equ CAN_F5R1_FB12_Msk,      0x1<<CAN_F5R1_FB12_Pos               @ 0x00001000
.equ CAN_F5R1_FB12,      CAN_F5R1_FB12_Msk               @ Filter bit 12
.equ CAN_F5R1_FB13_Pos,      13
.equ CAN_F5R1_FB13_Msk,      0x1<<CAN_F5R1_FB13_Pos               @ 0x00002000
.equ CAN_F5R1_FB13,      CAN_F5R1_FB13_Msk               @ Filter bit 13
.equ CAN_F5R1_FB14_Pos,      14
.equ CAN_F5R1_FB14_Msk,      0x1<<CAN_F5R1_FB14_Pos               @ 0x00004000
.equ CAN_F5R1_FB14,      CAN_F5R1_FB14_Msk               @ Filter bit 14
.equ CAN_F5R1_FB15_Pos,      15
.equ CAN_F5R1_FB15_Msk,      0x1<<CAN_F5R1_FB15_Pos               @ 0x00008000
.equ CAN_F5R1_FB15,      CAN_F5R1_FB15_Msk               @ Filter bit 15
.equ CAN_F5R1_FB16_Pos,      16
.equ CAN_F5R1_FB16_Msk,      0x1<<CAN_F5R1_FB16_Pos               @ 0x00010000
.equ CAN_F5R1_FB16,      CAN_F5R1_FB16_Msk               @ Filter bit 16
.equ CAN_F5R1_FB17_Pos,      17
.equ CAN_F5R1_FB17_Msk,      0x1<<CAN_F5R1_FB17_Pos               @ 0x00020000
.equ CAN_F5R1_FB17,      CAN_F5R1_FB17_Msk               @ Filter bit 17
.equ CAN_F5R1_FB18_Pos,      18
.equ CAN_F5R1_FB18_Msk,      0x1<<CAN_F5R1_FB18_Pos               @ 0x00040000
.equ CAN_F5R1_FB18,      CAN_F5R1_FB18_Msk               @ Filter bit 18
.equ CAN_F5R1_FB19_Pos,      19
.equ CAN_F5R1_FB19_Msk,      0x1<<CAN_F5R1_FB19_Pos               @ 0x00080000
.equ CAN_F5R1_FB19,      CAN_F5R1_FB19_Msk               @ Filter bit 19
.equ CAN_F5R1_FB20_Pos,      20
.equ CAN_F5R1_FB20_Msk,      0x1<<CAN_F5R1_FB20_Pos               @ 0x00100000
.equ CAN_F5R1_FB20,      CAN_F5R1_FB20_Msk               @ Filter bit 20
.equ CAN_F5R1_FB21_Pos,      21
.equ CAN_F5R1_FB21_Msk,      0x1<<CAN_F5R1_FB21_Pos               @ 0x00200000
.equ CAN_F5R1_FB21,      CAN_F5R1_FB21_Msk               @ Filter bit 21
.equ CAN_F5R1_FB22_Pos,      22
.equ CAN_F5R1_FB22_Msk,      0x1<<CAN_F5R1_FB22_Pos               @ 0x00400000
.equ CAN_F5R1_FB22,      CAN_F5R1_FB22_Msk               @ Filter bit 22
.equ CAN_F5R1_FB23_Pos,      23
.equ CAN_F5R1_FB23_Msk,      0x1<<CAN_F5R1_FB23_Pos               @ 0x00800000
.equ CAN_F5R1_FB23,      CAN_F5R1_FB23_Msk               @ Filter bit 23
.equ CAN_F5R1_FB24_Pos,      24
.equ CAN_F5R1_FB24_Msk,      0x1<<CAN_F5R1_FB24_Pos               @ 0x01000000
.equ CAN_F5R1_FB24,      CAN_F5R1_FB24_Msk               @ Filter bit 24
.equ CAN_F5R1_FB25_Pos,      25
.equ CAN_F5R1_FB25_Msk,      0x1<<CAN_F5R1_FB25_Pos               @ 0x02000000
.equ CAN_F5R1_FB25,      CAN_F5R1_FB25_Msk               @ Filter bit 25
.equ CAN_F5R1_FB26_Pos,      26
.equ CAN_F5R1_FB26_Msk,      0x1<<CAN_F5R1_FB26_Pos               @ 0x04000000
.equ CAN_F5R1_FB26,      CAN_F5R1_FB26_Msk               @ Filter bit 26
.equ CAN_F5R1_FB27_Pos,      27
.equ CAN_F5R1_FB27_Msk,      0x1<<CAN_F5R1_FB27_Pos               @ 0x08000000
.equ CAN_F5R1_FB27,      CAN_F5R1_FB27_Msk               @ Filter bit 27
.equ CAN_F5R1_FB28_Pos,      28
.equ CAN_F5R1_FB28_Msk,      0x1<<CAN_F5R1_FB28_Pos               @ 0x10000000
.equ CAN_F5R1_FB28,      CAN_F5R1_FB28_Msk               @ Filter bit 28
.equ CAN_F5R1_FB29_Pos,      29
.equ CAN_F5R1_FB29_Msk,      0x1<<CAN_F5R1_FB29_Pos               @ 0x20000000
.equ CAN_F5R1_FB29,      CAN_F5R1_FB29_Msk               @ Filter bit 29
.equ CAN_F5R1_FB30_Pos,      30
.equ CAN_F5R1_FB30_Msk,      0x1<<CAN_F5R1_FB30_Pos               @ 0x40000000
.equ CAN_F5R1_FB30,      CAN_F5R1_FB30_Msk               @ Filter bit 30
.equ CAN_F5R1_FB31_Pos,      31
.equ CAN_F5R1_FB31_Msk,      0x1<<CAN_F5R1_FB31_Pos               @ 0x80000000
.equ CAN_F5R1_FB31,      CAN_F5R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F6R1 register ******************
.equ CAN_F6R1_FB0_Pos,      0
.equ CAN_F6R1_FB0_Msk,      0x1<<CAN_F6R1_FB0_Pos               @ 0x00000001
.equ CAN_F6R1_FB0,      CAN_F6R1_FB0_Msk               @ Filter bit 0
.equ CAN_F6R1_FB1_Pos,      1
.equ CAN_F6R1_FB1_Msk,      0x1<<CAN_F6R1_FB1_Pos               @ 0x00000002
.equ CAN_F6R1_FB1,      CAN_F6R1_FB1_Msk               @ Filter bit 1
.equ CAN_F6R1_FB2_Pos,      2
.equ CAN_F6R1_FB2_Msk,      0x1<<CAN_F6R1_FB2_Pos               @ 0x00000004
.equ CAN_F6R1_FB2,      CAN_F6R1_FB2_Msk               @ Filter bit 2
.equ CAN_F6R1_FB3_Pos,      3
.equ CAN_F6R1_FB3_Msk,      0x1<<CAN_F6R1_FB3_Pos               @ 0x00000008
.equ CAN_F6R1_FB3,      CAN_F6R1_FB3_Msk               @ Filter bit 3
.equ CAN_F6R1_FB4_Pos,      4
.equ CAN_F6R1_FB4_Msk,      0x1<<CAN_F6R1_FB4_Pos               @ 0x00000010
.equ CAN_F6R1_FB4,      CAN_F6R1_FB4_Msk               @ Filter bit 4
.equ CAN_F6R1_FB5_Pos,      5
.equ CAN_F6R1_FB5_Msk,      0x1<<CAN_F6R1_FB5_Pos               @ 0x00000020
.equ CAN_F6R1_FB5,      CAN_F6R1_FB5_Msk               @ Filter bit 5
.equ CAN_F6R1_FB6_Pos,      6
.equ CAN_F6R1_FB6_Msk,      0x1<<CAN_F6R1_FB6_Pos               @ 0x00000040
.equ CAN_F6R1_FB6,      CAN_F6R1_FB6_Msk               @ Filter bit 6
.equ CAN_F6R1_FB7_Pos,      7
.equ CAN_F6R1_FB7_Msk,      0x1<<CAN_F6R1_FB7_Pos               @ 0x00000080
.equ CAN_F6R1_FB7,      CAN_F6R1_FB7_Msk               @ Filter bit 7
.equ CAN_F6R1_FB8_Pos,      8
.equ CAN_F6R1_FB8_Msk,      0x1<<CAN_F6R1_FB8_Pos               @ 0x00000100
.equ CAN_F6R1_FB8,      CAN_F6R1_FB8_Msk               @ Filter bit 8
.equ CAN_F6R1_FB9_Pos,      9
.equ CAN_F6R1_FB9_Msk,      0x1<<CAN_F6R1_FB9_Pos               @ 0x00000200
.equ CAN_F6R1_FB9,      CAN_F6R1_FB9_Msk               @ Filter bit 9
.equ CAN_F6R1_FB10_Pos,      10
.equ CAN_F6R1_FB10_Msk,      0x1<<CAN_F6R1_FB10_Pos               @ 0x00000400
.equ CAN_F6R1_FB10,      CAN_F6R1_FB10_Msk               @ Filter bit 10
.equ CAN_F6R1_FB11_Pos,      11
.equ CAN_F6R1_FB11_Msk,      0x1<<CAN_F6R1_FB11_Pos               @ 0x00000800
.equ CAN_F6R1_FB11,      CAN_F6R1_FB11_Msk               @ Filter bit 11
.equ CAN_F6R1_FB12_Pos,      12
.equ CAN_F6R1_FB12_Msk,      0x1<<CAN_F6R1_FB12_Pos               @ 0x00001000
.equ CAN_F6R1_FB12,      CAN_F6R1_FB12_Msk               @ Filter bit 12
.equ CAN_F6R1_FB13_Pos,      13
.equ CAN_F6R1_FB13_Msk,      0x1<<CAN_F6R1_FB13_Pos               @ 0x00002000
.equ CAN_F6R1_FB13,      CAN_F6R1_FB13_Msk               @ Filter bit 13
.equ CAN_F6R1_FB14_Pos,      14
.equ CAN_F6R1_FB14_Msk,      0x1<<CAN_F6R1_FB14_Pos               @ 0x00004000
.equ CAN_F6R1_FB14,      CAN_F6R1_FB14_Msk               @ Filter bit 14
.equ CAN_F6R1_FB15_Pos,      15
.equ CAN_F6R1_FB15_Msk,      0x1<<CAN_F6R1_FB15_Pos               @ 0x00008000
.equ CAN_F6R1_FB15,      CAN_F6R1_FB15_Msk               @ Filter bit 15
.equ CAN_F6R1_FB16_Pos,      16
.equ CAN_F6R1_FB16_Msk,      0x1<<CAN_F6R1_FB16_Pos               @ 0x00010000
.equ CAN_F6R1_FB16,      CAN_F6R1_FB16_Msk               @ Filter bit 16
.equ CAN_F6R1_FB17_Pos,      17
.equ CAN_F6R1_FB17_Msk,      0x1<<CAN_F6R1_FB17_Pos               @ 0x00020000
.equ CAN_F6R1_FB17,      CAN_F6R1_FB17_Msk               @ Filter bit 17
.equ CAN_F6R1_FB18_Pos,      18
.equ CAN_F6R1_FB18_Msk,      0x1<<CAN_F6R1_FB18_Pos               @ 0x00040000
.equ CAN_F6R1_FB18,      CAN_F6R1_FB18_Msk               @ Filter bit 18
.equ CAN_F6R1_FB19_Pos,      19
.equ CAN_F6R1_FB19_Msk,      0x1<<CAN_F6R1_FB19_Pos               @ 0x00080000
.equ CAN_F6R1_FB19,      CAN_F6R1_FB19_Msk               @ Filter bit 19
.equ CAN_F6R1_FB20_Pos,      20
.equ CAN_F6R1_FB20_Msk,      0x1<<CAN_F6R1_FB20_Pos               @ 0x00100000
.equ CAN_F6R1_FB20,      CAN_F6R1_FB20_Msk               @ Filter bit 20
.equ CAN_F6R1_FB21_Pos,      21
.equ CAN_F6R1_FB21_Msk,      0x1<<CAN_F6R1_FB21_Pos               @ 0x00200000
.equ CAN_F6R1_FB21,      CAN_F6R1_FB21_Msk               @ Filter bit 21
.equ CAN_F6R1_FB22_Pos,      22
.equ CAN_F6R1_FB22_Msk,      0x1<<CAN_F6R1_FB22_Pos               @ 0x00400000
.equ CAN_F6R1_FB22,      CAN_F6R1_FB22_Msk               @ Filter bit 22
.equ CAN_F6R1_FB23_Pos,      23
.equ CAN_F6R1_FB23_Msk,      0x1<<CAN_F6R1_FB23_Pos               @ 0x00800000
.equ CAN_F6R1_FB23,      CAN_F6R1_FB23_Msk               @ Filter bit 23
.equ CAN_F6R1_FB24_Pos,      24
.equ CAN_F6R1_FB24_Msk,      0x1<<CAN_F6R1_FB24_Pos               @ 0x01000000
.equ CAN_F6R1_FB24,      CAN_F6R1_FB24_Msk               @ Filter bit 24
.equ CAN_F6R1_FB25_Pos,      25
.equ CAN_F6R1_FB25_Msk,      0x1<<CAN_F6R1_FB25_Pos               @ 0x02000000
.equ CAN_F6R1_FB25,      CAN_F6R1_FB25_Msk               @ Filter bit 25
.equ CAN_F6R1_FB26_Pos,      26
.equ CAN_F6R1_FB26_Msk,      0x1<<CAN_F6R1_FB26_Pos               @ 0x04000000
.equ CAN_F6R1_FB26,      CAN_F6R1_FB26_Msk               @ Filter bit 26
.equ CAN_F6R1_FB27_Pos,      27
.equ CAN_F6R1_FB27_Msk,      0x1<<CAN_F6R1_FB27_Pos               @ 0x08000000
.equ CAN_F6R1_FB27,      CAN_F6R1_FB27_Msk               @ Filter bit 27
.equ CAN_F6R1_FB28_Pos,      28
.equ CAN_F6R1_FB28_Msk,      0x1<<CAN_F6R1_FB28_Pos               @ 0x10000000
.equ CAN_F6R1_FB28,      CAN_F6R1_FB28_Msk               @ Filter bit 28
.equ CAN_F6R1_FB29_Pos,      29
.equ CAN_F6R1_FB29_Msk,      0x1<<CAN_F6R1_FB29_Pos               @ 0x20000000
.equ CAN_F6R1_FB29,      CAN_F6R1_FB29_Msk               @ Filter bit 29
.equ CAN_F6R1_FB30_Pos,      30
.equ CAN_F6R1_FB30_Msk,      0x1<<CAN_F6R1_FB30_Pos               @ 0x40000000
.equ CAN_F6R1_FB30,      CAN_F6R1_FB30_Msk               @ Filter bit 30
.equ CAN_F6R1_FB31_Pos,      31
.equ CAN_F6R1_FB31_Msk,      0x1<<CAN_F6R1_FB31_Pos               @ 0x80000000
.equ CAN_F6R1_FB31,      CAN_F6R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F7R1 register ******************
.equ CAN_F7R1_FB0_Pos,      0
.equ CAN_F7R1_FB0_Msk,      0x1<<CAN_F7R1_FB0_Pos               @ 0x00000001
.equ CAN_F7R1_FB0,      CAN_F7R1_FB0_Msk               @ Filter bit 0
.equ CAN_F7R1_FB1_Pos,      1
.equ CAN_F7R1_FB1_Msk,      0x1<<CAN_F7R1_FB1_Pos               @ 0x00000002
.equ CAN_F7R1_FB1,      CAN_F7R1_FB1_Msk               @ Filter bit 1
.equ CAN_F7R1_FB2_Pos,      2
.equ CAN_F7R1_FB2_Msk,      0x1<<CAN_F7R1_FB2_Pos               @ 0x00000004
.equ CAN_F7R1_FB2,      CAN_F7R1_FB2_Msk               @ Filter bit 2
.equ CAN_F7R1_FB3_Pos,      3
.equ CAN_F7R1_FB3_Msk,      0x1<<CAN_F7R1_FB3_Pos               @ 0x00000008
.equ CAN_F7R1_FB3,      CAN_F7R1_FB3_Msk               @ Filter bit 3
.equ CAN_F7R1_FB4_Pos,      4
.equ CAN_F7R1_FB4_Msk,      0x1<<CAN_F7R1_FB4_Pos               @ 0x00000010
.equ CAN_F7R1_FB4,      CAN_F7R1_FB4_Msk               @ Filter bit 4
.equ CAN_F7R1_FB5_Pos,      5
.equ CAN_F7R1_FB5_Msk,      0x1<<CAN_F7R1_FB5_Pos               @ 0x00000020
.equ CAN_F7R1_FB5,      CAN_F7R1_FB5_Msk               @ Filter bit 5
.equ CAN_F7R1_FB6_Pos,      6
.equ CAN_F7R1_FB6_Msk,      0x1<<CAN_F7R1_FB6_Pos               @ 0x00000040
.equ CAN_F7R1_FB6,      CAN_F7R1_FB6_Msk               @ Filter bit 6
.equ CAN_F7R1_FB7_Pos,      7
.equ CAN_F7R1_FB7_Msk,      0x1<<CAN_F7R1_FB7_Pos               @ 0x00000080
.equ CAN_F7R1_FB7,      CAN_F7R1_FB7_Msk               @ Filter bit 7
.equ CAN_F7R1_FB8_Pos,      8
.equ CAN_F7R1_FB8_Msk,      0x1<<CAN_F7R1_FB8_Pos               @ 0x00000100
.equ CAN_F7R1_FB8,      CAN_F7R1_FB8_Msk               @ Filter bit 8
.equ CAN_F7R1_FB9_Pos,      9
.equ CAN_F7R1_FB9_Msk,      0x1<<CAN_F7R1_FB9_Pos               @ 0x00000200
.equ CAN_F7R1_FB9,      CAN_F7R1_FB9_Msk               @ Filter bit 9
.equ CAN_F7R1_FB10_Pos,      10
.equ CAN_F7R1_FB10_Msk,      0x1<<CAN_F7R1_FB10_Pos               @ 0x00000400
.equ CAN_F7R1_FB10,      CAN_F7R1_FB10_Msk               @ Filter bit 10
.equ CAN_F7R1_FB11_Pos,      11
.equ CAN_F7R1_FB11_Msk,      0x1<<CAN_F7R1_FB11_Pos               @ 0x00000800
.equ CAN_F7R1_FB11,      CAN_F7R1_FB11_Msk               @ Filter bit 11
.equ CAN_F7R1_FB12_Pos,      12
.equ CAN_F7R1_FB12_Msk,      0x1<<CAN_F7R1_FB12_Pos               @ 0x00001000
.equ CAN_F7R1_FB12,      CAN_F7R1_FB12_Msk               @ Filter bit 12
.equ CAN_F7R1_FB13_Pos,      13
.equ CAN_F7R1_FB13_Msk,      0x1<<CAN_F7R1_FB13_Pos               @ 0x00002000
.equ CAN_F7R1_FB13,      CAN_F7R1_FB13_Msk               @ Filter bit 13
.equ CAN_F7R1_FB14_Pos,      14
.equ CAN_F7R1_FB14_Msk,      0x1<<CAN_F7R1_FB14_Pos               @ 0x00004000
.equ CAN_F7R1_FB14,      CAN_F7R1_FB14_Msk               @ Filter bit 14
.equ CAN_F7R1_FB15_Pos,      15
.equ CAN_F7R1_FB15_Msk,      0x1<<CAN_F7R1_FB15_Pos               @ 0x00008000
.equ CAN_F7R1_FB15,      CAN_F7R1_FB15_Msk               @ Filter bit 15
.equ CAN_F7R1_FB16_Pos,      16
.equ CAN_F7R1_FB16_Msk,      0x1<<CAN_F7R1_FB16_Pos               @ 0x00010000
.equ CAN_F7R1_FB16,      CAN_F7R1_FB16_Msk               @ Filter bit 16
.equ CAN_F7R1_FB17_Pos,      17
.equ CAN_F7R1_FB17_Msk,      0x1<<CAN_F7R1_FB17_Pos               @ 0x00020000
.equ CAN_F7R1_FB17,      CAN_F7R1_FB17_Msk               @ Filter bit 17
.equ CAN_F7R1_FB18_Pos,      18
.equ CAN_F7R1_FB18_Msk,      0x1<<CAN_F7R1_FB18_Pos               @ 0x00040000
.equ CAN_F7R1_FB18,      CAN_F7R1_FB18_Msk               @ Filter bit 18
.equ CAN_F7R1_FB19_Pos,      19
.equ CAN_F7R1_FB19_Msk,      0x1<<CAN_F7R1_FB19_Pos               @ 0x00080000
.equ CAN_F7R1_FB19,      CAN_F7R1_FB19_Msk               @ Filter bit 19
.equ CAN_F7R1_FB20_Pos,      20
.equ CAN_F7R1_FB20_Msk,      0x1<<CAN_F7R1_FB20_Pos               @ 0x00100000
.equ CAN_F7R1_FB20,      CAN_F7R1_FB20_Msk               @ Filter bit 20
.equ CAN_F7R1_FB21_Pos,      21
.equ CAN_F7R1_FB21_Msk,      0x1<<CAN_F7R1_FB21_Pos               @ 0x00200000
.equ CAN_F7R1_FB21,      CAN_F7R1_FB21_Msk               @ Filter bit 21
.equ CAN_F7R1_FB22_Pos,      22
.equ CAN_F7R1_FB22_Msk,      0x1<<CAN_F7R1_FB22_Pos               @ 0x00400000
.equ CAN_F7R1_FB22,      CAN_F7R1_FB22_Msk               @ Filter bit 22
.equ CAN_F7R1_FB23_Pos,      23
.equ CAN_F7R1_FB23_Msk,      0x1<<CAN_F7R1_FB23_Pos               @ 0x00800000
.equ CAN_F7R1_FB23,      CAN_F7R1_FB23_Msk               @ Filter bit 23
.equ CAN_F7R1_FB24_Pos,      24
.equ CAN_F7R1_FB24_Msk,      0x1<<CAN_F7R1_FB24_Pos               @ 0x01000000
.equ CAN_F7R1_FB24,      CAN_F7R1_FB24_Msk               @ Filter bit 24
.equ CAN_F7R1_FB25_Pos,      25
.equ CAN_F7R1_FB25_Msk,      0x1<<CAN_F7R1_FB25_Pos               @ 0x02000000
.equ CAN_F7R1_FB25,      CAN_F7R1_FB25_Msk               @ Filter bit 25
.equ CAN_F7R1_FB26_Pos,      26
.equ CAN_F7R1_FB26_Msk,      0x1<<CAN_F7R1_FB26_Pos               @ 0x04000000
.equ CAN_F7R1_FB26,      CAN_F7R1_FB26_Msk               @ Filter bit 26
.equ CAN_F7R1_FB27_Pos,      27
.equ CAN_F7R1_FB27_Msk,      0x1<<CAN_F7R1_FB27_Pos               @ 0x08000000
.equ CAN_F7R1_FB27,      CAN_F7R1_FB27_Msk               @ Filter bit 27
.equ CAN_F7R1_FB28_Pos,      28
.equ CAN_F7R1_FB28_Msk,      0x1<<CAN_F7R1_FB28_Pos               @ 0x10000000
.equ CAN_F7R1_FB28,      CAN_F7R1_FB28_Msk               @ Filter bit 28
.equ CAN_F7R1_FB29_Pos,      29
.equ CAN_F7R1_FB29_Msk,      0x1<<CAN_F7R1_FB29_Pos               @ 0x20000000
.equ CAN_F7R1_FB29,      CAN_F7R1_FB29_Msk               @ Filter bit 29
.equ CAN_F7R1_FB30_Pos,      30
.equ CAN_F7R1_FB30_Msk,      0x1<<CAN_F7R1_FB30_Pos               @ 0x40000000
.equ CAN_F7R1_FB30,      CAN_F7R1_FB30_Msk               @ Filter bit 30
.equ CAN_F7R1_FB31_Pos,      31
.equ CAN_F7R1_FB31_Msk,      0x1<<CAN_F7R1_FB31_Pos               @ 0x80000000
.equ CAN_F7R1_FB31,      CAN_F7R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F8R1 register ******************
.equ CAN_F8R1_FB0_Pos,      0
.equ CAN_F8R1_FB0_Msk,      0x1<<CAN_F8R1_FB0_Pos               @ 0x00000001
.equ CAN_F8R1_FB0,      CAN_F8R1_FB0_Msk               @ Filter bit 0
.equ CAN_F8R1_FB1_Pos,      1
.equ CAN_F8R1_FB1_Msk,      0x1<<CAN_F8R1_FB1_Pos               @ 0x00000002
.equ CAN_F8R1_FB1,      CAN_F8R1_FB1_Msk               @ Filter bit 1
.equ CAN_F8R1_FB2_Pos,      2
.equ CAN_F8R1_FB2_Msk,      0x1<<CAN_F8R1_FB2_Pos               @ 0x00000004
.equ CAN_F8R1_FB2,      CAN_F8R1_FB2_Msk               @ Filter bit 2
.equ CAN_F8R1_FB3_Pos,      3
.equ CAN_F8R1_FB3_Msk,      0x1<<CAN_F8R1_FB3_Pos               @ 0x00000008
.equ CAN_F8R1_FB3,      CAN_F8R1_FB3_Msk               @ Filter bit 3
.equ CAN_F8R1_FB4_Pos,      4
.equ CAN_F8R1_FB4_Msk,      0x1<<CAN_F8R1_FB4_Pos               @ 0x00000010
.equ CAN_F8R1_FB4,      CAN_F8R1_FB4_Msk               @ Filter bit 4
.equ CAN_F8R1_FB5_Pos,      5
.equ CAN_F8R1_FB5_Msk,      0x1<<CAN_F8R1_FB5_Pos               @ 0x00000020
.equ CAN_F8R1_FB5,      CAN_F8R1_FB5_Msk               @ Filter bit 5
.equ CAN_F8R1_FB6_Pos,      6
.equ CAN_F8R1_FB6_Msk,      0x1<<CAN_F8R1_FB6_Pos               @ 0x00000040
.equ CAN_F8R1_FB6,      CAN_F8R1_FB6_Msk               @ Filter bit 6
.equ CAN_F8R1_FB7_Pos,      7
.equ CAN_F8R1_FB7_Msk,      0x1<<CAN_F8R1_FB7_Pos               @ 0x00000080
.equ CAN_F8R1_FB7,      CAN_F8R1_FB7_Msk               @ Filter bit 7
.equ CAN_F8R1_FB8_Pos,      8
.equ CAN_F8R1_FB8_Msk,      0x1<<CAN_F8R1_FB8_Pos               @ 0x00000100
.equ CAN_F8R1_FB8,      CAN_F8R1_FB8_Msk               @ Filter bit 8
.equ CAN_F8R1_FB9_Pos,      9
.equ CAN_F8R1_FB9_Msk,      0x1<<CAN_F8R1_FB9_Pos               @ 0x00000200
.equ CAN_F8R1_FB9,      CAN_F8R1_FB9_Msk               @ Filter bit 9
.equ CAN_F8R1_FB10_Pos,      10
.equ CAN_F8R1_FB10_Msk,      0x1<<CAN_F8R1_FB10_Pos               @ 0x00000400
.equ CAN_F8R1_FB10,      CAN_F8R1_FB10_Msk               @ Filter bit 10
.equ CAN_F8R1_FB11_Pos,      11
.equ CAN_F8R1_FB11_Msk,      0x1<<CAN_F8R1_FB11_Pos               @ 0x00000800
.equ CAN_F8R1_FB11,      CAN_F8R1_FB11_Msk               @ Filter bit 11
.equ CAN_F8R1_FB12_Pos,      12
.equ CAN_F8R1_FB12_Msk,      0x1<<CAN_F8R1_FB12_Pos               @ 0x00001000
.equ CAN_F8R1_FB12,      CAN_F8R1_FB12_Msk               @ Filter bit 12
.equ CAN_F8R1_FB13_Pos,      13
.equ CAN_F8R1_FB13_Msk,      0x1<<CAN_F8R1_FB13_Pos               @ 0x00002000
.equ CAN_F8R1_FB13,      CAN_F8R1_FB13_Msk               @ Filter bit 13
.equ CAN_F8R1_FB14_Pos,      14
.equ CAN_F8R1_FB14_Msk,      0x1<<CAN_F8R1_FB14_Pos               @ 0x00004000
.equ CAN_F8R1_FB14,      CAN_F8R1_FB14_Msk               @ Filter bit 14
.equ CAN_F8R1_FB15_Pos,      15
.equ CAN_F8R1_FB15_Msk,      0x1<<CAN_F8R1_FB15_Pos               @ 0x00008000
.equ CAN_F8R1_FB15,      CAN_F8R1_FB15_Msk               @ Filter bit 15
.equ CAN_F8R1_FB16_Pos,      16
.equ CAN_F8R1_FB16_Msk,      0x1<<CAN_F8R1_FB16_Pos               @ 0x00010000
.equ CAN_F8R1_FB16,      CAN_F8R1_FB16_Msk               @ Filter bit 16
.equ CAN_F8R1_FB17_Pos,      17
.equ CAN_F8R1_FB17_Msk,      0x1<<CAN_F8R1_FB17_Pos               @ 0x00020000
.equ CAN_F8R1_FB17,      CAN_F8R1_FB17_Msk               @ Filter bit 17
.equ CAN_F8R1_FB18_Pos,      18
.equ CAN_F8R1_FB18_Msk,      0x1<<CAN_F8R1_FB18_Pos               @ 0x00040000
.equ CAN_F8R1_FB18,      CAN_F8R1_FB18_Msk               @ Filter bit 18
.equ CAN_F8R1_FB19_Pos,      19
.equ CAN_F8R1_FB19_Msk,      0x1<<CAN_F8R1_FB19_Pos               @ 0x00080000
.equ CAN_F8R1_FB19,      CAN_F8R1_FB19_Msk               @ Filter bit 19
.equ CAN_F8R1_FB20_Pos,      20
.equ CAN_F8R1_FB20_Msk,      0x1<<CAN_F8R1_FB20_Pos               @ 0x00100000
.equ CAN_F8R1_FB20,      CAN_F8R1_FB20_Msk               @ Filter bit 20
.equ CAN_F8R1_FB21_Pos,      21
.equ CAN_F8R1_FB21_Msk,      0x1<<CAN_F8R1_FB21_Pos               @ 0x00200000
.equ CAN_F8R1_FB21,      CAN_F8R1_FB21_Msk               @ Filter bit 21
.equ CAN_F8R1_FB22_Pos,      22
.equ CAN_F8R1_FB22_Msk,      0x1<<CAN_F8R1_FB22_Pos               @ 0x00400000
.equ CAN_F8R1_FB22,      CAN_F8R1_FB22_Msk               @ Filter bit 22
.equ CAN_F8R1_FB23_Pos,      23
.equ CAN_F8R1_FB23_Msk,      0x1<<CAN_F8R1_FB23_Pos               @ 0x00800000
.equ CAN_F8R1_FB23,      CAN_F8R1_FB23_Msk               @ Filter bit 23
.equ CAN_F8R1_FB24_Pos,      24
.equ CAN_F8R1_FB24_Msk,      0x1<<CAN_F8R1_FB24_Pos               @ 0x01000000
.equ CAN_F8R1_FB24,      CAN_F8R1_FB24_Msk               @ Filter bit 24
.equ CAN_F8R1_FB25_Pos,      25
.equ CAN_F8R1_FB25_Msk,      0x1<<CAN_F8R1_FB25_Pos               @ 0x02000000
.equ CAN_F8R1_FB25,      CAN_F8R1_FB25_Msk               @ Filter bit 25
.equ CAN_F8R1_FB26_Pos,      26
.equ CAN_F8R1_FB26_Msk,      0x1<<CAN_F8R1_FB26_Pos               @ 0x04000000
.equ CAN_F8R1_FB26,      CAN_F8R1_FB26_Msk               @ Filter bit 26
.equ CAN_F8R1_FB27_Pos,      27
.equ CAN_F8R1_FB27_Msk,      0x1<<CAN_F8R1_FB27_Pos               @ 0x08000000
.equ CAN_F8R1_FB27,      CAN_F8R1_FB27_Msk               @ Filter bit 27
.equ CAN_F8R1_FB28_Pos,      28
.equ CAN_F8R1_FB28_Msk,      0x1<<CAN_F8R1_FB28_Pos               @ 0x10000000
.equ CAN_F8R1_FB28,      CAN_F8R1_FB28_Msk               @ Filter bit 28
.equ CAN_F8R1_FB29_Pos,      29
.equ CAN_F8R1_FB29_Msk,      0x1<<CAN_F8R1_FB29_Pos               @ 0x20000000
.equ CAN_F8R1_FB29,      CAN_F8R1_FB29_Msk               @ Filter bit 29
.equ CAN_F8R1_FB30_Pos,      30
.equ CAN_F8R1_FB30_Msk,      0x1<<CAN_F8R1_FB30_Pos               @ 0x40000000
.equ CAN_F8R1_FB30,      CAN_F8R1_FB30_Msk               @ Filter bit 30
.equ CAN_F8R1_FB31_Pos,      31
.equ CAN_F8R1_FB31_Msk,      0x1<<CAN_F8R1_FB31_Pos               @ 0x80000000
.equ CAN_F8R1_FB31,      CAN_F8R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F9R1 register ******************
.equ CAN_F9R1_FB0_Pos,      0
.equ CAN_F9R1_FB0_Msk,      0x1<<CAN_F9R1_FB0_Pos               @ 0x00000001
.equ CAN_F9R1_FB0,      CAN_F9R1_FB0_Msk               @ Filter bit 0
.equ CAN_F9R1_FB1_Pos,      1
.equ CAN_F9R1_FB1_Msk,      0x1<<CAN_F9R1_FB1_Pos               @ 0x00000002
.equ CAN_F9R1_FB1,      CAN_F9R1_FB1_Msk               @ Filter bit 1
.equ CAN_F9R1_FB2_Pos,      2
.equ CAN_F9R1_FB2_Msk,      0x1<<CAN_F9R1_FB2_Pos               @ 0x00000004
.equ CAN_F9R1_FB2,      CAN_F9R1_FB2_Msk               @ Filter bit 2
.equ CAN_F9R1_FB3_Pos,      3
.equ CAN_F9R1_FB3_Msk,      0x1<<CAN_F9R1_FB3_Pos               @ 0x00000008
.equ CAN_F9R1_FB3,      CAN_F9R1_FB3_Msk               @ Filter bit 3
.equ CAN_F9R1_FB4_Pos,      4
.equ CAN_F9R1_FB4_Msk,      0x1<<CAN_F9R1_FB4_Pos               @ 0x00000010
.equ CAN_F9R1_FB4,      CAN_F9R1_FB4_Msk               @ Filter bit 4
.equ CAN_F9R1_FB5_Pos,      5
.equ CAN_F9R1_FB5_Msk,      0x1<<CAN_F9R1_FB5_Pos               @ 0x00000020
.equ CAN_F9R1_FB5,      CAN_F9R1_FB5_Msk               @ Filter bit 5
.equ CAN_F9R1_FB6_Pos,      6
.equ CAN_F9R1_FB6_Msk,      0x1<<CAN_F9R1_FB6_Pos               @ 0x00000040
.equ CAN_F9R1_FB6,      CAN_F9R1_FB6_Msk               @ Filter bit 6
.equ CAN_F9R1_FB7_Pos,      7
.equ CAN_F9R1_FB7_Msk,      0x1<<CAN_F9R1_FB7_Pos               @ 0x00000080
.equ CAN_F9R1_FB7,      CAN_F9R1_FB7_Msk               @ Filter bit 7
.equ CAN_F9R1_FB8_Pos,      8
.equ CAN_F9R1_FB8_Msk,      0x1<<CAN_F9R1_FB8_Pos               @ 0x00000100
.equ CAN_F9R1_FB8,      CAN_F9R1_FB8_Msk               @ Filter bit 8
.equ CAN_F9R1_FB9_Pos,      9
.equ CAN_F9R1_FB9_Msk,      0x1<<CAN_F9R1_FB9_Pos               @ 0x00000200
.equ CAN_F9R1_FB9,      CAN_F9R1_FB9_Msk               @ Filter bit 9
.equ CAN_F9R1_FB10_Pos,      10
.equ CAN_F9R1_FB10_Msk,      0x1<<CAN_F9R1_FB10_Pos               @ 0x00000400
.equ CAN_F9R1_FB10,      CAN_F9R1_FB10_Msk               @ Filter bit 10
.equ CAN_F9R1_FB11_Pos,      11
.equ CAN_F9R1_FB11_Msk,      0x1<<CAN_F9R1_FB11_Pos               @ 0x00000800
.equ CAN_F9R1_FB11,      CAN_F9R1_FB11_Msk               @ Filter bit 11
.equ CAN_F9R1_FB12_Pos,      12
.equ CAN_F9R1_FB12_Msk,      0x1<<CAN_F9R1_FB12_Pos               @ 0x00001000
.equ CAN_F9R1_FB12,      CAN_F9R1_FB12_Msk               @ Filter bit 12
.equ CAN_F9R1_FB13_Pos,      13
.equ CAN_F9R1_FB13_Msk,      0x1<<CAN_F9R1_FB13_Pos               @ 0x00002000
.equ CAN_F9R1_FB13,      CAN_F9R1_FB13_Msk               @ Filter bit 13
.equ CAN_F9R1_FB14_Pos,      14
.equ CAN_F9R1_FB14_Msk,      0x1<<CAN_F9R1_FB14_Pos               @ 0x00004000
.equ CAN_F9R1_FB14,      CAN_F9R1_FB14_Msk               @ Filter bit 14
.equ CAN_F9R1_FB15_Pos,      15
.equ CAN_F9R1_FB15_Msk,      0x1<<CAN_F9R1_FB15_Pos               @ 0x00008000
.equ CAN_F9R1_FB15,      CAN_F9R1_FB15_Msk               @ Filter bit 15
.equ CAN_F9R1_FB16_Pos,      16
.equ CAN_F9R1_FB16_Msk,      0x1<<CAN_F9R1_FB16_Pos               @ 0x00010000
.equ CAN_F9R1_FB16,      CAN_F9R1_FB16_Msk               @ Filter bit 16
.equ CAN_F9R1_FB17_Pos,      17
.equ CAN_F9R1_FB17_Msk,      0x1<<CAN_F9R1_FB17_Pos               @ 0x00020000
.equ CAN_F9R1_FB17,      CAN_F9R1_FB17_Msk               @ Filter bit 17
.equ CAN_F9R1_FB18_Pos,      18
.equ CAN_F9R1_FB18_Msk,      0x1<<CAN_F9R1_FB18_Pos               @ 0x00040000
.equ CAN_F9R1_FB18,      CAN_F9R1_FB18_Msk               @ Filter bit 18
.equ CAN_F9R1_FB19_Pos,      19
.equ CAN_F9R1_FB19_Msk,      0x1<<CAN_F9R1_FB19_Pos               @ 0x00080000
.equ CAN_F9R1_FB19,      CAN_F9R1_FB19_Msk               @ Filter bit 19
.equ CAN_F9R1_FB20_Pos,      20
.equ CAN_F9R1_FB20_Msk,      0x1<<CAN_F9R1_FB20_Pos               @ 0x00100000
.equ CAN_F9R1_FB20,      CAN_F9R1_FB20_Msk               @ Filter bit 20
.equ CAN_F9R1_FB21_Pos,      21
.equ CAN_F9R1_FB21_Msk,      0x1<<CAN_F9R1_FB21_Pos               @ 0x00200000
.equ CAN_F9R1_FB21,      CAN_F9R1_FB21_Msk               @ Filter bit 21
.equ CAN_F9R1_FB22_Pos,      22
.equ CAN_F9R1_FB22_Msk,      0x1<<CAN_F9R1_FB22_Pos               @ 0x00400000
.equ CAN_F9R1_FB22,      CAN_F9R1_FB22_Msk               @ Filter bit 22
.equ CAN_F9R1_FB23_Pos,      23
.equ CAN_F9R1_FB23_Msk,      0x1<<CAN_F9R1_FB23_Pos               @ 0x00800000
.equ CAN_F9R1_FB23,      CAN_F9R1_FB23_Msk               @ Filter bit 23
.equ CAN_F9R1_FB24_Pos,      24
.equ CAN_F9R1_FB24_Msk,      0x1<<CAN_F9R1_FB24_Pos               @ 0x01000000
.equ CAN_F9R1_FB24,      CAN_F9R1_FB24_Msk               @ Filter bit 24
.equ CAN_F9R1_FB25_Pos,      25
.equ CAN_F9R1_FB25_Msk,      0x1<<CAN_F9R1_FB25_Pos               @ 0x02000000
.equ CAN_F9R1_FB25,      CAN_F9R1_FB25_Msk               @ Filter bit 25
.equ CAN_F9R1_FB26_Pos,      26
.equ CAN_F9R1_FB26_Msk,      0x1<<CAN_F9R1_FB26_Pos               @ 0x04000000
.equ CAN_F9R1_FB26,      CAN_F9R1_FB26_Msk               @ Filter bit 26
.equ CAN_F9R1_FB27_Pos,      27
.equ CAN_F9R1_FB27_Msk,      0x1<<CAN_F9R1_FB27_Pos               @ 0x08000000
.equ CAN_F9R1_FB27,      CAN_F9R1_FB27_Msk               @ Filter bit 27
.equ CAN_F9R1_FB28_Pos,      28
.equ CAN_F9R1_FB28_Msk,      0x1<<CAN_F9R1_FB28_Pos               @ 0x10000000
.equ CAN_F9R1_FB28,      CAN_F9R1_FB28_Msk               @ Filter bit 28
.equ CAN_F9R1_FB29_Pos,      29
.equ CAN_F9R1_FB29_Msk,      0x1<<CAN_F9R1_FB29_Pos               @ 0x20000000
.equ CAN_F9R1_FB29,      CAN_F9R1_FB29_Msk               @ Filter bit 29
.equ CAN_F9R1_FB30_Pos,      30
.equ CAN_F9R1_FB30_Msk,      0x1<<CAN_F9R1_FB30_Pos               @ 0x40000000
.equ CAN_F9R1_FB30,      CAN_F9R1_FB30_Msk               @ Filter bit 30
.equ CAN_F9R1_FB31_Pos,      31
.equ CAN_F9R1_FB31_Msk,      0x1<<CAN_F9R1_FB31_Pos               @ 0x80000000
.equ CAN_F9R1_FB31,      CAN_F9R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F10R1 register *****************
.equ CAN_F10R1_FB0_Pos,      0
.equ CAN_F10R1_FB0_Msk,      0x1<<CAN_F10R1_FB0_Pos               @ 0x00000001
.equ CAN_F10R1_FB0,      CAN_F10R1_FB0_Msk               @ Filter bit 0
.equ CAN_F10R1_FB1_Pos,      1
.equ CAN_F10R1_FB1_Msk,      0x1<<CAN_F10R1_FB1_Pos               @ 0x00000002
.equ CAN_F10R1_FB1,      CAN_F10R1_FB1_Msk               @ Filter bit 1
.equ CAN_F10R1_FB2_Pos,      2
.equ CAN_F10R1_FB2_Msk,      0x1<<CAN_F10R1_FB2_Pos               @ 0x00000004
.equ CAN_F10R1_FB2,      CAN_F10R1_FB2_Msk               @ Filter bit 2
.equ CAN_F10R1_FB3_Pos,      3
.equ CAN_F10R1_FB3_Msk,      0x1<<CAN_F10R1_FB3_Pos               @ 0x00000008
.equ CAN_F10R1_FB3,      CAN_F10R1_FB3_Msk               @ Filter bit 3
.equ CAN_F10R1_FB4_Pos,      4
.equ CAN_F10R1_FB4_Msk,      0x1<<CAN_F10R1_FB4_Pos               @ 0x00000010
.equ CAN_F10R1_FB4,      CAN_F10R1_FB4_Msk               @ Filter bit 4
.equ CAN_F10R1_FB5_Pos,      5
.equ CAN_F10R1_FB5_Msk,      0x1<<CAN_F10R1_FB5_Pos               @ 0x00000020
.equ CAN_F10R1_FB5,      CAN_F10R1_FB5_Msk               @ Filter bit 5
.equ CAN_F10R1_FB6_Pos,      6
.equ CAN_F10R1_FB6_Msk,      0x1<<CAN_F10R1_FB6_Pos               @ 0x00000040
.equ CAN_F10R1_FB6,      CAN_F10R1_FB6_Msk               @ Filter bit 6
.equ CAN_F10R1_FB7_Pos,      7
.equ CAN_F10R1_FB7_Msk,      0x1<<CAN_F10R1_FB7_Pos               @ 0x00000080
.equ CAN_F10R1_FB7,      CAN_F10R1_FB7_Msk               @ Filter bit 7
.equ CAN_F10R1_FB8_Pos,      8
.equ CAN_F10R1_FB8_Msk,      0x1<<CAN_F10R1_FB8_Pos               @ 0x00000100
.equ CAN_F10R1_FB8,      CAN_F10R1_FB8_Msk               @ Filter bit 8
.equ CAN_F10R1_FB9_Pos,      9
.equ CAN_F10R1_FB9_Msk,      0x1<<CAN_F10R1_FB9_Pos               @ 0x00000200
.equ CAN_F10R1_FB9,      CAN_F10R1_FB9_Msk               @ Filter bit 9
.equ CAN_F10R1_FB10_Pos,      10
.equ CAN_F10R1_FB10_Msk,      0x1<<CAN_F10R1_FB10_Pos               @ 0x00000400
.equ CAN_F10R1_FB10,      CAN_F10R1_FB10_Msk               @ Filter bit 10
.equ CAN_F10R1_FB11_Pos,      11
.equ CAN_F10R1_FB11_Msk,      0x1<<CAN_F10R1_FB11_Pos               @ 0x00000800
.equ CAN_F10R1_FB11,      CAN_F10R1_FB11_Msk               @ Filter bit 11
.equ CAN_F10R1_FB12_Pos,      12
.equ CAN_F10R1_FB12_Msk,      0x1<<CAN_F10R1_FB12_Pos               @ 0x00001000
.equ CAN_F10R1_FB12,      CAN_F10R1_FB12_Msk               @ Filter bit 12
.equ CAN_F10R1_FB13_Pos,      13
.equ CAN_F10R1_FB13_Msk,      0x1<<CAN_F10R1_FB13_Pos               @ 0x00002000
.equ CAN_F10R1_FB13,      CAN_F10R1_FB13_Msk               @ Filter bit 13
.equ CAN_F10R1_FB14_Pos,      14
.equ CAN_F10R1_FB14_Msk,      0x1<<CAN_F10R1_FB14_Pos               @ 0x00004000
.equ CAN_F10R1_FB14,      CAN_F10R1_FB14_Msk               @ Filter bit 14
.equ CAN_F10R1_FB15_Pos,      15
.equ CAN_F10R1_FB15_Msk,      0x1<<CAN_F10R1_FB15_Pos               @ 0x00008000
.equ CAN_F10R1_FB15,      CAN_F10R1_FB15_Msk               @ Filter bit 15
.equ CAN_F10R1_FB16_Pos,      16
.equ CAN_F10R1_FB16_Msk,      0x1<<CAN_F10R1_FB16_Pos               @ 0x00010000
.equ CAN_F10R1_FB16,      CAN_F10R1_FB16_Msk               @ Filter bit 16
.equ CAN_F10R1_FB17_Pos,      17
.equ CAN_F10R1_FB17_Msk,      0x1<<CAN_F10R1_FB17_Pos               @ 0x00020000
.equ CAN_F10R1_FB17,      CAN_F10R1_FB17_Msk               @ Filter bit 17
.equ CAN_F10R1_FB18_Pos,      18
.equ CAN_F10R1_FB18_Msk,      0x1<<CAN_F10R1_FB18_Pos               @ 0x00040000
.equ CAN_F10R1_FB18,      CAN_F10R1_FB18_Msk               @ Filter bit 18
.equ CAN_F10R1_FB19_Pos,      19
.equ CAN_F10R1_FB19_Msk,      0x1<<CAN_F10R1_FB19_Pos               @ 0x00080000
.equ CAN_F10R1_FB19,      CAN_F10R1_FB19_Msk               @ Filter bit 19
.equ CAN_F10R1_FB20_Pos,      20
.equ CAN_F10R1_FB20_Msk,      0x1<<CAN_F10R1_FB20_Pos               @ 0x00100000
.equ CAN_F10R1_FB20,      CAN_F10R1_FB20_Msk               @ Filter bit 20
.equ CAN_F10R1_FB21_Pos,      21
.equ CAN_F10R1_FB21_Msk,      0x1<<CAN_F10R1_FB21_Pos               @ 0x00200000
.equ CAN_F10R1_FB21,      CAN_F10R1_FB21_Msk               @ Filter bit 21
.equ CAN_F10R1_FB22_Pos,      22
.equ CAN_F10R1_FB22_Msk,      0x1<<CAN_F10R1_FB22_Pos               @ 0x00400000
.equ CAN_F10R1_FB22,      CAN_F10R1_FB22_Msk               @ Filter bit 22
.equ CAN_F10R1_FB23_Pos,      23
.equ CAN_F10R1_FB23_Msk,      0x1<<CAN_F10R1_FB23_Pos               @ 0x00800000
.equ CAN_F10R1_FB23,      CAN_F10R1_FB23_Msk               @ Filter bit 23
.equ CAN_F10R1_FB24_Pos,      24
.equ CAN_F10R1_FB24_Msk,      0x1<<CAN_F10R1_FB24_Pos               @ 0x01000000
.equ CAN_F10R1_FB24,      CAN_F10R1_FB24_Msk               @ Filter bit 24
.equ CAN_F10R1_FB25_Pos,      25
.equ CAN_F10R1_FB25_Msk,      0x1<<CAN_F10R1_FB25_Pos               @ 0x02000000
.equ CAN_F10R1_FB25,      CAN_F10R1_FB25_Msk               @ Filter bit 25
.equ CAN_F10R1_FB26_Pos,      26
.equ CAN_F10R1_FB26_Msk,      0x1<<CAN_F10R1_FB26_Pos               @ 0x04000000
.equ CAN_F10R1_FB26,      CAN_F10R1_FB26_Msk               @ Filter bit 26
.equ CAN_F10R1_FB27_Pos,      27
.equ CAN_F10R1_FB27_Msk,      0x1<<CAN_F10R1_FB27_Pos               @ 0x08000000
.equ CAN_F10R1_FB27,      CAN_F10R1_FB27_Msk               @ Filter bit 27
.equ CAN_F10R1_FB28_Pos,      28
.equ CAN_F10R1_FB28_Msk,      0x1<<CAN_F10R1_FB28_Pos               @ 0x10000000
.equ CAN_F10R1_FB28,      CAN_F10R1_FB28_Msk               @ Filter bit 28
.equ CAN_F10R1_FB29_Pos,      29
.equ CAN_F10R1_FB29_Msk,      0x1<<CAN_F10R1_FB29_Pos               @ 0x20000000
.equ CAN_F10R1_FB29,      CAN_F10R1_FB29_Msk               @ Filter bit 29
.equ CAN_F10R1_FB30_Pos,      30
.equ CAN_F10R1_FB30_Msk,      0x1<<CAN_F10R1_FB30_Pos               @ 0x40000000
.equ CAN_F10R1_FB30,      CAN_F10R1_FB30_Msk               @ Filter bit 30
.equ CAN_F10R1_FB31_Pos,      31
.equ CAN_F10R1_FB31_Msk,      0x1<<CAN_F10R1_FB31_Pos               @ 0x80000000
.equ CAN_F10R1_FB31,      CAN_F10R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F11R1 register *****************
.equ CAN_F11R1_FB0_Pos,      0
.equ CAN_F11R1_FB0_Msk,      0x1<<CAN_F11R1_FB0_Pos               @ 0x00000001
.equ CAN_F11R1_FB0,      CAN_F11R1_FB0_Msk               @ Filter bit 0
.equ CAN_F11R1_FB1_Pos,      1
.equ CAN_F11R1_FB1_Msk,      0x1<<CAN_F11R1_FB1_Pos               @ 0x00000002
.equ CAN_F11R1_FB1,      CAN_F11R1_FB1_Msk               @ Filter bit 1
.equ CAN_F11R1_FB2_Pos,      2
.equ CAN_F11R1_FB2_Msk,      0x1<<CAN_F11R1_FB2_Pos               @ 0x00000004
.equ CAN_F11R1_FB2,      CAN_F11R1_FB2_Msk               @ Filter bit 2
.equ CAN_F11R1_FB3_Pos,      3
.equ CAN_F11R1_FB3_Msk,      0x1<<CAN_F11R1_FB3_Pos               @ 0x00000008
.equ CAN_F11R1_FB3,      CAN_F11R1_FB3_Msk               @ Filter bit 3
.equ CAN_F11R1_FB4_Pos,      4
.equ CAN_F11R1_FB4_Msk,      0x1<<CAN_F11R1_FB4_Pos               @ 0x00000010
.equ CAN_F11R1_FB4,      CAN_F11R1_FB4_Msk               @ Filter bit 4
.equ CAN_F11R1_FB5_Pos,      5
.equ CAN_F11R1_FB5_Msk,      0x1<<CAN_F11R1_FB5_Pos               @ 0x00000020
.equ CAN_F11R1_FB5,      CAN_F11R1_FB5_Msk               @ Filter bit 5
.equ CAN_F11R1_FB6_Pos,      6
.equ CAN_F11R1_FB6_Msk,      0x1<<CAN_F11R1_FB6_Pos               @ 0x00000040
.equ CAN_F11R1_FB6,      CAN_F11R1_FB6_Msk               @ Filter bit 6
.equ CAN_F11R1_FB7_Pos,      7
.equ CAN_F11R1_FB7_Msk,      0x1<<CAN_F11R1_FB7_Pos               @ 0x00000080
.equ CAN_F11R1_FB7,      CAN_F11R1_FB7_Msk               @ Filter bit 7
.equ CAN_F11R1_FB8_Pos,      8
.equ CAN_F11R1_FB8_Msk,      0x1<<CAN_F11R1_FB8_Pos               @ 0x00000100
.equ CAN_F11R1_FB8,      CAN_F11R1_FB8_Msk               @ Filter bit 8
.equ CAN_F11R1_FB9_Pos,      9
.equ CAN_F11R1_FB9_Msk,      0x1<<CAN_F11R1_FB9_Pos               @ 0x00000200
.equ CAN_F11R1_FB9,      CAN_F11R1_FB9_Msk               @ Filter bit 9
.equ CAN_F11R1_FB10_Pos,      10
.equ CAN_F11R1_FB10_Msk,      0x1<<CAN_F11R1_FB10_Pos               @ 0x00000400
.equ CAN_F11R1_FB10,      CAN_F11R1_FB10_Msk               @ Filter bit 10
.equ CAN_F11R1_FB11_Pos,      11
.equ CAN_F11R1_FB11_Msk,      0x1<<CAN_F11R1_FB11_Pos               @ 0x00000800
.equ CAN_F11R1_FB11,      CAN_F11R1_FB11_Msk               @ Filter bit 11
.equ CAN_F11R1_FB12_Pos,      12
.equ CAN_F11R1_FB12_Msk,      0x1<<CAN_F11R1_FB12_Pos               @ 0x00001000
.equ CAN_F11R1_FB12,      CAN_F11R1_FB12_Msk               @ Filter bit 12
.equ CAN_F11R1_FB13_Pos,      13
.equ CAN_F11R1_FB13_Msk,      0x1<<CAN_F11R1_FB13_Pos               @ 0x00002000
.equ CAN_F11R1_FB13,      CAN_F11R1_FB13_Msk               @ Filter bit 13
.equ CAN_F11R1_FB14_Pos,      14
.equ CAN_F11R1_FB14_Msk,      0x1<<CAN_F11R1_FB14_Pos               @ 0x00004000
.equ CAN_F11R1_FB14,      CAN_F11R1_FB14_Msk               @ Filter bit 14
.equ CAN_F11R1_FB15_Pos,      15
.equ CAN_F11R1_FB15_Msk,      0x1<<CAN_F11R1_FB15_Pos               @ 0x00008000
.equ CAN_F11R1_FB15,      CAN_F11R1_FB15_Msk               @ Filter bit 15
.equ CAN_F11R1_FB16_Pos,      16
.equ CAN_F11R1_FB16_Msk,      0x1<<CAN_F11R1_FB16_Pos               @ 0x00010000
.equ CAN_F11R1_FB16,      CAN_F11R1_FB16_Msk               @ Filter bit 16
.equ CAN_F11R1_FB17_Pos,      17
.equ CAN_F11R1_FB17_Msk,      0x1<<CAN_F11R1_FB17_Pos               @ 0x00020000
.equ CAN_F11R1_FB17,      CAN_F11R1_FB17_Msk               @ Filter bit 17
.equ CAN_F11R1_FB18_Pos,      18
.equ CAN_F11R1_FB18_Msk,      0x1<<CAN_F11R1_FB18_Pos               @ 0x00040000
.equ CAN_F11R1_FB18,      CAN_F11R1_FB18_Msk               @ Filter bit 18
.equ CAN_F11R1_FB19_Pos,      19
.equ CAN_F11R1_FB19_Msk,      0x1<<CAN_F11R1_FB19_Pos               @ 0x00080000
.equ CAN_F11R1_FB19,      CAN_F11R1_FB19_Msk               @ Filter bit 19
.equ CAN_F11R1_FB20_Pos,      20
.equ CAN_F11R1_FB20_Msk,      0x1<<CAN_F11R1_FB20_Pos               @ 0x00100000
.equ CAN_F11R1_FB20,      CAN_F11R1_FB20_Msk               @ Filter bit 20
.equ CAN_F11R1_FB21_Pos,      21
.equ CAN_F11R1_FB21_Msk,      0x1<<CAN_F11R1_FB21_Pos               @ 0x00200000
.equ CAN_F11R1_FB21,      CAN_F11R1_FB21_Msk               @ Filter bit 21
.equ CAN_F11R1_FB22_Pos,      22
.equ CAN_F11R1_FB22_Msk,      0x1<<CAN_F11R1_FB22_Pos               @ 0x00400000
.equ CAN_F11R1_FB22,      CAN_F11R1_FB22_Msk               @ Filter bit 22
.equ CAN_F11R1_FB23_Pos,      23
.equ CAN_F11R1_FB23_Msk,      0x1<<CAN_F11R1_FB23_Pos               @ 0x00800000
.equ CAN_F11R1_FB23,      CAN_F11R1_FB23_Msk               @ Filter bit 23
.equ CAN_F11R1_FB24_Pos,      24
.equ CAN_F11R1_FB24_Msk,      0x1<<CAN_F11R1_FB24_Pos               @ 0x01000000
.equ CAN_F11R1_FB24,      CAN_F11R1_FB24_Msk               @ Filter bit 24
.equ CAN_F11R1_FB25_Pos,      25
.equ CAN_F11R1_FB25_Msk,      0x1<<CAN_F11R1_FB25_Pos               @ 0x02000000
.equ CAN_F11R1_FB25,      CAN_F11R1_FB25_Msk               @ Filter bit 25
.equ CAN_F11R1_FB26_Pos,      26
.equ CAN_F11R1_FB26_Msk,      0x1<<CAN_F11R1_FB26_Pos               @ 0x04000000
.equ CAN_F11R1_FB26,      CAN_F11R1_FB26_Msk               @ Filter bit 26
.equ CAN_F11R1_FB27_Pos,      27
.equ CAN_F11R1_FB27_Msk,      0x1<<CAN_F11R1_FB27_Pos               @ 0x08000000
.equ CAN_F11R1_FB27,      CAN_F11R1_FB27_Msk               @ Filter bit 27
.equ CAN_F11R1_FB28_Pos,      28
.equ CAN_F11R1_FB28_Msk,      0x1<<CAN_F11R1_FB28_Pos               @ 0x10000000
.equ CAN_F11R1_FB28,      CAN_F11R1_FB28_Msk               @ Filter bit 28
.equ CAN_F11R1_FB29_Pos,      29
.equ CAN_F11R1_FB29_Msk,      0x1<<CAN_F11R1_FB29_Pos               @ 0x20000000
.equ CAN_F11R1_FB29,      CAN_F11R1_FB29_Msk               @ Filter bit 29
.equ CAN_F11R1_FB30_Pos,      30
.equ CAN_F11R1_FB30_Msk,      0x1<<CAN_F11R1_FB30_Pos               @ 0x40000000
.equ CAN_F11R1_FB30,      CAN_F11R1_FB30_Msk               @ Filter bit 30
.equ CAN_F11R1_FB31_Pos,      31
.equ CAN_F11R1_FB31_Msk,      0x1<<CAN_F11R1_FB31_Pos               @ 0x80000000
.equ CAN_F11R1_FB31,      CAN_F11R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F12R1 register *****************
.equ CAN_F12R1_FB0_Pos,      0
.equ CAN_F12R1_FB0_Msk,      0x1<<CAN_F12R1_FB0_Pos               @ 0x00000001
.equ CAN_F12R1_FB0,      CAN_F12R1_FB0_Msk               @ Filter bit 0
.equ CAN_F12R1_FB1_Pos,      1
.equ CAN_F12R1_FB1_Msk,      0x1<<CAN_F12R1_FB1_Pos               @ 0x00000002
.equ CAN_F12R1_FB1,      CAN_F12R1_FB1_Msk               @ Filter bit 1
.equ CAN_F12R1_FB2_Pos,      2
.equ CAN_F12R1_FB2_Msk,      0x1<<CAN_F12R1_FB2_Pos               @ 0x00000004
.equ CAN_F12R1_FB2,      CAN_F12R1_FB2_Msk               @ Filter bit 2
.equ CAN_F12R1_FB3_Pos,      3
.equ CAN_F12R1_FB3_Msk,      0x1<<CAN_F12R1_FB3_Pos               @ 0x00000008
.equ CAN_F12R1_FB3,      CAN_F12R1_FB3_Msk               @ Filter bit 3
.equ CAN_F12R1_FB4_Pos,      4
.equ CAN_F12R1_FB4_Msk,      0x1<<CAN_F12R1_FB4_Pos               @ 0x00000010
.equ CAN_F12R1_FB4,      CAN_F12R1_FB4_Msk               @ Filter bit 4
.equ CAN_F12R1_FB5_Pos,      5
.equ CAN_F12R1_FB5_Msk,      0x1<<CAN_F12R1_FB5_Pos               @ 0x00000020
.equ CAN_F12R1_FB5,      CAN_F12R1_FB5_Msk               @ Filter bit 5
.equ CAN_F12R1_FB6_Pos,      6
.equ CAN_F12R1_FB6_Msk,      0x1<<CAN_F12R1_FB6_Pos               @ 0x00000040
.equ CAN_F12R1_FB6,      CAN_F12R1_FB6_Msk               @ Filter bit 6
.equ CAN_F12R1_FB7_Pos,      7
.equ CAN_F12R1_FB7_Msk,      0x1<<CAN_F12R1_FB7_Pos               @ 0x00000080
.equ CAN_F12R1_FB7,      CAN_F12R1_FB7_Msk               @ Filter bit 7
.equ CAN_F12R1_FB8_Pos,      8
.equ CAN_F12R1_FB8_Msk,      0x1<<CAN_F12R1_FB8_Pos               @ 0x00000100
.equ CAN_F12R1_FB8,      CAN_F12R1_FB8_Msk               @ Filter bit 8
.equ CAN_F12R1_FB9_Pos,      9
.equ CAN_F12R1_FB9_Msk,      0x1<<CAN_F12R1_FB9_Pos               @ 0x00000200
.equ CAN_F12R1_FB9,      CAN_F12R1_FB9_Msk               @ Filter bit 9
.equ CAN_F12R1_FB10_Pos,      10
.equ CAN_F12R1_FB10_Msk,      0x1<<CAN_F12R1_FB10_Pos               @ 0x00000400
.equ CAN_F12R1_FB10,      CAN_F12R1_FB10_Msk               @ Filter bit 10
.equ CAN_F12R1_FB11_Pos,      11
.equ CAN_F12R1_FB11_Msk,      0x1<<CAN_F12R1_FB11_Pos               @ 0x00000800
.equ CAN_F12R1_FB11,      CAN_F12R1_FB11_Msk               @ Filter bit 11
.equ CAN_F12R1_FB12_Pos,      12
.equ CAN_F12R1_FB12_Msk,      0x1<<CAN_F12R1_FB12_Pos               @ 0x00001000
.equ CAN_F12R1_FB12,      CAN_F12R1_FB12_Msk               @ Filter bit 12
.equ CAN_F12R1_FB13_Pos,      13
.equ CAN_F12R1_FB13_Msk,      0x1<<CAN_F12R1_FB13_Pos               @ 0x00002000
.equ CAN_F12R1_FB13,      CAN_F12R1_FB13_Msk               @ Filter bit 13
.equ CAN_F12R1_FB14_Pos,      14
.equ CAN_F12R1_FB14_Msk,      0x1<<CAN_F12R1_FB14_Pos               @ 0x00004000
.equ CAN_F12R1_FB14,      CAN_F12R1_FB14_Msk               @ Filter bit 14
.equ CAN_F12R1_FB15_Pos,      15
.equ CAN_F12R1_FB15_Msk,      0x1<<CAN_F12R1_FB15_Pos               @ 0x00008000
.equ CAN_F12R1_FB15,      CAN_F12R1_FB15_Msk               @ Filter bit 15
.equ CAN_F12R1_FB16_Pos,      16
.equ CAN_F12R1_FB16_Msk,      0x1<<CAN_F12R1_FB16_Pos               @ 0x00010000
.equ CAN_F12R1_FB16,      CAN_F12R1_FB16_Msk               @ Filter bit 16
.equ CAN_F12R1_FB17_Pos,      17
.equ CAN_F12R1_FB17_Msk,      0x1<<CAN_F12R1_FB17_Pos               @ 0x00020000
.equ CAN_F12R1_FB17,      CAN_F12R1_FB17_Msk               @ Filter bit 17
.equ CAN_F12R1_FB18_Pos,      18
.equ CAN_F12R1_FB18_Msk,      0x1<<CAN_F12R1_FB18_Pos               @ 0x00040000
.equ CAN_F12R1_FB18,      CAN_F12R1_FB18_Msk               @ Filter bit 18
.equ CAN_F12R1_FB19_Pos,      19
.equ CAN_F12R1_FB19_Msk,      0x1<<CAN_F12R1_FB19_Pos               @ 0x00080000
.equ CAN_F12R1_FB19,      CAN_F12R1_FB19_Msk               @ Filter bit 19
.equ CAN_F12R1_FB20_Pos,      20
.equ CAN_F12R1_FB20_Msk,      0x1<<CAN_F12R1_FB20_Pos               @ 0x00100000
.equ CAN_F12R1_FB20,      CAN_F12R1_FB20_Msk               @ Filter bit 20
.equ CAN_F12R1_FB21_Pos,      21
.equ CAN_F12R1_FB21_Msk,      0x1<<CAN_F12R1_FB21_Pos               @ 0x00200000
.equ CAN_F12R1_FB21,      CAN_F12R1_FB21_Msk               @ Filter bit 21
.equ CAN_F12R1_FB22_Pos,      22
.equ CAN_F12R1_FB22_Msk,      0x1<<CAN_F12R1_FB22_Pos               @ 0x00400000
.equ CAN_F12R1_FB22,      CAN_F12R1_FB22_Msk               @ Filter bit 22
.equ CAN_F12R1_FB23_Pos,      23
.equ CAN_F12R1_FB23_Msk,      0x1<<CAN_F12R1_FB23_Pos               @ 0x00800000
.equ CAN_F12R1_FB23,      CAN_F12R1_FB23_Msk               @ Filter bit 23
.equ CAN_F12R1_FB24_Pos,      24
.equ CAN_F12R1_FB24_Msk,      0x1<<CAN_F12R1_FB24_Pos               @ 0x01000000
.equ CAN_F12R1_FB24,      CAN_F12R1_FB24_Msk               @ Filter bit 24
.equ CAN_F12R1_FB25_Pos,      25
.equ CAN_F12R1_FB25_Msk,      0x1<<CAN_F12R1_FB25_Pos               @ 0x02000000
.equ CAN_F12R1_FB25,      CAN_F12R1_FB25_Msk               @ Filter bit 25
.equ CAN_F12R1_FB26_Pos,      26
.equ CAN_F12R1_FB26_Msk,      0x1<<CAN_F12R1_FB26_Pos               @ 0x04000000
.equ CAN_F12R1_FB26,      CAN_F12R1_FB26_Msk               @ Filter bit 26
.equ CAN_F12R1_FB27_Pos,      27
.equ CAN_F12R1_FB27_Msk,      0x1<<CAN_F12R1_FB27_Pos               @ 0x08000000
.equ CAN_F12R1_FB27,      CAN_F12R1_FB27_Msk               @ Filter bit 27
.equ CAN_F12R1_FB28_Pos,      28
.equ CAN_F12R1_FB28_Msk,      0x1<<CAN_F12R1_FB28_Pos               @ 0x10000000
.equ CAN_F12R1_FB28,      CAN_F12R1_FB28_Msk               @ Filter bit 28
.equ CAN_F12R1_FB29_Pos,      29
.equ CAN_F12R1_FB29_Msk,      0x1<<CAN_F12R1_FB29_Pos               @ 0x20000000
.equ CAN_F12R1_FB29,      CAN_F12R1_FB29_Msk               @ Filter bit 29
.equ CAN_F12R1_FB30_Pos,      30
.equ CAN_F12R1_FB30_Msk,      0x1<<CAN_F12R1_FB30_Pos               @ 0x40000000
.equ CAN_F12R1_FB30,      CAN_F12R1_FB30_Msk               @ Filter bit 30
.equ CAN_F12R1_FB31_Pos,      31
.equ CAN_F12R1_FB31_Msk,      0x1<<CAN_F12R1_FB31_Pos               @ 0x80000000
.equ CAN_F12R1_FB31,      CAN_F12R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F13R1 register *****************
.equ CAN_F13R1_FB0_Pos,      0
.equ CAN_F13R1_FB0_Msk,      0x1<<CAN_F13R1_FB0_Pos               @ 0x00000001
.equ CAN_F13R1_FB0,      CAN_F13R1_FB0_Msk               @ Filter bit 0
.equ CAN_F13R1_FB1_Pos,      1
.equ CAN_F13R1_FB1_Msk,      0x1<<CAN_F13R1_FB1_Pos               @ 0x00000002
.equ CAN_F13R1_FB1,      CAN_F13R1_FB1_Msk               @ Filter bit 1
.equ CAN_F13R1_FB2_Pos,      2
.equ CAN_F13R1_FB2_Msk,      0x1<<CAN_F13R1_FB2_Pos               @ 0x00000004
.equ CAN_F13R1_FB2,      CAN_F13R1_FB2_Msk               @ Filter bit 2
.equ CAN_F13R1_FB3_Pos,      3
.equ CAN_F13R1_FB3_Msk,      0x1<<CAN_F13R1_FB3_Pos               @ 0x00000008
.equ CAN_F13R1_FB3,      CAN_F13R1_FB3_Msk               @ Filter bit 3
.equ CAN_F13R1_FB4_Pos,      4
.equ CAN_F13R1_FB4_Msk,      0x1<<CAN_F13R1_FB4_Pos               @ 0x00000010
.equ CAN_F13R1_FB4,      CAN_F13R1_FB4_Msk               @ Filter bit 4
.equ CAN_F13R1_FB5_Pos,      5
.equ CAN_F13R1_FB5_Msk,      0x1<<CAN_F13R1_FB5_Pos               @ 0x00000020
.equ CAN_F13R1_FB5,      CAN_F13R1_FB5_Msk               @ Filter bit 5
.equ CAN_F13R1_FB6_Pos,      6
.equ CAN_F13R1_FB6_Msk,      0x1<<CAN_F13R1_FB6_Pos               @ 0x00000040
.equ CAN_F13R1_FB6,      CAN_F13R1_FB6_Msk               @ Filter bit 6
.equ CAN_F13R1_FB7_Pos,      7
.equ CAN_F13R1_FB7_Msk,      0x1<<CAN_F13R1_FB7_Pos               @ 0x00000080
.equ CAN_F13R1_FB7,      CAN_F13R1_FB7_Msk               @ Filter bit 7
.equ CAN_F13R1_FB8_Pos,      8
.equ CAN_F13R1_FB8_Msk,      0x1<<CAN_F13R1_FB8_Pos               @ 0x00000100
.equ CAN_F13R1_FB8,      CAN_F13R1_FB8_Msk               @ Filter bit 8
.equ CAN_F13R1_FB9_Pos,      9
.equ CAN_F13R1_FB9_Msk,      0x1<<CAN_F13R1_FB9_Pos               @ 0x00000200
.equ CAN_F13R1_FB9,      CAN_F13R1_FB9_Msk               @ Filter bit 9
.equ CAN_F13R1_FB10_Pos,      10
.equ CAN_F13R1_FB10_Msk,      0x1<<CAN_F13R1_FB10_Pos               @ 0x00000400
.equ CAN_F13R1_FB10,      CAN_F13R1_FB10_Msk               @ Filter bit 10
.equ CAN_F13R1_FB11_Pos,      11
.equ CAN_F13R1_FB11_Msk,      0x1<<CAN_F13R1_FB11_Pos               @ 0x00000800
.equ CAN_F13R1_FB11,      CAN_F13R1_FB11_Msk               @ Filter bit 11
.equ CAN_F13R1_FB12_Pos,      12
.equ CAN_F13R1_FB12_Msk,      0x1<<CAN_F13R1_FB12_Pos               @ 0x00001000
.equ CAN_F13R1_FB12,      CAN_F13R1_FB12_Msk               @ Filter bit 12
.equ CAN_F13R1_FB13_Pos,      13
.equ CAN_F13R1_FB13_Msk,      0x1<<CAN_F13R1_FB13_Pos               @ 0x00002000
.equ CAN_F13R1_FB13,      CAN_F13R1_FB13_Msk               @ Filter bit 13
.equ CAN_F13R1_FB14_Pos,      14
.equ CAN_F13R1_FB14_Msk,      0x1<<CAN_F13R1_FB14_Pos               @ 0x00004000
.equ CAN_F13R1_FB14,      CAN_F13R1_FB14_Msk               @ Filter bit 14
.equ CAN_F13R1_FB15_Pos,      15
.equ CAN_F13R1_FB15_Msk,      0x1<<CAN_F13R1_FB15_Pos               @ 0x00008000
.equ CAN_F13R1_FB15,      CAN_F13R1_FB15_Msk               @ Filter bit 15
.equ CAN_F13R1_FB16_Pos,      16
.equ CAN_F13R1_FB16_Msk,      0x1<<CAN_F13R1_FB16_Pos               @ 0x00010000
.equ CAN_F13R1_FB16,      CAN_F13R1_FB16_Msk               @ Filter bit 16
.equ CAN_F13R1_FB17_Pos,      17
.equ CAN_F13R1_FB17_Msk,      0x1<<CAN_F13R1_FB17_Pos               @ 0x00020000
.equ CAN_F13R1_FB17,      CAN_F13R1_FB17_Msk               @ Filter bit 17
.equ CAN_F13R1_FB18_Pos,      18
.equ CAN_F13R1_FB18_Msk,      0x1<<CAN_F13R1_FB18_Pos               @ 0x00040000
.equ CAN_F13R1_FB18,      CAN_F13R1_FB18_Msk               @ Filter bit 18
.equ CAN_F13R1_FB19_Pos,      19
.equ CAN_F13R1_FB19_Msk,      0x1<<CAN_F13R1_FB19_Pos               @ 0x00080000
.equ CAN_F13R1_FB19,      CAN_F13R1_FB19_Msk               @ Filter bit 19
.equ CAN_F13R1_FB20_Pos,      20
.equ CAN_F13R1_FB20_Msk,      0x1<<CAN_F13R1_FB20_Pos               @ 0x00100000
.equ CAN_F13R1_FB20,      CAN_F13R1_FB20_Msk               @ Filter bit 20
.equ CAN_F13R1_FB21_Pos,      21
.equ CAN_F13R1_FB21_Msk,      0x1<<CAN_F13R1_FB21_Pos               @ 0x00200000
.equ CAN_F13R1_FB21,      CAN_F13R1_FB21_Msk               @ Filter bit 21
.equ CAN_F13R1_FB22_Pos,      22
.equ CAN_F13R1_FB22_Msk,      0x1<<CAN_F13R1_FB22_Pos               @ 0x00400000
.equ CAN_F13R1_FB22,      CAN_F13R1_FB22_Msk               @ Filter bit 22
.equ CAN_F13R1_FB23_Pos,      23
.equ CAN_F13R1_FB23_Msk,      0x1<<CAN_F13R1_FB23_Pos               @ 0x00800000
.equ CAN_F13R1_FB23,      CAN_F13R1_FB23_Msk               @ Filter bit 23
.equ CAN_F13R1_FB24_Pos,      24
.equ CAN_F13R1_FB24_Msk,      0x1<<CAN_F13R1_FB24_Pos               @ 0x01000000
.equ CAN_F13R1_FB24,      CAN_F13R1_FB24_Msk               @ Filter bit 24
.equ CAN_F13R1_FB25_Pos,      25
.equ CAN_F13R1_FB25_Msk,      0x1<<CAN_F13R1_FB25_Pos               @ 0x02000000
.equ CAN_F13R1_FB25,      CAN_F13R1_FB25_Msk               @ Filter bit 25
.equ CAN_F13R1_FB26_Pos,      26
.equ CAN_F13R1_FB26_Msk,      0x1<<CAN_F13R1_FB26_Pos               @ 0x04000000
.equ CAN_F13R1_FB26,      CAN_F13R1_FB26_Msk               @ Filter bit 26
.equ CAN_F13R1_FB27_Pos,      27
.equ CAN_F13R1_FB27_Msk,      0x1<<CAN_F13R1_FB27_Pos               @ 0x08000000
.equ CAN_F13R1_FB27,      CAN_F13R1_FB27_Msk               @ Filter bit 27
.equ CAN_F13R1_FB28_Pos,      28
.equ CAN_F13R1_FB28_Msk,      0x1<<CAN_F13R1_FB28_Pos               @ 0x10000000
.equ CAN_F13R1_FB28,      CAN_F13R1_FB28_Msk               @ Filter bit 28
.equ CAN_F13R1_FB29_Pos,      29
.equ CAN_F13R1_FB29_Msk,      0x1<<CAN_F13R1_FB29_Pos               @ 0x20000000
.equ CAN_F13R1_FB29,      CAN_F13R1_FB29_Msk               @ Filter bit 29
.equ CAN_F13R1_FB30_Pos,      30
.equ CAN_F13R1_FB30_Msk,      0x1<<CAN_F13R1_FB30_Pos               @ 0x40000000
.equ CAN_F13R1_FB30,      CAN_F13R1_FB30_Msk               @ Filter bit 30
.equ CAN_F13R1_FB31_Pos,      31
.equ CAN_F13R1_FB31_Msk,      0x1<<CAN_F13R1_FB31_Pos               @ 0x80000000
.equ CAN_F13R1_FB31,      CAN_F13R1_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F0R2 register ******************
.equ CAN_F0R2_FB0_Pos,      0
.equ CAN_F0R2_FB0_Msk,      0x1<<CAN_F0R2_FB0_Pos               @ 0x00000001
.equ CAN_F0R2_FB0,      CAN_F0R2_FB0_Msk               @ Filter bit 0
.equ CAN_F0R2_FB1_Pos,      1
.equ CAN_F0R2_FB1_Msk,      0x1<<CAN_F0R2_FB1_Pos               @ 0x00000002
.equ CAN_F0R2_FB1,      CAN_F0R2_FB1_Msk               @ Filter bit 1
.equ CAN_F0R2_FB2_Pos,      2
.equ CAN_F0R2_FB2_Msk,      0x1<<CAN_F0R2_FB2_Pos               @ 0x00000004
.equ CAN_F0R2_FB2,      CAN_F0R2_FB2_Msk               @ Filter bit 2
.equ CAN_F0R2_FB3_Pos,      3
.equ CAN_F0R2_FB3_Msk,      0x1<<CAN_F0R2_FB3_Pos               @ 0x00000008
.equ CAN_F0R2_FB3,      CAN_F0R2_FB3_Msk               @ Filter bit 3
.equ CAN_F0R2_FB4_Pos,      4
.equ CAN_F0R2_FB4_Msk,      0x1<<CAN_F0R2_FB4_Pos               @ 0x00000010
.equ CAN_F0R2_FB4,      CAN_F0R2_FB4_Msk               @ Filter bit 4
.equ CAN_F0R2_FB5_Pos,      5
.equ CAN_F0R2_FB5_Msk,      0x1<<CAN_F0R2_FB5_Pos               @ 0x00000020
.equ CAN_F0R2_FB5,      CAN_F0R2_FB5_Msk               @ Filter bit 5
.equ CAN_F0R2_FB6_Pos,      6
.equ CAN_F0R2_FB6_Msk,      0x1<<CAN_F0R2_FB6_Pos               @ 0x00000040
.equ CAN_F0R2_FB6,      CAN_F0R2_FB6_Msk               @ Filter bit 6
.equ CAN_F0R2_FB7_Pos,      7
.equ CAN_F0R2_FB7_Msk,      0x1<<CAN_F0R2_FB7_Pos               @ 0x00000080
.equ CAN_F0R2_FB7,      CAN_F0R2_FB7_Msk               @ Filter bit 7
.equ CAN_F0R2_FB8_Pos,      8
.equ CAN_F0R2_FB8_Msk,      0x1<<CAN_F0R2_FB8_Pos               @ 0x00000100
.equ CAN_F0R2_FB8,      CAN_F0R2_FB8_Msk               @ Filter bit 8
.equ CAN_F0R2_FB9_Pos,      9
.equ CAN_F0R2_FB9_Msk,      0x1<<CAN_F0R2_FB9_Pos               @ 0x00000200
.equ CAN_F0R2_FB9,      CAN_F0R2_FB9_Msk               @ Filter bit 9
.equ CAN_F0R2_FB10_Pos,      10
.equ CAN_F0R2_FB10_Msk,      0x1<<CAN_F0R2_FB10_Pos               @ 0x00000400
.equ CAN_F0R2_FB10,      CAN_F0R2_FB10_Msk               @ Filter bit 10
.equ CAN_F0R2_FB11_Pos,      11
.equ CAN_F0R2_FB11_Msk,      0x1<<CAN_F0R2_FB11_Pos               @ 0x00000800
.equ CAN_F0R2_FB11,      CAN_F0R2_FB11_Msk               @ Filter bit 11
.equ CAN_F0R2_FB12_Pos,      12
.equ CAN_F0R2_FB12_Msk,      0x1<<CAN_F0R2_FB12_Pos               @ 0x00001000
.equ CAN_F0R2_FB12,      CAN_F0R2_FB12_Msk               @ Filter bit 12
.equ CAN_F0R2_FB13_Pos,      13
.equ CAN_F0R2_FB13_Msk,      0x1<<CAN_F0R2_FB13_Pos               @ 0x00002000
.equ CAN_F0R2_FB13,      CAN_F0R2_FB13_Msk               @ Filter bit 13
.equ CAN_F0R2_FB14_Pos,      14
.equ CAN_F0R2_FB14_Msk,      0x1<<CAN_F0R2_FB14_Pos               @ 0x00004000
.equ CAN_F0R2_FB14,      CAN_F0R2_FB14_Msk               @ Filter bit 14
.equ CAN_F0R2_FB15_Pos,      15
.equ CAN_F0R2_FB15_Msk,      0x1<<CAN_F0R2_FB15_Pos               @ 0x00008000
.equ CAN_F0R2_FB15,      CAN_F0R2_FB15_Msk               @ Filter bit 15
.equ CAN_F0R2_FB16_Pos,      16
.equ CAN_F0R2_FB16_Msk,      0x1<<CAN_F0R2_FB16_Pos               @ 0x00010000
.equ CAN_F0R2_FB16,      CAN_F0R2_FB16_Msk               @ Filter bit 16
.equ CAN_F0R2_FB17_Pos,      17
.equ CAN_F0R2_FB17_Msk,      0x1<<CAN_F0R2_FB17_Pos               @ 0x00020000
.equ CAN_F0R2_FB17,      CAN_F0R2_FB17_Msk               @ Filter bit 17
.equ CAN_F0R2_FB18_Pos,      18
.equ CAN_F0R2_FB18_Msk,      0x1<<CAN_F0R2_FB18_Pos               @ 0x00040000
.equ CAN_F0R2_FB18,      CAN_F0R2_FB18_Msk               @ Filter bit 18
.equ CAN_F0R2_FB19_Pos,      19
.equ CAN_F0R2_FB19_Msk,      0x1<<CAN_F0R2_FB19_Pos               @ 0x00080000
.equ CAN_F0R2_FB19,      CAN_F0R2_FB19_Msk               @ Filter bit 19
.equ CAN_F0R2_FB20_Pos,      20
.equ CAN_F0R2_FB20_Msk,      0x1<<CAN_F0R2_FB20_Pos               @ 0x00100000
.equ CAN_F0R2_FB20,      CAN_F0R2_FB20_Msk               @ Filter bit 20
.equ CAN_F0R2_FB21_Pos,      21
.equ CAN_F0R2_FB21_Msk,      0x1<<CAN_F0R2_FB21_Pos               @ 0x00200000
.equ CAN_F0R2_FB21,      CAN_F0R2_FB21_Msk               @ Filter bit 21
.equ CAN_F0R2_FB22_Pos,      22
.equ CAN_F0R2_FB22_Msk,      0x1<<CAN_F0R2_FB22_Pos               @ 0x00400000
.equ CAN_F0R2_FB22,      CAN_F0R2_FB22_Msk               @ Filter bit 22
.equ CAN_F0R2_FB23_Pos,      23
.equ CAN_F0R2_FB23_Msk,      0x1<<CAN_F0R2_FB23_Pos               @ 0x00800000
.equ CAN_F0R2_FB23,      CAN_F0R2_FB23_Msk               @ Filter bit 23
.equ CAN_F0R2_FB24_Pos,      24
.equ CAN_F0R2_FB24_Msk,      0x1<<CAN_F0R2_FB24_Pos               @ 0x01000000
.equ CAN_F0R2_FB24,      CAN_F0R2_FB24_Msk               @ Filter bit 24
.equ CAN_F0R2_FB25_Pos,      25
.equ CAN_F0R2_FB25_Msk,      0x1<<CAN_F0R2_FB25_Pos               @ 0x02000000
.equ CAN_F0R2_FB25,      CAN_F0R2_FB25_Msk               @ Filter bit 25
.equ CAN_F0R2_FB26_Pos,      26
.equ CAN_F0R2_FB26_Msk,      0x1<<CAN_F0R2_FB26_Pos               @ 0x04000000
.equ CAN_F0R2_FB26,      CAN_F0R2_FB26_Msk               @ Filter bit 26
.equ CAN_F0R2_FB27_Pos,      27
.equ CAN_F0R2_FB27_Msk,      0x1<<CAN_F0R2_FB27_Pos               @ 0x08000000
.equ CAN_F0R2_FB27,      CAN_F0R2_FB27_Msk               @ Filter bit 27
.equ CAN_F0R2_FB28_Pos,      28
.equ CAN_F0R2_FB28_Msk,      0x1<<CAN_F0R2_FB28_Pos               @ 0x10000000
.equ CAN_F0R2_FB28,      CAN_F0R2_FB28_Msk               @ Filter bit 28
.equ CAN_F0R2_FB29_Pos,      29
.equ CAN_F0R2_FB29_Msk,      0x1<<CAN_F0R2_FB29_Pos               @ 0x20000000
.equ CAN_F0R2_FB29,      CAN_F0R2_FB29_Msk               @ Filter bit 29
.equ CAN_F0R2_FB30_Pos,      30
.equ CAN_F0R2_FB30_Msk,      0x1<<CAN_F0R2_FB30_Pos               @ 0x40000000
.equ CAN_F0R2_FB30,      CAN_F0R2_FB30_Msk               @ Filter bit 30
.equ CAN_F0R2_FB31_Pos,      31
.equ CAN_F0R2_FB31_Msk,      0x1<<CAN_F0R2_FB31_Pos               @ 0x80000000
.equ CAN_F0R2_FB31,      CAN_F0R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F1R2 register ******************
.equ CAN_F1R2_FB0_Pos,      0
.equ CAN_F1R2_FB0_Msk,      0x1<<CAN_F1R2_FB0_Pos               @ 0x00000001
.equ CAN_F1R2_FB0,      CAN_F1R2_FB0_Msk               @ Filter bit 0
.equ CAN_F1R2_FB1_Pos,      1
.equ CAN_F1R2_FB1_Msk,      0x1<<CAN_F1R2_FB1_Pos               @ 0x00000002
.equ CAN_F1R2_FB1,      CAN_F1R2_FB1_Msk               @ Filter bit 1
.equ CAN_F1R2_FB2_Pos,      2
.equ CAN_F1R2_FB2_Msk,      0x1<<CAN_F1R2_FB2_Pos               @ 0x00000004
.equ CAN_F1R2_FB2,      CAN_F1R2_FB2_Msk               @ Filter bit 2
.equ CAN_F1R2_FB3_Pos,      3
.equ CAN_F1R2_FB3_Msk,      0x1<<CAN_F1R2_FB3_Pos               @ 0x00000008
.equ CAN_F1R2_FB3,      CAN_F1R2_FB3_Msk               @ Filter bit 3
.equ CAN_F1R2_FB4_Pos,      4
.equ CAN_F1R2_FB4_Msk,      0x1<<CAN_F1R2_FB4_Pos               @ 0x00000010
.equ CAN_F1R2_FB4,      CAN_F1R2_FB4_Msk               @ Filter bit 4
.equ CAN_F1R2_FB5_Pos,      5
.equ CAN_F1R2_FB5_Msk,      0x1<<CAN_F1R2_FB5_Pos               @ 0x00000020
.equ CAN_F1R2_FB5,      CAN_F1R2_FB5_Msk               @ Filter bit 5
.equ CAN_F1R2_FB6_Pos,      6
.equ CAN_F1R2_FB6_Msk,      0x1<<CAN_F1R2_FB6_Pos               @ 0x00000040
.equ CAN_F1R2_FB6,      CAN_F1R2_FB6_Msk               @ Filter bit 6
.equ CAN_F1R2_FB7_Pos,      7
.equ CAN_F1R2_FB7_Msk,      0x1<<CAN_F1R2_FB7_Pos               @ 0x00000080
.equ CAN_F1R2_FB7,      CAN_F1R2_FB7_Msk               @ Filter bit 7
.equ CAN_F1R2_FB8_Pos,      8
.equ CAN_F1R2_FB8_Msk,      0x1<<CAN_F1R2_FB8_Pos               @ 0x00000100
.equ CAN_F1R2_FB8,      CAN_F1R2_FB8_Msk               @ Filter bit 8
.equ CAN_F1R2_FB9_Pos,      9
.equ CAN_F1R2_FB9_Msk,      0x1<<CAN_F1R2_FB9_Pos               @ 0x00000200
.equ CAN_F1R2_FB9,      CAN_F1R2_FB9_Msk               @ Filter bit 9
.equ CAN_F1R2_FB10_Pos,      10
.equ CAN_F1R2_FB10_Msk,      0x1<<CAN_F1R2_FB10_Pos               @ 0x00000400
.equ CAN_F1R2_FB10,      CAN_F1R2_FB10_Msk               @ Filter bit 10
.equ CAN_F1R2_FB11_Pos,      11
.equ CAN_F1R2_FB11_Msk,      0x1<<CAN_F1R2_FB11_Pos               @ 0x00000800
.equ CAN_F1R2_FB11,      CAN_F1R2_FB11_Msk               @ Filter bit 11
.equ CAN_F1R2_FB12_Pos,      12
.equ CAN_F1R2_FB12_Msk,      0x1<<CAN_F1R2_FB12_Pos               @ 0x00001000
.equ CAN_F1R2_FB12,      CAN_F1R2_FB12_Msk               @ Filter bit 12
.equ CAN_F1R2_FB13_Pos,      13
.equ CAN_F1R2_FB13_Msk,      0x1<<CAN_F1R2_FB13_Pos               @ 0x00002000
.equ CAN_F1R2_FB13,      CAN_F1R2_FB13_Msk               @ Filter bit 13
.equ CAN_F1R2_FB14_Pos,      14
.equ CAN_F1R2_FB14_Msk,      0x1<<CAN_F1R2_FB14_Pos               @ 0x00004000
.equ CAN_F1R2_FB14,      CAN_F1R2_FB14_Msk               @ Filter bit 14
.equ CAN_F1R2_FB15_Pos,      15
.equ CAN_F1R2_FB15_Msk,      0x1<<CAN_F1R2_FB15_Pos               @ 0x00008000
.equ CAN_F1R2_FB15,      CAN_F1R2_FB15_Msk               @ Filter bit 15
.equ CAN_F1R2_FB16_Pos,      16
.equ CAN_F1R2_FB16_Msk,      0x1<<CAN_F1R2_FB16_Pos               @ 0x00010000
.equ CAN_F1R2_FB16,      CAN_F1R2_FB16_Msk               @ Filter bit 16
.equ CAN_F1R2_FB17_Pos,      17
.equ CAN_F1R2_FB17_Msk,      0x1<<CAN_F1R2_FB17_Pos               @ 0x00020000
.equ CAN_F1R2_FB17,      CAN_F1R2_FB17_Msk               @ Filter bit 17
.equ CAN_F1R2_FB18_Pos,      18
.equ CAN_F1R2_FB18_Msk,      0x1<<CAN_F1R2_FB18_Pos               @ 0x00040000
.equ CAN_F1R2_FB18,      CAN_F1R2_FB18_Msk               @ Filter bit 18
.equ CAN_F1R2_FB19_Pos,      19
.equ CAN_F1R2_FB19_Msk,      0x1<<CAN_F1R2_FB19_Pos               @ 0x00080000
.equ CAN_F1R2_FB19,      CAN_F1R2_FB19_Msk               @ Filter bit 19
.equ CAN_F1R2_FB20_Pos,      20
.equ CAN_F1R2_FB20_Msk,      0x1<<CAN_F1R2_FB20_Pos               @ 0x00100000
.equ CAN_F1R2_FB20,      CAN_F1R2_FB20_Msk               @ Filter bit 20
.equ CAN_F1R2_FB21_Pos,      21
.equ CAN_F1R2_FB21_Msk,      0x1<<CAN_F1R2_FB21_Pos               @ 0x00200000
.equ CAN_F1R2_FB21,      CAN_F1R2_FB21_Msk               @ Filter bit 21
.equ CAN_F1R2_FB22_Pos,      22
.equ CAN_F1R2_FB22_Msk,      0x1<<CAN_F1R2_FB22_Pos               @ 0x00400000
.equ CAN_F1R2_FB22,      CAN_F1R2_FB22_Msk               @ Filter bit 22
.equ CAN_F1R2_FB23_Pos,      23
.equ CAN_F1R2_FB23_Msk,      0x1<<CAN_F1R2_FB23_Pos               @ 0x00800000
.equ CAN_F1R2_FB23,      CAN_F1R2_FB23_Msk               @ Filter bit 23
.equ CAN_F1R2_FB24_Pos,      24
.equ CAN_F1R2_FB24_Msk,      0x1<<CAN_F1R2_FB24_Pos               @ 0x01000000
.equ CAN_F1R2_FB24,      CAN_F1R2_FB24_Msk               @ Filter bit 24
.equ CAN_F1R2_FB25_Pos,      25
.equ CAN_F1R2_FB25_Msk,      0x1<<CAN_F1R2_FB25_Pos               @ 0x02000000
.equ CAN_F1R2_FB25,      CAN_F1R2_FB25_Msk               @ Filter bit 25
.equ CAN_F1R2_FB26_Pos,      26
.equ CAN_F1R2_FB26_Msk,      0x1<<CAN_F1R2_FB26_Pos               @ 0x04000000
.equ CAN_F1R2_FB26,      CAN_F1R2_FB26_Msk               @ Filter bit 26
.equ CAN_F1R2_FB27_Pos,      27
.equ CAN_F1R2_FB27_Msk,      0x1<<CAN_F1R2_FB27_Pos               @ 0x08000000
.equ CAN_F1R2_FB27,      CAN_F1R2_FB27_Msk               @ Filter bit 27
.equ CAN_F1R2_FB28_Pos,      28
.equ CAN_F1R2_FB28_Msk,      0x1<<CAN_F1R2_FB28_Pos               @ 0x10000000
.equ CAN_F1R2_FB28,      CAN_F1R2_FB28_Msk               @ Filter bit 28
.equ CAN_F1R2_FB29_Pos,      29
.equ CAN_F1R2_FB29_Msk,      0x1<<CAN_F1R2_FB29_Pos               @ 0x20000000
.equ CAN_F1R2_FB29,      CAN_F1R2_FB29_Msk               @ Filter bit 29
.equ CAN_F1R2_FB30_Pos,      30
.equ CAN_F1R2_FB30_Msk,      0x1<<CAN_F1R2_FB30_Pos               @ 0x40000000
.equ CAN_F1R2_FB30,      CAN_F1R2_FB30_Msk               @ Filter bit 30
.equ CAN_F1R2_FB31_Pos,      31
.equ CAN_F1R2_FB31_Msk,      0x1<<CAN_F1R2_FB31_Pos               @ 0x80000000
.equ CAN_F1R2_FB31,      CAN_F1R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F2R2 register ******************
.equ CAN_F2R2_FB0_Pos,      0
.equ CAN_F2R2_FB0_Msk,      0x1<<CAN_F2R2_FB0_Pos               @ 0x00000001
.equ CAN_F2R2_FB0,      CAN_F2R2_FB0_Msk               @ Filter bit 0
.equ CAN_F2R2_FB1_Pos,      1
.equ CAN_F2R2_FB1_Msk,      0x1<<CAN_F2R2_FB1_Pos               @ 0x00000002
.equ CAN_F2R2_FB1,      CAN_F2R2_FB1_Msk               @ Filter bit 1
.equ CAN_F2R2_FB2_Pos,      2
.equ CAN_F2R2_FB2_Msk,      0x1<<CAN_F2R2_FB2_Pos               @ 0x00000004
.equ CAN_F2R2_FB2,      CAN_F2R2_FB2_Msk               @ Filter bit 2
.equ CAN_F2R2_FB3_Pos,      3
.equ CAN_F2R2_FB3_Msk,      0x1<<CAN_F2R2_FB3_Pos               @ 0x00000008
.equ CAN_F2R2_FB3,      CAN_F2R2_FB3_Msk               @ Filter bit 3
.equ CAN_F2R2_FB4_Pos,      4
.equ CAN_F2R2_FB4_Msk,      0x1<<CAN_F2R2_FB4_Pos               @ 0x00000010
.equ CAN_F2R2_FB4,      CAN_F2R2_FB4_Msk               @ Filter bit 4
.equ CAN_F2R2_FB5_Pos,      5
.equ CAN_F2R2_FB5_Msk,      0x1<<CAN_F2R2_FB5_Pos               @ 0x00000020
.equ CAN_F2R2_FB5,      CAN_F2R2_FB5_Msk               @ Filter bit 5
.equ CAN_F2R2_FB6_Pos,      6
.equ CAN_F2R2_FB6_Msk,      0x1<<CAN_F2R2_FB6_Pos               @ 0x00000040
.equ CAN_F2R2_FB6,      CAN_F2R2_FB6_Msk               @ Filter bit 6
.equ CAN_F2R2_FB7_Pos,      7
.equ CAN_F2R2_FB7_Msk,      0x1<<CAN_F2R2_FB7_Pos               @ 0x00000080
.equ CAN_F2R2_FB7,      CAN_F2R2_FB7_Msk               @ Filter bit 7
.equ CAN_F2R2_FB8_Pos,      8
.equ CAN_F2R2_FB8_Msk,      0x1<<CAN_F2R2_FB8_Pos               @ 0x00000100
.equ CAN_F2R2_FB8,      CAN_F2R2_FB8_Msk               @ Filter bit 8
.equ CAN_F2R2_FB9_Pos,      9
.equ CAN_F2R2_FB9_Msk,      0x1<<CAN_F2R2_FB9_Pos               @ 0x00000200
.equ CAN_F2R2_FB9,      CAN_F2R2_FB9_Msk               @ Filter bit 9
.equ CAN_F2R2_FB10_Pos,      10
.equ CAN_F2R2_FB10_Msk,      0x1<<CAN_F2R2_FB10_Pos               @ 0x00000400
.equ CAN_F2R2_FB10,      CAN_F2R2_FB10_Msk               @ Filter bit 10
.equ CAN_F2R2_FB11_Pos,      11
.equ CAN_F2R2_FB11_Msk,      0x1<<CAN_F2R2_FB11_Pos               @ 0x00000800
.equ CAN_F2R2_FB11,      CAN_F2R2_FB11_Msk               @ Filter bit 11
.equ CAN_F2R2_FB12_Pos,      12
.equ CAN_F2R2_FB12_Msk,      0x1<<CAN_F2R2_FB12_Pos               @ 0x00001000
.equ CAN_F2R2_FB12,      CAN_F2R2_FB12_Msk               @ Filter bit 12
.equ CAN_F2R2_FB13_Pos,      13
.equ CAN_F2R2_FB13_Msk,      0x1<<CAN_F2R2_FB13_Pos               @ 0x00002000
.equ CAN_F2R2_FB13,      CAN_F2R2_FB13_Msk               @ Filter bit 13
.equ CAN_F2R2_FB14_Pos,      14
.equ CAN_F2R2_FB14_Msk,      0x1<<CAN_F2R2_FB14_Pos               @ 0x00004000
.equ CAN_F2R2_FB14,      CAN_F2R2_FB14_Msk               @ Filter bit 14
.equ CAN_F2R2_FB15_Pos,      15
.equ CAN_F2R2_FB15_Msk,      0x1<<CAN_F2R2_FB15_Pos               @ 0x00008000
.equ CAN_F2R2_FB15,      CAN_F2R2_FB15_Msk               @ Filter bit 15
.equ CAN_F2R2_FB16_Pos,      16
.equ CAN_F2R2_FB16_Msk,      0x1<<CAN_F2R2_FB16_Pos               @ 0x00010000
.equ CAN_F2R2_FB16,      CAN_F2R2_FB16_Msk               @ Filter bit 16
.equ CAN_F2R2_FB17_Pos,      17
.equ CAN_F2R2_FB17_Msk,      0x1<<CAN_F2R2_FB17_Pos               @ 0x00020000
.equ CAN_F2R2_FB17,      CAN_F2R2_FB17_Msk               @ Filter bit 17
.equ CAN_F2R2_FB18_Pos,      18
.equ CAN_F2R2_FB18_Msk,      0x1<<CAN_F2R2_FB18_Pos               @ 0x00040000
.equ CAN_F2R2_FB18,      CAN_F2R2_FB18_Msk               @ Filter bit 18
.equ CAN_F2R2_FB19_Pos,      19
.equ CAN_F2R2_FB19_Msk,      0x1<<CAN_F2R2_FB19_Pos               @ 0x00080000
.equ CAN_F2R2_FB19,      CAN_F2R2_FB19_Msk               @ Filter bit 19
.equ CAN_F2R2_FB20_Pos,      20
.equ CAN_F2R2_FB20_Msk,      0x1<<CAN_F2R2_FB20_Pos               @ 0x00100000
.equ CAN_F2R2_FB20,      CAN_F2R2_FB20_Msk               @ Filter bit 20
.equ CAN_F2R2_FB21_Pos,      21
.equ CAN_F2R2_FB21_Msk,      0x1<<CAN_F2R2_FB21_Pos               @ 0x00200000
.equ CAN_F2R2_FB21,      CAN_F2R2_FB21_Msk               @ Filter bit 21
.equ CAN_F2R2_FB22_Pos,      22
.equ CAN_F2R2_FB22_Msk,      0x1<<CAN_F2R2_FB22_Pos               @ 0x00400000
.equ CAN_F2R2_FB22,      CAN_F2R2_FB22_Msk               @ Filter bit 22
.equ CAN_F2R2_FB23_Pos,      23
.equ CAN_F2R2_FB23_Msk,      0x1<<CAN_F2R2_FB23_Pos               @ 0x00800000
.equ CAN_F2R2_FB23,      CAN_F2R2_FB23_Msk               @ Filter bit 23
.equ CAN_F2R2_FB24_Pos,      24
.equ CAN_F2R2_FB24_Msk,      0x1<<CAN_F2R2_FB24_Pos               @ 0x01000000
.equ CAN_F2R2_FB24,      CAN_F2R2_FB24_Msk               @ Filter bit 24
.equ CAN_F2R2_FB25_Pos,      25
.equ CAN_F2R2_FB25_Msk,      0x1<<CAN_F2R2_FB25_Pos               @ 0x02000000
.equ CAN_F2R2_FB25,      CAN_F2R2_FB25_Msk               @ Filter bit 25
.equ CAN_F2R2_FB26_Pos,      26
.equ CAN_F2R2_FB26_Msk,      0x1<<CAN_F2R2_FB26_Pos               @ 0x04000000
.equ CAN_F2R2_FB26,      CAN_F2R2_FB26_Msk               @ Filter bit 26
.equ CAN_F2R2_FB27_Pos,      27
.equ CAN_F2R2_FB27_Msk,      0x1<<CAN_F2R2_FB27_Pos               @ 0x08000000
.equ CAN_F2R2_FB27,      CAN_F2R2_FB27_Msk               @ Filter bit 27
.equ CAN_F2R2_FB28_Pos,      28
.equ CAN_F2R2_FB28_Msk,      0x1<<CAN_F2R2_FB28_Pos               @ 0x10000000
.equ CAN_F2R2_FB28,      CAN_F2R2_FB28_Msk               @ Filter bit 28
.equ CAN_F2R2_FB29_Pos,      29
.equ CAN_F2R2_FB29_Msk,      0x1<<CAN_F2R2_FB29_Pos               @ 0x20000000
.equ CAN_F2R2_FB29,      CAN_F2R2_FB29_Msk               @ Filter bit 29
.equ CAN_F2R2_FB30_Pos,      30
.equ CAN_F2R2_FB30_Msk,      0x1<<CAN_F2R2_FB30_Pos               @ 0x40000000
.equ CAN_F2R2_FB30,      CAN_F2R2_FB30_Msk               @ Filter bit 30
.equ CAN_F2R2_FB31_Pos,      31
.equ CAN_F2R2_FB31_Msk,      0x1<<CAN_F2R2_FB31_Pos               @ 0x80000000
.equ CAN_F2R2_FB31,      CAN_F2R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F3R2 register ******************
.equ CAN_F3R2_FB0_Pos,      0
.equ CAN_F3R2_FB0_Msk,      0x1<<CAN_F3R2_FB0_Pos               @ 0x00000001
.equ CAN_F3R2_FB0,      CAN_F3R2_FB0_Msk               @ Filter bit 0
.equ CAN_F3R2_FB1_Pos,      1
.equ CAN_F3R2_FB1_Msk,      0x1<<CAN_F3R2_FB1_Pos               @ 0x00000002
.equ CAN_F3R2_FB1,      CAN_F3R2_FB1_Msk               @ Filter bit 1
.equ CAN_F3R2_FB2_Pos,      2
.equ CAN_F3R2_FB2_Msk,      0x1<<CAN_F3R2_FB2_Pos               @ 0x00000004
.equ CAN_F3R2_FB2,      CAN_F3R2_FB2_Msk               @ Filter bit 2
.equ CAN_F3R2_FB3_Pos,      3
.equ CAN_F3R2_FB3_Msk,      0x1<<CAN_F3R2_FB3_Pos               @ 0x00000008
.equ CAN_F3R2_FB3,      CAN_F3R2_FB3_Msk               @ Filter bit 3
.equ CAN_F3R2_FB4_Pos,      4
.equ CAN_F3R2_FB4_Msk,      0x1<<CAN_F3R2_FB4_Pos               @ 0x00000010
.equ CAN_F3R2_FB4,      CAN_F3R2_FB4_Msk               @ Filter bit 4
.equ CAN_F3R2_FB5_Pos,      5
.equ CAN_F3R2_FB5_Msk,      0x1<<CAN_F3R2_FB5_Pos               @ 0x00000020
.equ CAN_F3R2_FB5,      CAN_F3R2_FB5_Msk               @ Filter bit 5
.equ CAN_F3R2_FB6_Pos,      6
.equ CAN_F3R2_FB6_Msk,      0x1<<CAN_F3R2_FB6_Pos               @ 0x00000040
.equ CAN_F3R2_FB6,      CAN_F3R2_FB6_Msk               @ Filter bit 6
.equ CAN_F3R2_FB7_Pos,      7
.equ CAN_F3R2_FB7_Msk,      0x1<<CAN_F3R2_FB7_Pos               @ 0x00000080
.equ CAN_F3R2_FB7,      CAN_F3R2_FB7_Msk               @ Filter bit 7
.equ CAN_F3R2_FB8_Pos,      8
.equ CAN_F3R2_FB8_Msk,      0x1<<CAN_F3R2_FB8_Pos               @ 0x00000100
.equ CAN_F3R2_FB8,      CAN_F3R2_FB8_Msk               @ Filter bit 8
.equ CAN_F3R2_FB9_Pos,      9
.equ CAN_F3R2_FB9_Msk,      0x1<<CAN_F3R2_FB9_Pos               @ 0x00000200
.equ CAN_F3R2_FB9,      CAN_F3R2_FB9_Msk               @ Filter bit 9
.equ CAN_F3R2_FB10_Pos,      10
.equ CAN_F3R2_FB10_Msk,      0x1<<CAN_F3R2_FB10_Pos               @ 0x00000400
.equ CAN_F3R2_FB10,      CAN_F3R2_FB10_Msk               @ Filter bit 10
.equ CAN_F3R2_FB11_Pos,      11
.equ CAN_F3R2_FB11_Msk,      0x1<<CAN_F3R2_FB11_Pos               @ 0x00000800
.equ CAN_F3R2_FB11,      CAN_F3R2_FB11_Msk               @ Filter bit 11
.equ CAN_F3R2_FB12_Pos,      12
.equ CAN_F3R2_FB12_Msk,      0x1<<CAN_F3R2_FB12_Pos               @ 0x00001000
.equ CAN_F3R2_FB12,      CAN_F3R2_FB12_Msk               @ Filter bit 12
.equ CAN_F3R2_FB13_Pos,      13
.equ CAN_F3R2_FB13_Msk,      0x1<<CAN_F3R2_FB13_Pos               @ 0x00002000
.equ CAN_F3R2_FB13,      CAN_F3R2_FB13_Msk               @ Filter bit 13
.equ CAN_F3R2_FB14_Pos,      14
.equ CAN_F3R2_FB14_Msk,      0x1<<CAN_F3R2_FB14_Pos               @ 0x00004000
.equ CAN_F3R2_FB14,      CAN_F3R2_FB14_Msk               @ Filter bit 14
.equ CAN_F3R2_FB15_Pos,      15
.equ CAN_F3R2_FB15_Msk,      0x1<<CAN_F3R2_FB15_Pos               @ 0x00008000
.equ CAN_F3R2_FB15,      CAN_F3R2_FB15_Msk               @ Filter bit 15
.equ CAN_F3R2_FB16_Pos,      16
.equ CAN_F3R2_FB16_Msk,      0x1<<CAN_F3R2_FB16_Pos               @ 0x00010000
.equ CAN_F3R2_FB16,      CAN_F3R2_FB16_Msk               @ Filter bit 16
.equ CAN_F3R2_FB17_Pos,      17
.equ CAN_F3R2_FB17_Msk,      0x1<<CAN_F3R2_FB17_Pos               @ 0x00020000
.equ CAN_F3R2_FB17,      CAN_F3R2_FB17_Msk               @ Filter bit 17
.equ CAN_F3R2_FB18_Pos,      18
.equ CAN_F3R2_FB18_Msk,      0x1<<CAN_F3R2_FB18_Pos               @ 0x00040000
.equ CAN_F3R2_FB18,      CAN_F3R2_FB18_Msk               @ Filter bit 18
.equ CAN_F3R2_FB19_Pos,      19
.equ CAN_F3R2_FB19_Msk,      0x1<<CAN_F3R2_FB19_Pos               @ 0x00080000
.equ CAN_F3R2_FB19,      CAN_F3R2_FB19_Msk               @ Filter bit 19
.equ CAN_F3R2_FB20_Pos,      20
.equ CAN_F3R2_FB20_Msk,      0x1<<CAN_F3R2_FB20_Pos               @ 0x00100000
.equ CAN_F3R2_FB20,      CAN_F3R2_FB20_Msk               @ Filter bit 20
.equ CAN_F3R2_FB21_Pos,      21
.equ CAN_F3R2_FB21_Msk,      0x1<<CAN_F3R2_FB21_Pos               @ 0x00200000
.equ CAN_F3R2_FB21,      CAN_F3R2_FB21_Msk               @ Filter bit 21
.equ CAN_F3R2_FB22_Pos,      22
.equ CAN_F3R2_FB22_Msk,      0x1<<CAN_F3R2_FB22_Pos               @ 0x00400000
.equ CAN_F3R2_FB22,      CAN_F3R2_FB22_Msk               @ Filter bit 22
.equ CAN_F3R2_FB23_Pos,      23
.equ CAN_F3R2_FB23_Msk,      0x1<<CAN_F3R2_FB23_Pos               @ 0x00800000
.equ CAN_F3R2_FB23,      CAN_F3R2_FB23_Msk               @ Filter bit 23
.equ CAN_F3R2_FB24_Pos,      24
.equ CAN_F3R2_FB24_Msk,      0x1<<CAN_F3R2_FB24_Pos               @ 0x01000000
.equ CAN_F3R2_FB24,      CAN_F3R2_FB24_Msk               @ Filter bit 24
.equ CAN_F3R2_FB25_Pos,      25
.equ CAN_F3R2_FB25_Msk,      0x1<<CAN_F3R2_FB25_Pos               @ 0x02000000
.equ CAN_F3R2_FB25,      CAN_F3R2_FB25_Msk               @ Filter bit 25
.equ CAN_F3R2_FB26_Pos,      26
.equ CAN_F3R2_FB26_Msk,      0x1<<CAN_F3R2_FB26_Pos               @ 0x04000000
.equ CAN_F3R2_FB26,      CAN_F3R2_FB26_Msk               @ Filter bit 26
.equ CAN_F3R2_FB27_Pos,      27
.equ CAN_F3R2_FB27_Msk,      0x1<<CAN_F3R2_FB27_Pos               @ 0x08000000
.equ CAN_F3R2_FB27,      CAN_F3R2_FB27_Msk               @ Filter bit 27
.equ CAN_F3R2_FB28_Pos,      28
.equ CAN_F3R2_FB28_Msk,      0x1<<CAN_F3R2_FB28_Pos               @ 0x10000000
.equ CAN_F3R2_FB28,      CAN_F3R2_FB28_Msk               @ Filter bit 28
.equ CAN_F3R2_FB29_Pos,      29
.equ CAN_F3R2_FB29_Msk,      0x1<<CAN_F3R2_FB29_Pos               @ 0x20000000
.equ CAN_F3R2_FB29,      CAN_F3R2_FB29_Msk               @ Filter bit 29
.equ CAN_F3R2_FB30_Pos,      30
.equ CAN_F3R2_FB30_Msk,      0x1<<CAN_F3R2_FB30_Pos               @ 0x40000000
.equ CAN_F3R2_FB30,      CAN_F3R2_FB30_Msk               @ Filter bit 30
.equ CAN_F3R2_FB31_Pos,      31
.equ CAN_F3R2_FB31_Msk,      0x1<<CAN_F3R2_FB31_Pos               @ 0x80000000
.equ CAN_F3R2_FB31,      CAN_F3R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F4R2 register ******************
.equ CAN_F4R2_FB0_Pos,      0
.equ CAN_F4R2_FB0_Msk,      0x1<<CAN_F4R2_FB0_Pos               @ 0x00000001
.equ CAN_F4R2_FB0,      CAN_F4R2_FB0_Msk               @ Filter bit 0
.equ CAN_F4R2_FB1_Pos,      1
.equ CAN_F4R2_FB1_Msk,      0x1<<CAN_F4R2_FB1_Pos               @ 0x00000002
.equ CAN_F4R2_FB1,      CAN_F4R2_FB1_Msk               @ Filter bit 1
.equ CAN_F4R2_FB2_Pos,      2
.equ CAN_F4R2_FB2_Msk,      0x1<<CAN_F4R2_FB2_Pos               @ 0x00000004
.equ CAN_F4R2_FB2,      CAN_F4R2_FB2_Msk               @ Filter bit 2
.equ CAN_F4R2_FB3_Pos,      3
.equ CAN_F4R2_FB3_Msk,      0x1<<CAN_F4R2_FB3_Pos               @ 0x00000008
.equ CAN_F4R2_FB3,      CAN_F4R2_FB3_Msk               @ Filter bit 3
.equ CAN_F4R2_FB4_Pos,      4
.equ CAN_F4R2_FB4_Msk,      0x1<<CAN_F4R2_FB4_Pos               @ 0x00000010
.equ CAN_F4R2_FB4,      CAN_F4R2_FB4_Msk               @ Filter bit 4
.equ CAN_F4R2_FB5_Pos,      5
.equ CAN_F4R2_FB5_Msk,      0x1<<CAN_F4R2_FB5_Pos               @ 0x00000020
.equ CAN_F4R2_FB5,      CAN_F4R2_FB5_Msk               @ Filter bit 5
.equ CAN_F4R2_FB6_Pos,      6
.equ CAN_F4R2_FB6_Msk,      0x1<<CAN_F4R2_FB6_Pos               @ 0x00000040
.equ CAN_F4R2_FB6,      CAN_F4R2_FB6_Msk               @ Filter bit 6
.equ CAN_F4R2_FB7_Pos,      7
.equ CAN_F4R2_FB7_Msk,      0x1<<CAN_F4R2_FB7_Pos               @ 0x00000080
.equ CAN_F4R2_FB7,      CAN_F4R2_FB7_Msk               @ Filter bit 7
.equ CAN_F4R2_FB8_Pos,      8
.equ CAN_F4R2_FB8_Msk,      0x1<<CAN_F4R2_FB8_Pos               @ 0x00000100
.equ CAN_F4R2_FB8,      CAN_F4R2_FB8_Msk               @ Filter bit 8
.equ CAN_F4R2_FB9_Pos,      9
.equ CAN_F4R2_FB9_Msk,      0x1<<CAN_F4R2_FB9_Pos               @ 0x00000200
.equ CAN_F4R2_FB9,      CAN_F4R2_FB9_Msk               @ Filter bit 9
.equ CAN_F4R2_FB10_Pos,      10
.equ CAN_F4R2_FB10_Msk,      0x1<<CAN_F4R2_FB10_Pos               @ 0x00000400
.equ CAN_F4R2_FB10,      CAN_F4R2_FB10_Msk               @ Filter bit 10
.equ CAN_F4R2_FB11_Pos,      11
.equ CAN_F4R2_FB11_Msk,      0x1<<CAN_F4R2_FB11_Pos               @ 0x00000800
.equ CAN_F4R2_FB11,      CAN_F4R2_FB11_Msk               @ Filter bit 11
.equ CAN_F4R2_FB12_Pos,      12
.equ CAN_F4R2_FB12_Msk,      0x1<<CAN_F4R2_FB12_Pos               @ 0x00001000
.equ CAN_F4R2_FB12,      CAN_F4R2_FB12_Msk               @ Filter bit 12
.equ CAN_F4R2_FB13_Pos,      13
.equ CAN_F4R2_FB13_Msk,      0x1<<CAN_F4R2_FB13_Pos               @ 0x00002000
.equ CAN_F4R2_FB13,      CAN_F4R2_FB13_Msk               @ Filter bit 13
.equ CAN_F4R2_FB14_Pos,      14
.equ CAN_F4R2_FB14_Msk,      0x1<<CAN_F4R2_FB14_Pos               @ 0x00004000
.equ CAN_F4R2_FB14,      CAN_F4R2_FB14_Msk               @ Filter bit 14
.equ CAN_F4R2_FB15_Pos,      15
.equ CAN_F4R2_FB15_Msk,      0x1<<CAN_F4R2_FB15_Pos               @ 0x00008000
.equ CAN_F4R2_FB15,      CAN_F4R2_FB15_Msk               @ Filter bit 15
.equ CAN_F4R2_FB16_Pos,      16
.equ CAN_F4R2_FB16_Msk,      0x1<<CAN_F4R2_FB16_Pos               @ 0x00010000
.equ CAN_F4R2_FB16,      CAN_F4R2_FB16_Msk               @ Filter bit 16
.equ CAN_F4R2_FB17_Pos,      17
.equ CAN_F4R2_FB17_Msk,      0x1<<CAN_F4R2_FB17_Pos               @ 0x00020000
.equ CAN_F4R2_FB17,      CAN_F4R2_FB17_Msk               @ Filter bit 17
.equ CAN_F4R2_FB18_Pos,      18
.equ CAN_F4R2_FB18_Msk,      0x1<<CAN_F4R2_FB18_Pos               @ 0x00040000
.equ CAN_F4R2_FB18,      CAN_F4R2_FB18_Msk               @ Filter bit 18
.equ CAN_F4R2_FB19_Pos,      19
.equ CAN_F4R2_FB19_Msk,      0x1<<CAN_F4R2_FB19_Pos               @ 0x00080000
.equ CAN_F4R2_FB19,      CAN_F4R2_FB19_Msk               @ Filter bit 19
.equ CAN_F4R2_FB20_Pos,      20
.equ CAN_F4R2_FB20_Msk,      0x1<<CAN_F4R2_FB20_Pos               @ 0x00100000
.equ CAN_F4R2_FB20,      CAN_F4R2_FB20_Msk               @ Filter bit 20
.equ CAN_F4R2_FB21_Pos,      21
.equ CAN_F4R2_FB21_Msk,      0x1<<CAN_F4R2_FB21_Pos               @ 0x00200000
.equ CAN_F4R2_FB21,      CAN_F4R2_FB21_Msk               @ Filter bit 21
.equ CAN_F4R2_FB22_Pos,      22
.equ CAN_F4R2_FB22_Msk,      0x1<<CAN_F4R2_FB22_Pos               @ 0x00400000
.equ CAN_F4R2_FB22,      CAN_F4R2_FB22_Msk               @ Filter bit 22
.equ CAN_F4R2_FB23_Pos,      23
.equ CAN_F4R2_FB23_Msk,      0x1<<CAN_F4R2_FB23_Pos               @ 0x00800000
.equ CAN_F4R2_FB23,      CAN_F4R2_FB23_Msk               @ Filter bit 23
.equ CAN_F4R2_FB24_Pos,      24
.equ CAN_F4R2_FB24_Msk,      0x1<<CAN_F4R2_FB24_Pos               @ 0x01000000
.equ CAN_F4R2_FB24,      CAN_F4R2_FB24_Msk               @ Filter bit 24
.equ CAN_F4R2_FB25_Pos,      25
.equ CAN_F4R2_FB25_Msk,      0x1<<CAN_F4R2_FB25_Pos               @ 0x02000000
.equ CAN_F4R2_FB25,      CAN_F4R2_FB25_Msk               @ Filter bit 25
.equ CAN_F4R2_FB26_Pos,      26
.equ CAN_F4R2_FB26_Msk,      0x1<<CAN_F4R2_FB26_Pos               @ 0x04000000
.equ CAN_F4R2_FB26,      CAN_F4R2_FB26_Msk               @ Filter bit 26
.equ CAN_F4R2_FB27_Pos,      27
.equ CAN_F4R2_FB27_Msk,      0x1<<CAN_F4R2_FB27_Pos               @ 0x08000000
.equ CAN_F4R2_FB27,      CAN_F4R2_FB27_Msk               @ Filter bit 27
.equ CAN_F4R2_FB28_Pos,      28
.equ CAN_F4R2_FB28_Msk,      0x1<<CAN_F4R2_FB28_Pos               @ 0x10000000
.equ CAN_F4R2_FB28,      CAN_F4R2_FB28_Msk               @ Filter bit 28
.equ CAN_F4R2_FB29_Pos,      29
.equ CAN_F4R2_FB29_Msk,      0x1<<CAN_F4R2_FB29_Pos               @ 0x20000000
.equ CAN_F4R2_FB29,      CAN_F4R2_FB29_Msk               @ Filter bit 29
.equ CAN_F4R2_FB30_Pos,      30
.equ CAN_F4R2_FB30_Msk,      0x1<<CAN_F4R2_FB30_Pos               @ 0x40000000
.equ CAN_F4R2_FB30,      CAN_F4R2_FB30_Msk               @ Filter bit 30
.equ CAN_F4R2_FB31_Pos,      31
.equ CAN_F4R2_FB31_Msk,      0x1<<CAN_F4R2_FB31_Pos               @ 0x80000000
.equ CAN_F4R2_FB31,      CAN_F4R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F5R2 register ******************
.equ CAN_F5R2_FB0_Pos,      0
.equ CAN_F5R2_FB0_Msk,      0x1<<CAN_F5R2_FB0_Pos               @ 0x00000001
.equ CAN_F5R2_FB0,      CAN_F5R2_FB0_Msk               @ Filter bit 0
.equ CAN_F5R2_FB1_Pos,      1
.equ CAN_F5R2_FB1_Msk,      0x1<<CAN_F5R2_FB1_Pos               @ 0x00000002
.equ CAN_F5R2_FB1,      CAN_F5R2_FB1_Msk               @ Filter bit 1
.equ CAN_F5R2_FB2_Pos,      2
.equ CAN_F5R2_FB2_Msk,      0x1<<CAN_F5R2_FB2_Pos               @ 0x00000004
.equ CAN_F5R2_FB2,      CAN_F5R2_FB2_Msk               @ Filter bit 2
.equ CAN_F5R2_FB3_Pos,      3
.equ CAN_F5R2_FB3_Msk,      0x1<<CAN_F5R2_FB3_Pos               @ 0x00000008
.equ CAN_F5R2_FB3,      CAN_F5R2_FB3_Msk               @ Filter bit 3
.equ CAN_F5R2_FB4_Pos,      4
.equ CAN_F5R2_FB4_Msk,      0x1<<CAN_F5R2_FB4_Pos               @ 0x00000010
.equ CAN_F5R2_FB4,      CAN_F5R2_FB4_Msk               @ Filter bit 4
.equ CAN_F5R2_FB5_Pos,      5
.equ CAN_F5R2_FB5_Msk,      0x1<<CAN_F5R2_FB5_Pos               @ 0x00000020
.equ CAN_F5R2_FB5,      CAN_F5R2_FB5_Msk               @ Filter bit 5
.equ CAN_F5R2_FB6_Pos,      6
.equ CAN_F5R2_FB6_Msk,      0x1<<CAN_F5R2_FB6_Pos               @ 0x00000040
.equ CAN_F5R2_FB6,      CAN_F5R2_FB6_Msk               @ Filter bit 6
.equ CAN_F5R2_FB7_Pos,      7
.equ CAN_F5R2_FB7_Msk,      0x1<<CAN_F5R2_FB7_Pos               @ 0x00000080
.equ CAN_F5R2_FB7,      CAN_F5R2_FB7_Msk               @ Filter bit 7
.equ CAN_F5R2_FB8_Pos,      8
.equ CAN_F5R2_FB8_Msk,      0x1<<CAN_F5R2_FB8_Pos               @ 0x00000100
.equ CAN_F5R2_FB8,      CAN_F5R2_FB8_Msk               @ Filter bit 8
.equ CAN_F5R2_FB9_Pos,      9
.equ CAN_F5R2_FB9_Msk,      0x1<<CAN_F5R2_FB9_Pos               @ 0x00000200
.equ CAN_F5R2_FB9,      CAN_F5R2_FB9_Msk               @ Filter bit 9
.equ CAN_F5R2_FB10_Pos,      10
.equ CAN_F5R2_FB10_Msk,      0x1<<CAN_F5R2_FB10_Pos               @ 0x00000400
.equ CAN_F5R2_FB10,      CAN_F5R2_FB10_Msk               @ Filter bit 10
.equ CAN_F5R2_FB11_Pos,      11
.equ CAN_F5R2_FB11_Msk,      0x1<<CAN_F5R2_FB11_Pos               @ 0x00000800
.equ CAN_F5R2_FB11,      CAN_F5R2_FB11_Msk               @ Filter bit 11
.equ CAN_F5R2_FB12_Pos,      12
.equ CAN_F5R2_FB12_Msk,      0x1<<CAN_F5R2_FB12_Pos               @ 0x00001000
.equ CAN_F5R2_FB12,      CAN_F5R2_FB12_Msk               @ Filter bit 12
.equ CAN_F5R2_FB13_Pos,      13
.equ CAN_F5R2_FB13_Msk,      0x1<<CAN_F5R2_FB13_Pos               @ 0x00002000
.equ CAN_F5R2_FB13,      CAN_F5R2_FB13_Msk               @ Filter bit 13
.equ CAN_F5R2_FB14_Pos,      14
.equ CAN_F5R2_FB14_Msk,      0x1<<CAN_F5R2_FB14_Pos               @ 0x00004000
.equ CAN_F5R2_FB14,      CAN_F5R2_FB14_Msk               @ Filter bit 14
.equ CAN_F5R2_FB15_Pos,      15
.equ CAN_F5R2_FB15_Msk,      0x1<<CAN_F5R2_FB15_Pos               @ 0x00008000
.equ CAN_F5R2_FB15,      CAN_F5R2_FB15_Msk               @ Filter bit 15
.equ CAN_F5R2_FB16_Pos,      16
.equ CAN_F5R2_FB16_Msk,      0x1<<CAN_F5R2_FB16_Pos               @ 0x00010000
.equ CAN_F5R2_FB16,      CAN_F5R2_FB16_Msk               @ Filter bit 16
.equ CAN_F5R2_FB17_Pos,      17
.equ CAN_F5R2_FB17_Msk,      0x1<<CAN_F5R2_FB17_Pos               @ 0x00020000
.equ CAN_F5R2_FB17,      CAN_F5R2_FB17_Msk               @ Filter bit 17
.equ CAN_F5R2_FB18_Pos,      18
.equ CAN_F5R2_FB18_Msk,      0x1<<CAN_F5R2_FB18_Pos               @ 0x00040000
.equ CAN_F5R2_FB18,      CAN_F5R2_FB18_Msk               @ Filter bit 18
.equ CAN_F5R2_FB19_Pos,      19
.equ CAN_F5R2_FB19_Msk,      0x1<<CAN_F5R2_FB19_Pos               @ 0x00080000
.equ CAN_F5R2_FB19,      CAN_F5R2_FB19_Msk               @ Filter bit 19
.equ CAN_F5R2_FB20_Pos,      20
.equ CAN_F5R2_FB20_Msk,      0x1<<CAN_F5R2_FB20_Pos               @ 0x00100000
.equ CAN_F5R2_FB20,      CAN_F5R2_FB20_Msk               @ Filter bit 20
.equ CAN_F5R2_FB21_Pos,      21
.equ CAN_F5R2_FB21_Msk,      0x1<<CAN_F5R2_FB21_Pos               @ 0x00200000
.equ CAN_F5R2_FB21,      CAN_F5R2_FB21_Msk               @ Filter bit 21
.equ CAN_F5R2_FB22_Pos,      22
.equ CAN_F5R2_FB22_Msk,      0x1<<CAN_F5R2_FB22_Pos               @ 0x00400000
.equ CAN_F5R2_FB22,      CAN_F5R2_FB22_Msk               @ Filter bit 22
.equ CAN_F5R2_FB23_Pos,      23
.equ CAN_F5R2_FB23_Msk,      0x1<<CAN_F5R2_FB23_Pos               @ 0x00800000
.equ CAN_F5R2_FB23,      CAN_F5R2_FB23_Msk               @ Filter bit 23
.equ CAN_F5R2_FB24_Pos,      24
.equ CAN_F5R2_FB24_Msk,      0x1<<CAN_F5R2_FB24_Pos               @ 0x01000000
.equ CAN_F5R2_FB24,      CAN_F5R2_FB24_Msk               @ Filter bit 24
.equ CAN_F5R2_FB25_Pos,      25
.equ CAN_F5R2_FB25_Msk,      0x1<<CAN_F5R2_FB25_Pos               @ 0x02000000
.equ CAN_F5R2_FB25,      CAN_F5R2_FB25_Msk               @ Filter bit 25
.equ CAN_F5R2_FB26_Pos,      26
.equ CAN_F5R2_FB26_Msk,      0x1<<CAN_F5R2_FB26_Pos               @ 0x04000000
.equ CAN_F5R2_FB26,      CAN_F5R2_FB26_Msk               @ Filter bit 26
.equ CAN_F5R2_FB27_Pos,      27
.equ CAN_F5R2_FB27_Msk,      0x1<<CAN_F5R2_FB27_Pos               @ 0x08000000
.equ CAN_F5R2_FB27,      CAN_F5R2_FB27_Msk               @ Filter bit 27
.equ CAN_F5R2_FB28_Pos,      28
.equ CAN_F5R2_FB28_Msk,      0x1<<CAN_F5R2_FB28_Pos               @ 0x10000000
.equ CAN_F5R2_FB28,      CAN_F5R2_FB28_Msk               @ Filter bit 28
.equ CAN_F5R2_FB29_Pos,      29
.equ CAN_F5R2_FB29_Msk,      0x1<<CAN_F5R2_FB29_Pos               @ 0x20000000
.equ CAN_F5R2_FB29,      CAN_F5R2_FB29_Msk               @ Filter bit 29
.equ CAN_F5R2_FB30_Pos,      30
.equ CAN_F5R2_FB30_Msk,      0x1<<CAN_F5R2_FB30_Pos               @ 0x40000000
.equ CAN_F5R2_FB30,      CAN_F5R2_FB30_Msk               @ Filter bit 30
.equ CAN_F5R2_FB31_Pos,      31
.equ CAN_F5R2_FB31_Msk,      0x1<<CAN_F5R2_FB31_Pos               @ 0x80000000
.equ CAN_F5R2_FB31,      CAN_F5R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F6R2 register ******************
.equ CAN_F6R2_FB0_Pos,      0
.equ CAN_F6R2_FB0_Msk,      0x1<<CAN_F6R2_FB0_Pos               @ 0x00000001
.equ CAN_F6R2_FB0,      CAN_F6R2_FB0_Msk               @ Filter bit 0
.equ CAN_F6R2_FB1_Pos,      1
.equ CAN_F6R2_FB1_Msk,      0x1<<CAN_F6R2_FB1_Pos               @ 0x00000002
.equ CAN_F6R2_FB1,      CAN_F6R2_FB1_Msk               @ Filter bit 1
.equ CAN_F6R2_FB2_Pos,      2
.equ CAN_F6R2_FB2_Msk,      0x1<<CAN_F6R2_FB2_Pos               @ 0x00000004
.equ CAN_F6R2_FB2,      CAN_F6R2_FB2_Msk               @ Filter bit 2
.equ CAN_F6R2_FB3_Pos,      3
.equ CAN_F6R2_FB3_Msk,      0x1<<CAN_F6R2_FB3_Pos               @ 0x00000008
.equ CAN_F6R2_FB3,      CAN_F6R2_FB3_Msk               @ Filter bit 3
.equ CAN_F6R2_FB4_Pos,      4
.equ CAN_F6R2_FB4_Msk,      0x1<<CAN_F6R2_FB4_Pos               @ 0x00000010
.equ CAN_F6R2_FB4,      CAN_F6R2_FB4_Msk               @ Filter bit 4
.equ CAN_F6R2_FB5_Pos,      5
.equ CAN_F6R2_FB5_Msk,      0x1<<CAN_F6R2_FB5_Pos               @ 0x00000020
.equ CAN_F6R2_FB5,      CAN_F6R2_FB5_Msk               @ Filter bit 5
.equ CAN_F6R2_FB6_Pos,      6
.equ CAN_F6R2_FB6_Msk,      0x1<<CAN_F6R2_FB6_Pos               @ 0x00000040
.equ CAN_F6R2_FB6,      CAN_F6R2_FB6_Msk               @ Filter bit 6
.equ CAN_F6R2_FB7_Pos,      7
.equ CAN_F6R2_FB7_Msk,      0x1<<CAN_F6R2_FB7_Pos               @ 0x00000080
.equ CAN_F6R2_FB7,      CAN_F6R2_FB7_Msk               @ Filter bit 7
.equ CAN_F6R2_FB8_Pos,      8
.equ CAN_F6R2_FB8_Msk,      0x1<<CAN_F6R2_FB8_Pos               @ 0x00000100
.equ CAN_F6R2_FB8,      CAN_F6R2_FB8_Msk               @ Filter bit 8
.equ CAN_F6R2_FB9_Pos,      9
.equ CAN_F6R2_FB9_Msk,      0x1<<CAN_F6R2_FB9_Pos               @ 0x00000200
.equ CAN_F6R2_FB9,      CAN_F6R2_FB9_Msk               @ Filter bit 9
.equ CAN_F6R2_FB10_Pos,      10
.equ CAN_F6R2_FB10_Msk,      0x1<<CAN_F6R2_FB10_Pos               @ 0x00000400
.equ CAN_F6R2_FB10,      CAN_F6R2_FB10_Msk               @ Filter bit 10
.equ CAN_F6R2_FB11_Pos,      11
.equ CAN_F6R2_FB11_Msk,      0x1<<CAN_F6R2_FB11_Pos               @ 0x00000800
.equ CAN_F6R2_FB11,      CAN_F6R2_FB11_Msk               @ Filter bit 11
.equ CAN_F6R2_FB12_Pos,      12
.equ CAN_F6R2_FB12_Msk,      0x1<<CAN_F6R2_FB12_Pos               @ 0x00001000
.equ CAN_F6R2_FB12,      CAN_F6R2_FB12_Msk               @ Filter bit 12
.equ CAN_F6R2_FB13_Pos,      13
.equ CAN_F6R2_FB13_Msk,      0x1<<CAN_F6R2_FB13_Pos               @ 0x00002000
.equ CAN_F6R2_FB13,      CAN_F6R2_FB13_Msk               @ Filter bit 13
.equ CAN_F6R2_FB14_Pos,      14
.equ CAN_F6R2_FB14_Msk,      0x1<<CAN_F6R2_FB14_Pos               @ 0x00004000
.equ CAN_F6R2_FB14,      CAN_F6R2_FB14_Msk               @ Filter bit 14
.equ CAN_F6R2_FB15_Pos,      15
.equ CAN_F6R2_FB15_Msk,      0x1<<CAN_F6R2_FB15_Pos               @ 0x00008000
.equ CAN_F6R2_FB15,      CAN_F6R2_FB15_Msk               @ Filter bit 15
.equ CAN_F6R2_FB16_Pos,      16
.equ CAN_F6R2_FB16_Msk,      0x1<<CAN_F6R2_FB16_Pos               @ 0x00010000
.equ CAN_F6R2_FB16,      CAN_F6R2_FB16_Msk               @ Filter bit 16
.equ CAN_F6R2_FB17_Pos,      17
.equ CAN_F6R2_FB17_Msk,      0x1<<CAN_F6R2_FB17_Pos               @ 0x00020000
.equ CAN_F6R2_FB17,      CAN_F6R2_FB17_Msk               @ Filter bit 17
.equ CAN_F6R2_FB18_Pos,      18
.equ CAN_F6R2_FB18_Msk,      0x1<<CAN_F6R2_FB18_Pos               @ 0x00040000
.equ CAN_F6R2_FB18,      CAN_F6R2_FB18_Msk               @ Filter bit 18
.equ CAN_F6R2_FB19_Pos,      19
.equ CAN_F6R2_FB19_Msk,      0x1<<CAN_F6R2_FB19_Pos               @ 0x00080000
.equ CAN_F6R2_FB19,      CAN_F6R2_FB19_Msk               @ Filter bit 19
.equ CAN_F6R2_FB20_Pos,      20
.equ CAN_F6R2_FB20_Msk,      0x1<<CAN_F6R2_FB20_Pos               @ 0x00100000
.equ CAN_F6R2_FB20,      CAN_F6R2_FB20_Msk               @ Filter bit 20
.equ CAN_F6R2_FB21_Pos,      21
.equ CAN_F6R2_FB21_Msk,      0x1<<CAN_F6R2_FB21_Pos               @ 0x00200000
.equ CAN_F6R2_FB21,      CAN_F6R2_FB21_Msk               @ Filter bit 21
.equ CAN_F6R2_FB22_Pos,      22
.equ CAN_F6R2_FB22_Msk,      0x1<<CAN_F6R2_FB22_Pos               @ 0x00400000
.equ CAN_F6R2_FB22,      CAN_F6R2_FB22_Msk               @ Filter bit 22
.equ CAN_F6R2_FB23_Pos,      23
.equ CAN_F6R2_FB23_Msk,      0x1<<CAN_F6R2_FB23_Pos               @ 0x00800000
.equ CAN_F6R2_FB23,      CAN_F6R2_FB23_Msk               @ Filter bit 23
.equ CAN_F6R2_FB24_Pos,      24
.equ CAN_F6R2_FB24_Msk,      0x1<<CAN_F6R2_FB24_Pos               @ 0x01000000
.equ CAN_F6R2_FB24,      CAN_F6R2_FB24_Msk               @ Filter bit 24
.equ CAN_F6R2_FB25_Pos,      25
.equ CAN_F6R2_FB25_Msk,      0x1<<CAN_F6R2_FB25_Pos               @ 0x02000000
.equ CAN_F6R2_FB25,      CAN_F6R2_FB25_Msk               @ Filter bit 25
.equ CAN_F6R2_FB26_Pos,      26
.equ CAN_F6R2_FB26_Msk,      0x1<<CAN_F6R2_FB26_Pos               @ 0x04000000
.equ CAN_F6R2_FB26,      CAN_F6R2_FB26_Msk               @ Filter bit 26
.equ CAN_F6R2_FB27_Pos,      27
.equ CAN_F6R2_FB27_Msk,      0x1<<CAN_F6R2_FB27_Pos               @ 0x08000000
.equ CAN_F6R2_FB27,      CAN_F6R2_FB27_Msk               @ Filter bit 27
.equ CAN_F6R2_FB28_Pos,      28
.equ CAN_F6R2_FB28_Msk,      0x1<<CAN_F6R2_FB28_Pos               @ 0x10000000
.equ CAN_F6R2_FB28,      CAN_F6R2_FB28_Msk               @ Filter bit 28
.equ CAN_F6R2_FB29_Pos,      29
.equ CAN_F6R2_FB29_Msk,      0x1<<CAN_F6R2_FB29_Pos               @ 0x20000000
.equ CAN_F6R2_FB29,      CAN_F6R2_FB29_Msk               @ Filter bit 29
.equ CAN_F6R2_FB30_Pos,      30
.equ CAN_F6R2_FB30_Msk,      0x1<<CAN_F6R2_FB30_Pos               @ 0x40000000
.equ CAN_F6R2_FB30,      CAN_F6R2_FB30_Msk               @ Filter bit 30
.equ CAN_F6R2_FB31_Pos,      31
.equ CAN_F6R2_FB31_Msk,      0x1<<CAN_F6R2_FB31_Pos               @ 0x80000000
.equ CAN_F6R2_FB31,      CAN_F6R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F7R2 register ******************
.equ CAN_F7R2_FB0_Pos,      0
.equ CAN_F7R2_FB0_Msk,      0x1<<CAN_F7R2_FB0_Pos               @ 0x00000001
.equ CAN_F7R2_FB0,      CAN_F7R2_FB0_Msk               @ Filter bit 0
.equ CAN_F7R2_FB1_Pos,      1
.equ CAN_F7R2_FB1_Msk,      0x1<<CAN_F7R2_FB1_Pos               @ 0x00000002
.equ CAN_F7R2_FB1,      CAN_F7R2_FB1_Msk               @ Filter bit 1
.equ CAN_F7R2_FB2_Pos,      2
.equ CAN_F7R2_FB2_Msk,      0x1<<CAN_F7R2_FB2_Pos               @ 0x00000004
.equ CAN_F7R2_FB2,      CAN_F7R2_FB2_Msk               @ Filter bit 2
.equ CAN_F7R2_FB3_Pos,      3
.equ CAN_F7R2_FB3_Msk,      0x1<<CAN_F7R2_FB3_Pos               @ 0x00000008
.equ CAN_F7R2_FB3,      CAN_F7R2_FB3_Msk               @ Filter bit 3
.equ CAN_F7R2_FB4_Pos,      4
.equ CAN_F7R2_FB4_Msk,      0x1<<CAN_F7R2_FB4_Pos               @ 0x00000010
.equ CAN_F7R2_FB4,      CAN_F7R2_FB4_Msk               @ Filter bit 4
.equ CAN_F7R2_FB5_Pos,      5
.equ CAN_F7R2_FB5_Msk,      0x1<<CAN_F7R2_FB5_Pos               @ 0x00000020
.equ CAN_F7R2_FB5,      CAN_F7R2_FB5_Msk               @ Filter bit 5
.equ CAN_F7R2_FB6_Pos,      6
.equ CAN_F7R2_FB6_Msk,      0x1<<CAN_F7R2_FB6_Pos               @ 0x00000040
.equ CAN_F7R2_FB6,      CAN_F7R2_FB6_Msk               @ Filter bit 6
.equ CAN_F7R2_FB7_Pos,      7
.equ CAN_F7R2_FB7_Msk,      0x1<<CAN_F7R2_FB7_Pos               @ 0x00000080
.equ CAN_F7R2_FB7,      CAN_F7R2_FB7_Msk               @ Filter bit 7
.equ CAN_F7R2_FB8_Pos,      8
.equ CAN_F7R2_FB8_Msk,      0x1<<CAN_F7R2_FB8_Pos               @ 0x00000100
.equ CAN_F7R2_FB8,      CAN_F7R2_FB8_Msk               @ Filter bit 8
.equ CAN_F7R2_FB9_Pos,      9
.equ CAN_F7R2_FB9_Msk,      0x1<<CAN_F7R2_FB9_Pos               @ 0x00000200
.equ CAN_F7R2_FB9,      CAN_F7R2_FB9_Msk               @ Filter bit 9
.equ CAN_F7R2_FB10_Pos,      10
.equ CAN_F7R2_FB10_Msk,      0x1<<CAN_F7R2_FB10_Pos               @ 0x00000400
.equ CAN_F7R2_FB10,      CAN_F7R2_FB10_Msk               @ Filter bit 10
.equ CAN_F7R2_FB11_Pos,      11
.equ CAN_F7R2_FB11_Msk,      0x1<<CAN_F7R2_FB11_Pos               @ 0x00000800
.equ CAN_F7R2_FB11,      CAN_F7R2_FB11_Msk               @ Filter bit 11
.equ CAN_F7R2_FB12_Pos,      12
.equ CAN_F7R2_FB12_Msk,      0x1<<CAN_F7R2_FB12_Pos               @ 0x00001000
.equ CAN_F7R2_FB12,      CAN_F7R2_FB12_Msk               @ Filter bit 12
.equ CAN_F7R2_FB13_Pos,      13
.equ CAN_F7R2_FB13_Msk,      0x1<<CAN_F7R2_FB13_Pos               @ 0x00002000
.equ CAN_F7R2_FB13,      CAN_F7R2_FB13_Msk               @ Filter bit 13
.equ CAN_F7R2_FB14_Pos,      14
.equ CAN_F7R2_FB14_Msk,      0x1<<CAN_F7R2_FB14_Pos               @ 0x00004000
.equ CAN_F7R2_FB14,      CAN_F7R2_FB14_Msk               @ Filter bit 14
.equ CAN_F7R2_FB15_Pos,      15
.equ CAN_F7R2_FB15_Msk,      0x1<<CAN_F7R2_FB15_Pos               @ 0x00008000
.equ CAN_F7R2_FB15,      CAN_F7R2_FB15_Msk               @ Filter bit 15
.equ CAN_F7R2_FB16_Pos,      16
.equ CAN_F7R2_FB16_Msk,      0x1<<CAN_F7R2_FB16_Pos               @ 0x00010000
.equ CAN_F7R2_FB16,      CAN_F7R2_FB16_Msk               @ Filter bit 16
.equ CAN_F7R2_FB17_Pos,      17
.equ CAN_F7R2_FB17_Msk,      0x1<<CAN_F7R2_FB17_Pos               @ 0x00020000
.equ CAN_F7R2_FB17,      CAN_F7R2_FB17_Msk               @ Filter bit 17
.equ CAN_F7R2_FB18_Pos,      18
.equ CAN_F7R2_FB18_Msk,      0x1<<CAN_F7R2_FB18_Pos               @ 0x00040000
.equ CAN_F7R2_FB18,      CAN_F7R2_FB18_Msk               @ Filter bit 18
.equ CAN_F7R2_FB19_Pos,      19
.equ CAN_F7R2_FB19_Msk,      0x1<<CAN_F7R2_FB19_Pos               @ 0x00080000
.equ CAN_F7R2_FB19,      CAN_F7R2_FB19_Msk               @ Filter bit 19
.equ CAN_F7R2_FB20_Pos,      20
.equ CAN_F7R2_FB20_Msk,      0x1<<CAN_F7R2_FB20_Pos               @ 0x00100000
.equ CAN_F7R2_FB20,      CAN_F7R2_FB20_Msk               @ Filter bit 20
.equ CAN_F7R2_FB21_Pos,      21
.equ CAN_F7R2_FB21_Msk,      0x1<<CAN_F7R2_FB21_Pos               @ 0x00200000
.equ CAN_F7R2_FB21,      CAN_F7R2_FB21_Msk               @ Filter bit 21
.equ CAN_F7R2_FB22_Pos,      22
.equ CAN_F7R2_FB22_Msk,      0x1<<CAN_F7R2_FB22_Pos               @ 0x00400000
.equ CAN_F7R2_FB22,      CAN_F7R2_FB22_Msk               @ Filter bit 22
.equ CAN_F7R2_FB23_Pos,      23
.equ CAN_F7R2_FB23_Msk,      0x1<<CAN_F7R2_FB23_Pos               @ 0x00800000
.equ CAN_F7R2_FB23,      CAN_F7R2_FB23_Msk               @ Filter bit 23
.equ CAN_F7R2_FB24_Pos,      24
.equ CAN_F7R2_FB24_Msk,      0x1<<CAN_F7R2_FB24_Pos               @ 0x01000000
.equ CAN_F7R2_FB24,      CAN_F7R2_FB24_Msk               @ Filter bit 24
.equ CAN_F7R2_FB25_Pos,      25
.equ CAN_F7R2_FB25_Msk,      0x1<<CAN_F7R2_FB25_Pos               @ 0x02000000
.equ CAN_F7R2_FB25,      CAN_F7R2_FB25_Msk               @ Filter bit 25
.equ CAN_F7R2_FB26_Pos,      26
.equ CAN_F7R2_FB26_Msk,      0x1<<CAN_F7R2_FB26_Pos               @ 0x04000000
.equ CAN_F7R2_FB26,      CAN_F7R2_FB26_Msk               @ Filter bit 26
.equ CAN_F7R2_FB27_Pos,      27
.equ CAN_F7R2_FB27_Msk,      0x1<<CAN_F7R2_FB27_Pos               @ 0x08000000
.equ CAN_F7R2_FB27,      CAN_F7R2_FB27_Msk               @ Filter bit 27
.equ CAN_F7R2_FB28_Pos,      28
.equ CAN_F7R2_FB28_Msk,      0x1<<CAN_F7R2_FB28_Pos               @ 0x10000000
.equ CAN_F7R2_FB28,      CAN_F7R2_FB28_Msk               @ Filter bit 28
.equ CAN_F7R2_FB29_Pos,      29
.equ CAN_F7R2_FB29_Msk,      0x1<<CAN_F7R2_FB29_Pos               @ 0x20000000
.equ CAN_F7R2_FB29,      CAN_F7R2_FB29_Msk               @ Filter bit 29
.equ CAN_F7R2_FB30_Pos,      30
.equ CAN_F7R2_FB30_Msk,      0x1<<CAN_F7R2_FB30_Pos               @ 0x40000000
.equ CAN_F7R2_FB30,      CAN_F7R2_FB30_Msk               @ Filter bit 30
.equ CAN_F7R2_FB31_Pos,      31
.equ CAN_F7R2_FB31_Msk,      0x1<<CAN_F7R2_FB31_Pos               @ 0x80000000
.equ CAN_F7R2_FB31,      CAN_F7R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F8R2 register ******************
.equ CAN_F8R2_FB0_Pos,      0
.equ CAN_F8R2_FB0_Msk,      0x1<<CAN_F8R2_FB0_Pos               @ 0x00000001
.equ CAN_F8R2_FB0,      CAN_F8R2_FB0_Msk               @ Filter bit 0
.equ CAN_F8R2_FB1_Pos,      1
.equ CAN_F8R2_FB1_Msk,      0x1<<CAN_F8R2_FB1_Pos               @ 0x00000002
.equ CAN_F8R2_FB1,      CAN_F8R2_FB1_Msk               @ Filter bit 1
.equ CAN_F8R2_FB2_Pos,      2
.equ CAN_F8R2_FB2_Msk,      0x1<<CAN_F8R2_FB2_Pos               @ 0x00000004
.equ CAN_F8R2_FB2,      CAN_F8R2_FB2_Msk               @ Filter bit 2
.equ CAN_F8R2_FB3_Pos,      3
.equ CAN_F8R2_FB3_Msk,      0x1<<CAN_F8R2_FB3_Pos               @ 0x00000008
.equ CAN_F8R2_FB3,      CAN_F8R2_FB3_Msk               @ Filter bit 3
.equ CAN_F8R2_FB4_Pos,      4
.equ CAN_F8R2_FB4_Msk,      0x1<<CAN_F8R2_FB4_Pos               @ 0x00000010
.equ CAN_F8R2_FB4,      CAN_F8R2_FB4_Msk               @ Filter bit 4
.equ CAN_F8R2_FB5_Pos,      5
.equ CAN_F8R2_FB5_Msk,      0x1<<CAN_F8R2_FB5_Pos               @ 0x00000020
.equ CAN_F8R2_FB5,      CAN_F8R2_FB5_Msk               @ Filter bit 5
.equ CAN_F8R2_FB6_Pos,      6
.equ CAN_F8R2_FB6_Msk,      0x1<<CAN_F8R2_FB6_Pos               @ 0x00000040
.equ CAN_F8R2_FB6,      CAN_F8R2_FB6_Msk               @ Filter bit 6
.equ CAN_F8R2_FB7_Pos,      7
.equ CAN_F8R2_FB7_Msk,      0x1<<CAN_F8R2_FB7_Pos               @ 0x00000080
.equ CAN_F8R2_FB7,      CAN_F8R2_FB7_Msk               @ Filter bit 7
.equ CAN_F8R2_FB8_Pos,      8
.equ CAN_F8R2_FB8_Msk,      0x1<<CAN_F8R2_FB8_Pos               @ 0x00000100
.equ CAN_F8R2_FB8,      CAN_F8R2_FB8_Msk               @ Filter bit 8
.equ CAN_F8R2_FB9_Pos,      9
.equ CAN_F8R2_FB9_Msk,      0x1<<CAN_F8R2_FB9_Pos               @ 0x00000200
.equ CAN_F8R2_FB9,      CAN_F8R2_FB9_Msk               @ Filter bit 9
.equ CAN_F8R2_FB10_Pos,      10
.equ CAN_F8R2_FB10_Msk,      0x1<<CAN_F8R2_FB10_Pos               @ 0x00000400
.equ CAN_F8R2_FB10,      CAN_F8R2_FB10_Msk               @ Filter bit 10
.equ CAN_F8R2_FB11_Pos,      11
.equ CAN_F8R2_FB11_Msk,      0x1<<CAN_F8R2_FB11_Pos               @ 0x00000800
.equ CAN_F8R2_FB11,      CAN_F8R2_FB11_Msk               @ Filter bit 11
.equ CAN_F8R2_FB12_Pos,      12
.equ CAN_F8R2_FB12_Msk,      0x1<<CAN_F8R2_FB12_Pos               @ 0x00001000
.equ CAN_F8R2_FB12,      CAN_F8R2_FB12_Msk               @ Filter bit 12
.equ CAN_F8R2_FB13_Pos,      13
.equ CAN_F8R2_FB13_Msk,      0x1<<CAN_F8R2_FB13_Pos               @ 0x00002000
.equ CAN_F8R2_FB13,      CAN_F8R2_FB13_Msk               @ Filter bit 13
.equ CAN_F8R2_FB14_Pos,      14
.equ CAN_F8R2_FB14_Msk,      0x1<<CAN_F8R2_FB14_Pos               @ 0x00004000
.equ CAN_F8R2_FB14,      CAN_F8R2_FB14_Msk               @ Filter bit 14
.equ CAN_F8R2_FB15_Pos,      15
.equ CAN_F8R2_FB15_Msk,      0x1<<CAN_F8R2_FB15_Pos               @ 0x00008000
.equ CAN_F8R2_FB15,      CAN_F8R2_FB15_Msk               @ Filter bit 15
.equ CAN_F8R2_FB16_Pos,      16
.equ CAN_F8R2_FB16_Msk,      0x1<<CAN_F8R2_FB16_Pos               @ 0x00010000
.equ CAN_F8R2_FB16,      CAN_F8R2_FB16_Msk               @ Filter bit 16
.equ CAN_F8R2_FB17_Pos,      17
.equ CAN_F8R2_FB17_Msk,      0x1<<CAN_F8R2_FB17_Pos               @ 0x00020000
.equ CAN_F8R2_FB17,      CAN_F8R2_FB17_Msk               @ Filter bit 17
.equ CAN_F8R2_FB18_Pos,      18
.equ CAN_F8R2_FB18_Msk,      0x1<<CAN_F8R2_FB18_Pos               @ 0x00040000
.equ CAN_F8R2_FB18,      CAN_F8R2_FB18_Msk               @ Filter bit 18
.equ CAN_F8R2_FB19_Pos,      19
.equ CAN_F8R2_FB19_Msk,      0x1<<CAN_F8R2_FB19_Pos               @ 0x00080000
.equ CAN_F8R2_FB19,      CAN_F8R2_FB19_Msk               @ Filter bit 19
.equ CAN_F8R2_FB20_Pos,      20
.equ CAN_F8R2_FB20_Msk,      0x1<<CAN_F8R2_FB20_Pos               @ 0x00100000
.equ CAN_F8R2_FB20,      CAN_F8R2_FB20_Msk               @ Filter bit 20
.equ CAN_F8R2_FB21_Pos,      21
.equ CAN_F8R2_FB21_Msk,      0x1<<CAN_F8R2_FB21_Pos               @ 0x00200000
.equ CAN_F8R2_FB21,      CAN_F8R2_FB21_Msk               @ Filter bit 21
.equ CAN_F8R2_FB22_Pos,      22
.equ CAN_F8R2_FB22_Msk,      0x1<<CAN_F8R2_FB22_Pos               @ 0x00400000
.equ CAN_F8R2_FB22,      CAN_F8R2_FB22_Msk               @ Filter bit 22
.equ CAN_F8R2_FB23_Pos,      23
.equ CAN_F8R2_FB23_Msk,      0x1<<CAN_F8R2_FB23_Pos               @ 0x00800000
.equ CAN_F8R2_FB23,      CAN_F8R2_FB23_Msk               @ Filter bit 23
.equ CAN_F8R2_FB24_Pos,      24
.equ CAN_F8R2_FB24_Msk,      0x1<<CAN_F8R2_FB24_Pos               @ 0x01000000
.equ CAN_F8R2_FB24,      CAN_F8R2_FB24_Msk               @ Filter bit 24
.equ CAN_F8R2_FB25_Pos,      25
.equ CAN_F8R2_FB25_Msk,      0x1<<CAN_F8R2_FB25_Pos               @ 0x02000000
.equ CAN_F8R2_FB25,      CAN_F8R2_FB25_Msk               @ Filter bit 25
.equ CAN_F8R2_FB26_Pos,      26
.equ CAN_F8R2_FB26_Msk,      0x1<<CAN_F8R2_FB26_Pos               @ 0x04000000
.equ CAN_F8R2_FB26,      CAN_F8R2_FB26_Msk               @ Filter bit 26
.equ CAN_F8R2_FB27_Pos,      27
.equ CAN_F8R2_FB27_Msk,      0x1<<CAN_F8R2_FB27_Pos               @ 0x08000000
.equ CAN_F8R2_FB27,      CAN_F8R2_FB27_Msk               @ Filter bit 27
.equ CAN_F8R2_FB28_Pos,      28
.equ CAN_F8R2_FB28_Msk,      0x1<<CAN_F8R2_FB28_Pos               @ 0x10000000
.equ CAN_F8R2_FB28,      CAN_F8R2_FB28_Msk               @ Filter bit 28
.equ CAN_F8R2_FB29_Pos,      29
.equ CAN_F8R2_FB29_Msk,      0x1<<CAN_F8R2_FB29_Pos               @ 0x20000000
.equ CAN_F8R2_FB29,      CAN_F8R2_FB29_Msk               @ Filter bit 29
.equ CAN_F8R2_FB30_Pos,      30
.equ CAN_F8R2_FB30_Msk,      0x1<<CAN_F8R2_FB30_Pos               @ 0x40000000
.equ CAN_F8R2_FB30,      CAN_F8R2_FB30_Msk               @ Filter bit 30
.equ CAN_F8R2_FB31_Pos,      31
.equ CAN_F8R2_FB31_Msk,      0x1<<CAN_F8R2_FB31_Pos               @ 0x80000000
.equ CAN_F8R2_FB31,      CAN_F8R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F9R2 register ******************
.equ CAN_F9R2_FB0_Pos,      0
.equ CAN_F9R2_FB0_Msk,      0x1<<CAN_F9R2_FB0_Pos               @ 0x00000001
.equ CAN_F9R2_FB0,      CAN_F9R2_FB0_Msk               @ Filter bit 0
.equ CAN_F9R2_FB1_Pos,      1
.equ CAN_F9R2_FB1_Msk,      0x1<<CAN_F9R2_FB1_Pos               @ 0x00000002
.equ CAN_F9R2_FB1,      CAN_F9R2_FB1_Msk               @ Filter bit 1
.equ CAN_F9R2_FB2_Pos,      2
.equ CAN_F9R2_FB2_Msk,      0x1<<CAN_F9R2_FB2_Pos               @ 0x00000004
.equ CAN_F9R2_FB2,      CAN_F9R2_FB2_Msk               @ Filter bit 2
.equ CAN_F9R2_FB3_Pos,      3
.equ CAN_F9R2_FB3_Msk,      0x1<<CAN_F9R2_FB3_Pos               @ 0x00000008
.equ CAN_F9R2_FB3,      CAN_F9R2_FB3_Msk               @ Filter bit 3
.equ CAN_F9R2_FB4_Pos,      4
.equ CAN_F9R2_FB4_Msk,      0x1<<CAN_F9R2_FB4_Pos               @ 0x00000010
.equ CAN_F9R2_FB4,      CAN_F9R2_FB4_Msk               @ Filter bit 4
.equ CAN_F9R2_FB5_Pos,      5
.equ CAN_F9R2_FB5_Msk,      0x1<<CAN_F9R2_FB5_Pos               @ 0x00000020
.equ CAN_F9R2_FB5,      CAN_F9R2_FB5_Msk               @ Filter bit 5
.equ CAN_F9R2_FB6_Pos,      6
.equ CAN_F9R2_FB6_Msk,      0x1<<CAN_F9R2_FB6_Pos               @ 0x00000040
.equ CAN_F9R2_FB6,      CAN_F9R2_FB6_Msk               @ Filter bit 6
.equ CAN_F9R2_FB7_Pos,      7
.equ CAN_F9R2_FB7_Msk,      0x1<<CAN_F9R2_FB7_Pos               @ 0x00000080
.equ CAN_F9R2_FB7,      CAN_F9R2_FB7_Msk               @ Filter bit 7
.equ CAN_F9R2_FB8_Pos,      8
.equ CAN_F9R2_FB8_Msk,      0x1<<CAN_F9R2_FB8_Pos               @ 0x00000100
.equ CAN_F9R2_FB8,      CAN_F9R2_FB8_Msk               @ Filter bit 8
.equ CAN_F9R2_FB9_Pos,      9
.equ CAN_F9R2_FB9_Msk,      0x1<<CAN_F9R2_FB9_Pos               @ 0x00000200
.equ CAN_F9R2_FB9,      CAN_F9R2_FB9_Msk               @ Filter bit 9
.equ CAN_F9R2_FB10_Pos,      10
.equ CAN_F9R2_FB10_Msk,      0x1<<CAN_F9R2_FB10_Pos               @ 0x00000400
.equ CAN_F9R2_FB10,      CAN_F9R2_FB10_Msk               @ Filter bit 10
.equ CAN_F9R2_FB11_Pos,      11
.equ CAN_F9R2_FB11_Msk,      0x1<<CAN_F9R2_FB11_Pos               @ 0x00000800
.equ CAN_F9R2_FB11,      CAN_F9R2_FB11_Msk               @ Filter bit 11
.equ CAN_F9R2_FB12_Pos,      12
.equ CAN_F9R2_FB12_Msk,      0x1<<CAN_F9R2_FB12_Pos               @ 0x00001000
.equ CAN_F9R2_FB12,      CAN_F9R2_FB12_Msk               @ Filter bit 12
.equ CAN_F9R2_FB13_Pos,      13
.equ CAN_F9R2_FB13_Msk,      0x1<<CAN_F9R2_FB13_Pos               @ 0x00002000
.equ CAN_F9R2_FB13,      CAN_F9R2_FB13_Msk               @ Filter bit 13
.equ CAN_F9R2_FB14_Pos,      14
.equ CAN_F9R2_FB14_Msk,      0x1<<CAN_F9R2_FB14_Pos               @ 0x00004000
.equ CAN_F9R2_FB14,      CAN_F9R2_FB14_Msk               @ Filter bit 14
.equ CAN_F9R2_FB15_Pos,      15
.equ CAN_F9R2_FB15_Msk,      0x1<<CAN_F9R2_FB15_Pos               @ 0x00008000
.equ CAN_F9R2_FB15,      CAN_F9R2_FB15_Msk               @ Filter bit 15
.equ CAN_F9R2_FB16_Pos,      16
.equ CAN_F9R2_FB16_Msk,      0x1<<CAN_F9R2_FB16_Pos               @ 0x00010000
.equ CAN_F9R2_FB16,      CAN_F9R2_FB16_Msk               @ Filter bit 16
.equ CAN_F9R2_FB17_Pos,      17
.equ CAN_F9R2_FB17_Msk,      0x1<<CAN_F9R2_FB17_Pos               @ 0x00020000
.equ CAN_F9R2_FB17,      CAN_F9R2_FB17_Msk               @ Filter bit 17
.equ CAN_F9R2_FB18_Pos,      18
.equ CAN_F9R2_FB18_Msk,      0x1<<CAN_F9R2_FB18_Pos               @ 0x00040000
.equ CAN_F9R2_FB18,      CAN_F9R2_FB18_Msk               @ Filter bit 18
.equ CAN_F9R2_FB19_Pos,      19
.equ CAN_F9R2_FB19_Msk,      0x1<<CAN_F9R2_FB19_Pos               @ 0x00080000
.equ CAN_F9R2_FB19,      CAN_F9R2_FB19_Msk               @ Filter bit 19
.equ CAN_F9R2_FB20_Pos,      20
.equ CAN_F9R2_FB20_Msk,      0x1<<CAN_F9R2_FB20_Pos               @ 0x00100000
.equ CAN_F9R2_FB20,      CAN_F9R2_FB20_Msk               @ Filter bit 20
.equ CAN_F9R2_FB21_Pos,      21
.equ CAN_F9R2_FB21_Msk,      0x1<<CAN_F9R2_FB21_Pos               @ 0x00200000
.equ CAN_F9R2_FB21,      CAN_F9R2_FB21_Msk               @ Filter bit 21
.equ CAN_F9R2_FB22_Pos,      22
.equ CAN_F9R2_FB22_Msk,      0x1<<CAN_F9R2_FB22_Pos               @ 0x00400000
.equ CAN_F9R2_FB22,      CAN_F9R2_FB22_Msk               @ Filter bit 22
.equ CAN_F9R2_FB23_Pos,      23
.equ CAN_F9R2_FB23_Msk,      0x1<<CAN_F9R2_FB23_Pos               @ 0x00800000
.equ CAN_F9R2_FB23,      CAN_F9R2_FB23_Msk               @ Filter bit 23
.equ CAN_F9R2_FB24_Pos,      24
.equ CAN_F9R2_FB24_Msk,      0x1<<CAN_F9R2_FB24_Pos               @ 0x01000000
.equ CAN_F9R2_FB24,      CAN_F9R2_FB24_Msk               @ Filter bit 24
.equ CAN_F9R2_FB25_Pos,      25
.equ CAN_F9R2_FB25_Msk,      0x1<<CAN_F9R2_FB25_Pos               @ 0x02000000
.equ CAN_F9R2_FB25,      CAN_F9R2_FB25_Msk               @ Filter bit 25
.equ CAN_F9R2_FB26_Pos,      26
.equ CAN_F9R2_FB26_Msk,      0x1<<CAN_F9R2_FB26_Pos               @ 0x04000000
.equ CAN_F9R2_FB26,      CAN_F9R2_FB26_Msk               @ Filter bit 26
.equ CAN_F9R2_FB27_Pos,      27
.equ CAN_F9R2_FB27_Msk,      0x1<<CAN_F9R2_FB27_Pos               @ 0x08000000
.equ CAN_F9R2_FB27,      CAN_F9R2_FB27_Msk               @ Filter bit 27
.equ CAN_F9R2_FB28_Pos,      28
.equ CAN_F9R2_FB28_Msk,      0x1<<CAN_F9R2_FB28_Pos               @ 0x10000000
.equ CAN_F9R2_FB28,      CAN_F9R2_FB28_Msk               @ Filter bit 28
.equ CAN_F9R2_FB29_Pos,      29
.equ CAN_F9R2_FB29_Msk,      0x1<<CAN_F9R2_FB29_Pos               @ 0x20000000
.equ CAN_F9R2_FB29,      CAN_F9R2_FB29_Msk               @ Filter bit 29
.equ CAN_F9R2_FB30_Pos,      30
.equ CAN_F9R2_FB30_Msk,      0x1<<CAN_F9R2_FB30_Pos               @ 0x40000000
.equ CAN_F9R2_FB30,      CAN_F9R2_FB30_Msk               @ Filter bit 30
.equ CAN_F9R2_FB31_Pos,      31
.equ CAN_F9R2_FB31_Msk,      0x1<<CAN_F9R2_FB31_Pos               @ 0x80000000
.equ CAN_F9R2_FB31,      CAN_F9R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F10R2 register *****************
.equ CAN_F10R2_FB0_Pos,      0
.equ CAN_F10R2_FB0_Msk,      0x1<<CAN_F10R2_FB0_Pos               @ 0x00000001
.equ CAN_F10R2_FB0,      CAN_F10R2_FB0_Msk               @ Filter bit 0
.equ CAN_F10R2_FB1_Pos,      1
.equ CAN_F10R2_FB1_Msk,      0x1<<CAN_F10R2_FB1_Pos               @ 0x00000002
.equ CAN_F10R2_FB1,      CAN_F10R2_FB1_Msk               @ Filter bit 1
.equ CAN_F10R2_FB2_Pos,      2
.equ CAN_F10R2_FB2_Msk,      0x1<<CAN_F10R2_FB2_Pos               @ 0x00000004
.equ CAN_F10R2_FB2,      CAN_F10R2_FB2_Msk               @ Filter bit 2
.equ CAN_F10R2_FB3_Pos,      3
.equ CAN_F10R2_FB3_Msk,      0x1<<CAN_F10R2_FB3_Pos               @ 0x00000008
.equ CAN_F10R2_FB3,      CAN_F10R2_FB3_Msk               @ Filter bit 3
.equ CAN_F10R2_FB4_Pos,      4
.equ CAN_F10R2_FB4_Msk,      0x1<<CAN_F10R2_FB4_Pos               @ 0x00000010
.equ CAN_F10R2_FB4,      CAN_F10R2_FB4_Msk               @ Filter bit 4
.equ CAN_F10R2_FB5_Pos,      5
.equ CAN_F10R2_FB5_Msk,      0x1<<CAN_F10R2_FB5_Pos               @ 0x00000020
.equ CAN_F10R2_FB5,      CAN_F10R2_FB5_Msk               @ Filter bit 5
.equ CAN_F10R2_FB6_Pos,      6
.equ CAN_F10R2_FB6_Msk,      0x1<<CAN_F10R2_FB6_Pos               @ 0x00000040
.equ CAN_F10R2_FB6,      CAN_F10R2_FB6_Msk               @ Filter bit 6
.equ CAN_F10R2_FB7_Pos,      7
.equ CAN_F10R2_FB7_Msk,      0x1<<CAN_F10R2_FB7_Pos               @ 0x00000080
.equ CAN_F10R2_FB7,      CAN_F10R2_FB7_Msk               @ Filter bit 7
.equ CAN_F10R2_FB8_Pos,      8
.equ CAN_F10R2_FB8_Msk,      0x1<<CAN_F10R2_FB8_Pos               @ 0x00000100
.equ CAN_F10R2_FB8,      CAN_F10R2_FB8_Msk               @ Filter bit 8
.equ CAN_F10R2_FB9_Pos,      9
.equ CAN_F10R2_FB9_Msk,      0x1<<CAN_F10R2_FB9_Pos               @ 0x00000200
.equ CAN_F10R2_FB9,      CAN_F10R2_FB9_Msk               @ Filter bit 9
.equ CAN_F10R2_FB10_Pos,      10
.equ CAN_F10R2_FB10_Msk,      0x1<<CAN_F10R2_FB10_Pos               @ 0x00000400
.equ CAN_F10R2_FB10,      CAN_F10R2_FB10_Msk               @ Filter bit 10
.equ CAN_F10R2_FB11_Pos,      11
.equ CAN_F10R2_FB11_Msk,      0x1<<CAN_F10R2_FB11_Pos               @ 0x00000800
.equ CAN_F10R2_FB11,      CAN_F10R2_FB11_Msk               @ Filter bit 11
.equ CAN_F10R2_FB12_Pos,      12
.equ CAN_F10R2_FB12_Msk,      0x1<<CAN_F10R2_FB12_Pos               @ 0x00001000
.equ CAN_F10R2_FB12,      CAN_F10R2_FB12_Msk               @ Filter bit 12
.equ CAN_F10R2_FB13_Pos,      13
.equ CAN_F10R2_FB13_Msk,      0x1<<CAN_F10R2_FB13_Pos               @ 0x00002000
.equ CAN_F10R2_FB13,      CAN_F10R2_FB13_Msk               @ Filter bit 13
.equ CAN_F10R2_FB14_Pos,      14
.equ CAN_F10R2_FB14_Msk,      0x1<<CAN_F10R2_FB14_Pos               @ 0x00004000
.equ CAN_F10R2_FB14,      CAN_F10R2_FB14_Msk               @ Filter bit 14
.equ CAN_F10R2_FB15_Pos,      15
.equ CAN_F10R2_FB15_Msk,      0x1<<CAN_F10R2_FB15_Pos               @ 0x00008000
.equ CAN_F10R2_FB15,      CAN_F10R2_FB15_Msk               @ Filter bit 15
.equ CAN_F10R2_FB16_Pos,      16
.equ CAN_F10R2_FB16_Msk,      0x1<<CAN_F10R2_FB16_Pos               @ 0x00010000
.equ CAN_F10R2_FB16,      CAN_F10R2_FB16_Msk               @ Filter bit 16
.equ CAN_F10R2_FB17_Pos,      17
.equ CAN_F10R2_FB17_Msk,      0x1<<CAN_F10R2_FB17_Pos               @ 0x00020000
.equ CAN_F10R2_FB17,      CAN_F10R2_FB17_Msk               @ Filter bit 17
.equ CAN_F10R2_FB18_Pos,      18
.equ CAN_F10R2_FB18_Msk,      0x1<<CAN_F10R2_FB18_Pos               @ 0x00040000
.equ CAN_F10R2_FB18,      CAN_F10R2_FB18_Msk               @ Filter bit 18
.equ CAN_F10R2_FB19_Pos,      19
.equ CAN_F10R2_FB19_Msk,      0x1<<CAN_F10R2_FB19_Pos               @ 0x00080000
.equ CAN_F10R2_FB19,      CAN_F10R2_FB19_Msk               @ Filter bit 19
.equ CAN_F10R2_FB20_Pos,      20
.equ CAN_F10R2_FB20_Msk,      0x1<<CAN_F10R2_FB20_Pos               @ 0x00100000
.equ CAN_F10R2_FB20,      CAN_F10R2_FB20_Msk               @ Filter bit 20
.equ CAN_F10R2_FB21_Pos,      21
.equ CAN_F10R2_FB21_Msk,      0x1<<CAN_F10R2_FB21_Pos               @ 0x00200000
.equ CAN_F10R2_FB21,      CAN_F10R2_FB21_Msk               @ Filter bit 21
.equ CAN_F10R2_FB22_Pos,      22
.equ CAN_F10R2_FB22_Msk,      0x1<<CAN_F10R2_FB22_Pos               @ 0x00400000
.equ CAN_F10R2_FB22,      CAN_F10R2_FB22_Msk               @ Filter bit 22
.equ CAN_F10R2_FB23_Pos,      23
.equ CAN_F10R2_FB23_Msk,      0x1<<CAN_F10R2_FB23_Pos               @ 0x00800000
.equ CAN_F10R2_FB23,      CAN_F10R2_FB23_Msk               @ Filter bit 23
.equ CAN_F10R2_FB24_Pos,      24
.equ CAN_F10R2_FB24_Msk,      0x1<<CAN_F10R2_FB24_Pos               @ 0x01000000
.equ CAN_F10R2_FB24,      CAN_F10R2_FB24_Msk               @ Filter bit 24
.equ CAN_F10R2_FB25_Pos,      25
.equ CAN_F10R2_FB25_Msk,      0x1<<CAN_F10R2_FB25_Pos               @ 0x02000000
.equ CAN_F10R2_FB25,      CAN_F10R2_FB25_Msk               @ Filter bit 25
.equ CAN_F10R2_FB26_Pos,      26
.equ CAN_F10R2_FB26_Msk,      0x1<<CAN_F10R2_FB26_Pos               @ 0x04000000
.equ CAN_F10R2_FB26,      CAN_F10R2_FB26_Msk               @ Filter bit 26
.equ CAN_F10R2_FB27_Pos,      27
.equ CAN_F10R2_FB27_Msk,      0x1<<CAN_F10R2_FB27_Pos               @ 0x08000000
.equ CAN_F10R2_FB27,      CAN_F10R2_FB27_Msk               @ Filter bit 27
.equ CAN_F10R2_FB28_Pos,      28
.equ CAN_F10R2_FB28_Msk,      0x1<<CAN_F10R2_FB28_Pos               @ 0x10000000
.equ CAN_F10R2_FB28,      CAN_F10R2_FB28_Msk               @ Filter bit 28
.equ CAN_F10R2_FB29_Pos,      29
.equ CAN_F10R2_FB29_Msk,      0x1<<CAN_F10R2_FB29_Pos               @ 0x20000000
.equ CAN_F10R2_FB29,      CAN_F10R2_FB29_Msk               @ Filter bit 29
.equ CAN_F10R2_FB30_Pos,      30
.equ CAN_F10R2_FB30_Msk,      0x1<<CAN_F10R2_FB30_Pos               @ 0x40000000
.equ CAN_F10R2_FB30,      CAN_F10R2_FB30_Msk               @ Filter bit 30
.equ CAN_F10R2_FB31_Pos,      31
.equ CAN_F10R2_FB31_Msk,      0x1<<CAN_F10R2_FB31_Pos               @ 0x80000000
.equ CAN_F10R2_FB31,      CAN_F10R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F11R2 register *****************
.equ CAN_F11R2_FB0_Pos,      0
.equ CAN_F11R2_FB0_Msk,      0x1<<CAN_F11R2_FB0_Pos               @ 0x00000001
.equ CAN_F11R2_FB0,      CAN_F11R2_FB0_Msk               @ Filter bit 0
.equ CAN_F11R2_FB1_Pos,      1
.equ CAN_F11R2_FB1_Msk,      0x1<<CAN_F11R2_FB1_Pos               @ 0x00000002
.equ CAN_F11R2_FB1,      CAN_F11R2_FB1_Msk               @ Filter bit 1
.equ CAN_F11R2_FB2_Pos,      2
.equ CAN_F11R2_FB2_Msk,      0x1<<CAN_F11R2_FB2_Pos               @ 0x00000004
.equ CAN_F11R2_FB2,      CAN_F11R2_FB2_Msk               @ Filter bit 2
.equ CAN_F11R2_FB3_Pos,      3
.equ CAN_F11R2_FB3_Msk,      0x1<<CAN_F11R2_FB3_Pos               @ 0x00000008
.equ CAN_F11R2_FB3,      CAN_F11R2_FB3_Msk               @ Filter bit 3
.equ CAN_F11R2_FB4_Pos,      4
.equ CAN_F11R2_FB4_Msk,      0x1<<CAN_F11R2_FB4_Pos               @ 0x00000010
.equ CAN_F11R2_FB4,      CAN_F11R2_FB4_Msk               @ Filter bit 4
.equ CAN_F11R2_FB5_Pos,      5
.equ CAN_F11R2_FB5_Msk,      0x1<<CAN_F11R2_FB5_Pos               @ 0x00000020
.equ CAN_F11R2_FB5,      CAN_F11R2_FB5_Msk               @ Filter bit 5
.equ CAN_F11R2_FB6_Pos,      6
.equ CAN_F11R2_FB6_Msk,      0x1<<CAN_F11R2_FB6_Pos               @ 0x00000040
.equ CAN_F11R2_FB6,      CAN_F11R2_FB6_Msk               @ Filter bit 6
.equ CAN_F11R2_FB7_Pos,      7
.equ CAN_F11R2_FB7_Msk,      0x1<<CAN_F11R2_FB7_Pos               @ 0x00000080
.equ CAN_F11R2_FB7,      CAN_F11R2_FB7_Msk               @ Filter bit 7
.equ CAN_F11R2_FB8_Pos,      8
.equ CAN_F11R2_FB8_Msk,      0x1<<CAN_F11R2_FB8_Pos               @ 0x00000100
.equ CAN_F11R2_FB8,      CAN_F11R2_FB8_Msk               @ Filter bit 8
.equ CAN_F11R2_FB9_Pos,      9
.equ CAN_F11R2_FB9_Msk,      0x1<<CAN_F11R2_FB9_Pos               @ 0x00000200
.equ CAN_F11R2_FB9,      CAN_F11R2_FB9_Msk               @ Filter bit 9
.equ CAN_F11R2_FB10_Pos,      10
.equ CAN_F11R2_FB10_Msk,      0x1<<CAN_F11R2_FB10_Pos               @ 0x00000400
.equ CAN_F11R2_FB10,      CAN_F11R2_FB10_Msk               @ Filter bit 10
.equ CAN_F11R2_FB11_Pos,      11
.equ CAN_F11R2_FB11_Msk,      0x1<<CAN_F11R2_FB11_Pos               @ 0x00000800
.equ CAN_F11R2_FB11,      CAN_F11R2_FB11_Msk               @ Filter bit 11
.equ CAN_F11R2_FB12_Pos,      12
.equ CAN_F11R2_FB12_Msk,      0x1<<CAN_F11R2_FB12_Pos               @ 0x00001000
.equ CAN_F11R2_FB12,      CAN_F11R2_FB12_Msk               @ Filter bit 12
.equ CAN_F11R2_FB13_Pos,      13
.equ CAN_F11R2_FB13_Msk,      0x1<<CAN_F11R2_FB13_Pos               @ 0x00002000
.equ CAN_F11R2_FB13,      CAN_F11R2_FB13_Msk               @ Filter bit 13
.equ CAN_F11R2_FB14_Pos,      14
.equ CAN_F11R2_FB14_Msk,      0x1<<CAN_F11R2_FB14_Pos               @ 0x00004000
.equ CAN_F11R2_FB14,      CAN_F11R2_FB14_Msk               @ Filter bit 14
.equ CAN_F11R2_FB15_Pos,      15
.equ CAN_F11R2_FB15_Msk,      0x1<<CAN_F11R2_FB15_Pos               @ 0x00008000
.equ CAN_F11R2_FB15,      CAN_F11R2_FB15_Msk               @ Filter bit 15
.equ CAN_F11R2_FB16_Pos,      16
.equ CAN_F11R2_FB16_Msk,      0x1<<CAN_F11R2_FB16_Pos               @ 0x00010000
.equ CAN_F11R2_FB16,      CAN_F11R2_FB16_Msk               @ Filter bit 16
.equ CAN_F11R2_FB17_Pos,      17
.equ CAN_F11R2_FB17_Msk,      0x1<<CAN_F11R2_FB17_Pos               @ 0x00020000
.equ CAN_F11R2_FB17,      CAN_F11R2_FB17_Msk               @ Filter bit 17
.equ CAN_F11R2_FB18_Pos,      18
.equ CAN_F11R2_FB18_Msk,      0x1<<CAN_F11R2_FB18_Pos               @ 0x00040000
.equ CAN_F11R2_FB18,      CAN_F11R2_FB18_Msk               @ Filter bit 18
.equ CAN_F11R2_FB19_Pos,      19
.equ CAN_F11R2_FB19_Msk,      0x1<<CAN_F11R2_FB19_Pos               @ 0x00080000
.equ CAN_F11R2_FB19,      CAN_F11R2_FB19_Msk               @ Filter bit 19
.equ CAN_F11R2_FB20_Pos,      20
.equ CAN_F11R2_FB20_Msk,      0x1<<CAN_F11R2_FB20_Pos               @ 0x00100000
.equ CAN_F11R2_FB20,      CAN_F11R2_FB20_Msk               @ Filter bit 20
.equ CAN_F11R2_FB21_Pos,      21
.equ CAN_F11R2_FB21_Msk,      0x1<<CAN_F11R2_FB21_Pos               @ 0x00200000
.equ CAN_F11R2_FB21,      CAN_F11R2_FB21_Msk               @ Filter bit 21
.equ CAN_F11R2_FB22_Pos,      22
.equ CAN_F11R2_FB22_Msk,      0x1<<CAN_F11R2_FB22_Pos               @ 0x00400000
.equ CAN_F11R2_FB22,      CAN_F11R2_FB22_Msk               @ Filter bit 22
.equ CAN_F11R2_FB23_Pos,      23
.equ CAN_F11R2_FB23_Msk,      0x1<<CAN_F11R2_FB23_Pos               @ 0x00800000
.equ CAN_F11R2_FB23,      CAN_F11R2_FB23_Msk               @ Filter bit 23
.equ CAN_F11R2_FB24_Pos,      24
.equ CAN_F11R2_FB24_Msk,      0x1<<CAN_F11R2_FB24_Pos               @ 0x01000000
.equ CAN_F11R2_FB24,      CAN_F11R2_FB24_Msk               @ Filter bit 24
.equ CAN_F11R2_FB25_Pos,      25
.equ CAN_F11R2_FB25_Msk,      0x1<<CAN_F11R2_FB25_Pos               @ 0x02000000
.equ CAN_F11R2_FB25,      CAN_F11R2_FB25_Msk               @ Filter bit 25
.equ CAN_F11R2_FB26_Pos,      26
.equ CAN_F11R2_FB26_Msk,      0x1<<CAN_F11R2_FB26_Pos               @ 0x04000000
.equ CAN_F11R2_FB26,      CAN_F11R2_FB26_Msk               @ Filter bit 26
.equ CAN_F11R2_FB27_Pos,      27
.equ CAN_F11R2_FB27_Msk,      0x1<<CAN_F11R2_FB27_Pos               @ 0x08000000
.equ CAN_F11R2_FB27,      CAN_F11R2_FB27_Msk               @ Filter bit 27
.equ CAN_F11R2_FB28_Pos,      28
.equ CAN_F11R2_FB28_Msk,      0x1<<CAN_F11R2_FB28_Pos               @ 0x10000000
.equ CAN_F11R2_FB28,      CAN_F11R2_FB28_Msk               @ Filter bit 28
.equ CAN_F11R2_FB29_Pos,      29
.equ CAN_F11R2_FB29_Msk,      0x1<<CAN_F11R2_FB29_Pos               @ 0x20000000
.equ CAN_F11R2_FB29,      CAN_F11R2_FB29_Msk               @ Filter bit 29
.equ CAN_F11R2_FB30_Pos,      30
.equ CAN_F11R2_FB30_Msk,      0x1<<CAN_F11R2_FB30_Pos               @ 0x40000000
.equ CAN_F11R2_FB30,      CAN_F11R2_FB30_Msk               @ Filter bit 30
.equ CAN_F11R2_FB31_Pos,      31
.equ CAN_F11R2_FB31_Msk,      0x1<<CAN_F11R2_FB31_Pos               @ 0x80000000
.equ CAN_F11R2_FB31,      CAN_F11R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F12R2 register *****************
.equ CAN_F12R2_FB0_Pos,      0
.equ CAN_F12R2_FB0_Msk,      0x1<<CAN_F12R2_FB0_Pos               @ 0x00000001
.equ CAN_F12R2_FB0,      CAN_F12R2_FB0_Msk               @ Filter bit 0
.equ CAN_F12R2_FB1_Pos,      1
.equ CAN_F12R2_FB1_Msk,      0x1<<CAN_F12R2_FB1_Pos               @ 0x00000002
.equ CAN_F12R2_FB1,      CAN_F12R2_FB1_Msk               @ Filter bit 1
.equ CAN_F12R2_FB2_Pos,      2
.equ CAN_F12R2_FB2_Msk,      0x1<<CAN_F12R2_FB2_Pos               @ 0x00000004
.equ CAN_F12R2_FB2,      CAN_F12R2_FB2_Msk               @ Filter bit 2
.equ CAN_F12R2_FB3_Pos,      3
.equ CAN_F12R2_FB3_Msk,      0x1<<CAN_F12R2_FB3_Pos               @ 0x00000008
.equ CAN_F12R2_FB3,      CAN_F12R2_FB3_Msk               @ Filter bit 3
.equ CAN_F12R2_FB4_Pos,      4
.equ CAN_F12R2_FB4_Msk,      0x1<<CAN_F12R2_FB4_Pos               @ 0x00000010
.equ CAN_F12R2_FB4,      CAN_F12R2_FB4_Msk               @ Filter bit 4
.equ CAN_F12R2_FB5_Pos,      5
.equ CAN_F12R2_FB5_Msk,      0x1<<CAN_F12R2_FB5_Pos               @ 0x00000020
.equ CAN_F12R2_FB5,      CAN_F12R2_FB5_Msk               @ Filter bit 5
.equ CAN_F12R2_FB6_Pos,      6
.equ CAN_F12R2_FB6_Msk,      0x1<<CAN_F12R2_FB6_Pos               @ 0x00000040
.equ CAN_F12R2_FB6,      CAN_F12R2_FB6_Msk               @ Filter bit 6
.equ CAN_F12R2_FB7_Pos,      7
.equ CAN_F12R2_FB7_Msk,      0x1<<CAN_F12R2_FB7_Pos               @ 0x00000080
.equ CAN_F12R2_FB7,      CAN_F12R2_FB7_Msk               @ Filter bit 7
.equ CAN_F12R2_FB8_Pos,      8
.equ CAN_F12R2_FB8_Msk,      0x1<<CAN_F12R2_FB8_Pos               @ 0x00000100
.equ CAN_F12R2_FB8,      CAN_F12R2_FB8_Msk               @ Filter bit 8
.equ CAN_F12R2_FB9_Pos,      9
.equ CAN_F12R2_FB9_Msk,      0x1<<CAN_F12R2_FB9_Pos               @ 0x00000200
.equ CAN_F12R2_FB9,      CAN_F12R2_FB9_Msk               @ Filter bit 9
.equ CAN_F12R2_FB10_Pos,      10
.equ CAN_F12R2_FB10_Msk,      0x1<<CAN_F12R2_FB10_Pos               @ 0x00000400
.equ CAN_F12R2_FB10,      CAN_F12R2_FB10_Msk               @ Filter bit 10
.equ CAN_F12R2_FB11_Pos,      11
.equ CAN_F12R2_FB11_Msk,      0x1<<CAN_F12R2_FB11_Pos               @ 0x00000800
.equ CAN_F12R2_FB11,      CAN_F12R2_FB11_Msk               @ Filter bit 11
.equ CAN_F12R2_FB12_Pos,      12
.equ CAN_F12R2_FB12_Msk,      0x1<<CAN_F12R2_FB12_Pos               @ 0x00001000
.equ CAN_F12R2_FB12,      CAN_F12R2_FB12_Msk               @ Filter bit 12
.equ CAN_F12R2_FB13_Pos,      13
.equ CAN_F12R2_FB13_Msk,      0x1<<CAN_F12R2_FB13_Pos               @ 0x00002000
.equ CAN_F12R2_FB13,      CAN_F12R2_FB13_Msk               @ Filter bit 13
.equ CAN_F12R2_FB14_Pos,      14
.equ CAN_F12R2_FB14_Msk,      0x1<<CAN_F12R2_FB14_Pos               @ 0x00004000
.equ CAN_F12R2_FB14,      CAN_F12R2_FB14_Msk               @ Filter bit 14
.equ CAN_F12R2_FB15_Pos,      15
.equ CAN_F12R2_FB15_Msk,      0x1<<CAN_F12R2_FB15_Pos               @ 0x00008000
.equ CAN_F12R2_FB15,      CAN_F12R2_FB15_Msk               @ Filter bit 15
.equ CAN_F12R2_FB16_Pos,      16
.equ CAN_F12R2_FB16_Msk,      0x1<<CAN_F12R2_FB16_Pos               @ 0x00010000
.equ CAN_F12R2_FB16,      CAN_F12R2_FB16_Msk               @ Filter bit 16
.equ CAN_F12R2_FB17_Pos,      17
.equ CAN_F12R2_FB17_Msk,      0x1<<CAN_F12R2_FB17_Pos               @ 0x00020000
.equ CAN_F12R2_FB17,      CAN_F12R2_FB17_Msk               @ Filter bit 17
.equ CAN_F12R2_FB18_Pos,      18
.equ CAN_F12R2_FB18_Msk,      0x1<<CAN_F12R2_FB18_Pos               @ 0x00040000
.equ CAN_F12R2_FB18,      CAN_F12R2_FB18_Msk               @ Filter bit 18
.equ CAN_F12R2_FB19_Pos,      19
.equ CAN_F12R2_FB19_Msk,      0x1<<CAN_F12R2_FB19_Pos               @ 0x00080000
.equ CAN_F12R2_FB19,      CAN_F12R2_FB19_Msk               @ Filter bit 19
.equ CAN_F12R2_FB20_Pos,      20
.equ CAN_F12R2_FB20_Msk,      0x1<<CAN_F12R2_FB20_Pos               @ 0x00100000
.equ CAN_F12R2_FB20,      CAN_F12R2_FB20_Msk               @ Filter bit 20
.equ CAN_F12R2_FB21_Pos,      21
.equ CAN_F12R2_FB21_Msk,      0x1<<CAN_F12R2_FB21_Pos               @ 0x00200000
.equ CAN_F12R2_FB21,      CAN_F12R2_FB21_Msk               @ Filter bit 21
.equ CAN_F12R2_FB22_Pos,      22
.equ CAN_F12R2_FB22_Msk,      0x1<<CAN_F12R2_FB22_Pos               @ 0x00400000
.equ CAN_F12R2_FB22,      CAN_F12R2_FB22_Msk               @ Filter bit 22
.equ CAN_F12R2_FB23_Pos,      23
.equ CAN_F12R2_FB23_Msk,      0x1<<CAN_F12R2_FB23_Pos               @ 0x00800000
.equ CAN_F12R2_FB23,      CAN_F12R2_FB23_Msk               @ Filter bit 23
.equ CAN_F12R2_FB24_Pos,      24
.equ CAN_F12R2_FB24_Msk,      0x1<<CAN_F12R2_FB24_Pos               @ 0x01000000
.equ CAN_F12R2_FB24,      CAN_F12R2_FB24_Msk               @ Filter bit 24
.equ CAN_F12R2_FB25_Pos,      25
.equ CAN_F12R2_FB25_Msk,      0x1<<CAN_F12R2_FB25_Pos               @ 0x02000000
.equ CAN_F12R2_FB25,      CAN_F12R2_FB25_Msk               @ Filter bit 25
.equ CAN_F12R2_FB26_Pos,      26
.equ CAN_F12R2_FB26_Msk,      0x1<<CAN_F12R2_FB26_Pos               @ 0x04000000
.equ CAN_F12R2_FB26,      CAN_F12R2_FB26_Msk               @ Filter bit 26
.equ CAN_F12R2_FB27_Pos,      27
.equ CAN_F12R2_FB27_Msk,      0x1<<CAN_F12R2_FB27_Pos               @ 0x08000000
.equ CAN_F12R2_FB27,      CAN_F12R2_FB27_Msk               @ Filter bit 27
.equ CAN_F12R2_FB28_Pos,      28
.equ CAN_F12R2_FB28_Msk,      0x1<<CAN_F12R2_FB28_Pos               @ 0x10000000
.equ CAN_F12R2_FB28,      CAN_F12R2_FB28_Msk               @ Filter bit 28
.equ CAN_F12R2_FB29_Pos,      29
.equ CAN_F12R2_FB29_Msk,      0x1<<CAN_F12R2_FB29_Pos               @ 0x20000000
.equ CAN_F12R2_FB29,      CAN_F12R2_FB29_Msk               @ Filter bit 29
.equ CAN_F12R2_FB30_Pos,      30
.equ CAN_F12R2_FB30_Msk,      0x1<<CAN_F12R2_FB30_Pos               @ 0x40000000
.equ CAN_F12R2_FB30,      CAN_F12R2_FB30_Msk               @ Filter bit 30
.equ CAN_F12R2_FB31_Pos,      31
.equ CAN_F12R2_FB31_Msk,      0x1<<CAN_F12R2_FB31_Pos               @ 0x80000000
.equ CAN_F12R2_FB31,      CAN_F12R2_FB31_Msk               @ Filter bit 31

 @ ****************** Bit definition for CAN_F13R2 register *****************
.equ CAN_F13R2_FB0_Pos,      0
.equ CAN_F13R2_FB0_Msk,      0x1<<CAN_F13R2_FB0_Pos               @ 0x00000001
.equ CAN_F13R2_FB0,      CAN_F13R2_FB0_Msk               @ Filter bit 0
.equ CAN_F13R2_FB1_Pos,      1
.equ CAN_F13R2_FB1_Msk,      0x1<<CAN_F13R2_FB1_Pos               @ 0x00000002
.equ CAN_F13R2_FB1,      CAN_F13R2_FB1_Msk               @ Filter bit 1
.equ CAN_F13R2_FB2_Pos,      2
.equ CAN_F13R2_FB2_Msk,      0x1<<CAN_F13R2_FB2_Pos               @ 0x00000004
.equ CAN_F13R2_FB2,      CAN_F13R2_FB2_Msk               @ Filter bit 2
.equ CAN_F13R2_FB3_Pos,      3
.equ CAN_F13R2_FB3_Msk,      0x1<<CAN_F13R2_FB3_Pos               @ 0x00000008
.equ CAN_F13R2_FB3,      CAN_F13R2_FB3_Msk               @ Filter bit 3
.equ CAN_F13R2_FB4_Pos,      4
.equ CAN_F13R2_FB4_Msk,      0x1<<CAN_F13R2_FB4_Pos               @ 0x00000010
.equ CAN_F13R2_FB4,      CAN_F13R2_FB4_Msk               @ Filter bit 4
.equ CAN_F13R2_FB5_Pos,      5
.equ CAN_F13R2_FB5_Msk,      0x1<<CAN_F13R2_FB5_Pos               @ 0x00000020
.equ CAN_F13R2_FB5,      CAN_F13R2_FB5_Msk               @ Filter bit 5
.equ CAN_F13R2_FB6_Pos,      6
.equ CAN_F13R2_FB6_Msk,      0x1<<CAN_F13R2_FB6_Pos               @ 0x00000040
.equ CAN_F13R2_FB6,      CAN_F13R2_FB6_Msk               @ Filter bit 6
.equ CAN_F13R2_FB7_Pos,      7
.equ CAN_F13R2_FB7_Msk,      0x1<<CAN_F13R2_FB7_Pos               @ 0x00000080
.equ CAN_F13R2_FB7,      CAN_F13R2_FB7_Msk               @ Filter bit 7
.equ CAN_F13R2_FB8_Pos,      8
.equ CAN_F13R2_FB8_Msk,      0x1<<CAN_F13R2_FB8_Pos               @ 0x00000100
.equ CAN_F13R2_FB8,      CAN_F13R2_FB8_Msk               @ Filter bit 8
.equ CAN_F13R2_FB9_Pos,      9
.equ CAN_F13R2_FB9_Msk,      0x1<<CAN_F13R2_FB9_Pos               @ 0x00000200
.equ CAN_F13R2_FB9,      CAN_F13R2_FB9_Msk               @ Filter bit 9
.equ CAN_F13R2_FB10_Pos,      10
.equ CAN_F13R2_FB10_Msk,      0x1<<CAN_F13R2_FB10_Pos               @ 0x00000400
.equ CAN_F13R2_FB10,      CAN_F13R2_FB10_Msk               @ Filter bit 10
.equ CAN_F13R2_FB11_Pos,      11
.equ CAN_F13R2_FB11_Msk,      0x1<<CAN_F13R2_FB11_Pos               @ 0x00000800
.equ CAN_F13R2_FB11,      CAN_F13R2_FB11_Msk               @ Filter bit 11
.equ CAN_F13R2_FB12_Pos,      12
.equ CAN_F13R2_FB12_Msk,      0x1<<CAN_F13R2_FB12_Pos               @ 0x00001000
.equ CAN_F13R2_FB12,      CAN_F13R2_FB12_Msk               @ Filter bit 12
.equ CAN_F13R2_FB13_Pos,      13
.equ CAN_F13R2_FB13_Msk,      0x1<<CAN_F13R2_FB13_Pos               @ 0x00002000
.equ CAN_F13R2_FB13,      CAN_F13R2_FB13_Msk               @ Filter bit 13
.equ CAN_F13R2_FB14_Pos,      14
.equ CAN_F13R2_FB14_Msk,      0x1<<CAN_F13R2_FB14_Pos               @ 0x00004000
.equ CAN_F13R2_FB14,      CAN_F13R2_FB14_Msk               @ Filter bit 14
.equ CAN_F13R2_FB15_Pos,      15
.equ CAN_F13R2_FB15_Msk,      0x1<<CAN_F13R2_FB15_Pos               @ 0x00008000
.equ CAN_F13R2_FB15,      CAN_F13R2_FB15_Msk               @ Filter bit 15
.equ CAN_F13R2_FB16_Pos,      16
.equ CAN_F13R2_FB16_Msk,      0x1<<CAN_F13R2_FB16_Pos               @ 0x00010000
.equ CAN_F13R2_FB16,      CAN_F13R2_FB16_Msk               @ Filter bit 16
.equ CAN_F13R2_FB17_Pos,      17
.equ CAN_F13R2_FB17_Msk,      0x1<<CAN_F13R2_FB17_Pos               @ 0x00020000
.equ CAN_F13R2_FB17,      CAN_F13R2_FB17_Msk               @ Filter bit 17
.equ CAN_F13R2_FB18_Pos,      18
.equ CAN_F13R2_FB18_Msk,      0x1<<CAN_F13R2_FB18_Pos               @ 0x00040000
.equ CAN_F13R2_FB18,      CAN_F13R2_FB18_Msk               @ Filter bit 18
.equ CAN_F13R2_FB19_Pos,      19
.equ CAN_F13R2_FB19_Msk,      0x1<<CAN_F13R2_FB19_Pos               @ 0x00080000
.equ CAN_F13R2_FB19,      CAN_F13R2_FB19_Msk               @ Filter bit 19
.equ CAN_F13R2_FB20_Pos,      20
.equ CAN_F13R2_FB20_Msk,      0x1<<CAN_F13R2_FB20_Pos               @ 0x00100000
.equ CAN_F13R2_FB20,      CAN_F13R2_FB20_Msk               @ Filter bit 20
.equ CAN_F13R2_FB21_Pos,      21
.equ CAN_F13R2_FB21_Msk,      0x1<<CAN_F13R2_FB21_Pos               @ 0x00200000
.equ CAN_F13R2_FB21,      CAN_F13R2_FB21_Msk               @ Filter bit 21
.equ CAN_F13R2_FB22_Pos,      22
.equ CAN_F13R2_FB22_Msk,      0x1<<CAN_F13R2_FB22_Pos               @ 0x00400000
.equ CAN_F13R2_FB22,      CAN_F13R2_FB22_Msk               @ Filter bit 22
.equ CAN_F13R2_FB23_Pos,      23
.equ CAN_F13R2_FB23_Msk,      0x1<<CAN_F13R2_FB23_Pos               @ 0x00800000
.equ CAN_F13R2_FB23,      CAN_F13R2_FB23_Msk               @ Filter bit 23
.equ CAN_F13R2_FB24_Pos,      24
.equ CAN_F13R2_FB24_Msk,      0x1<<CAN_F13R2_FB24_Pos               @ 0x01000000
.equ CAN_F13R2_FB24,      CAN_F13R2_FB24_Msk               @ Filter bit 24
.equ CAN_F13R2_FB25_Pos,      25
.equ CAN_F13R2_FB25_Msk,      0x1<<CAN_F13R2_FB25_Pos               @ 0x02000000
.equ CAN_F13R2_FB25,      CAN_F13R2_FB25_Msk               @ Filter bit 25
.equ CAN_F13R2_FB26_Pos,      26
.equ CAN_F13R2_FB26_Msk,      0x1<<CAN_F13R2_FB26_Pos               @ 0x04000000
.equ CAN_F13R2_FB26,      CAN_F13R2_FB26_Msk               @ Filter bit 26
.equ CAN_F13R2_FB27_Pos,      27
.equ CAN_F13R2_FB27_Msk,      0x1<<CAN_F13R2_FB27_Pos               @ 0x08000000
.equ CAN_F13R2_FB27,      CAN_F13R2_FB27_Msk               @ Filter bit 27
.equ CAN_F13R2_FB28_Pos,      28
.equ CAN_F13R2_FB28_Msk,      0x1<<CAN_F13R2_FB28_Pos               @ 0x10000000
.equ CAN_F13R2_FB28,      CAN_F13R2_FB28_Msk               @ Filter bit 28
.equ CAN_F13R2_FB29_Pos,      29
.equ CAN_F13R2_FB29_Msk,      0x1<<CAN_F13R2_FB29_Pos               @ 0x20000000
.equ CAN_F13R2_FB29,      CAN_F13R2_FB29_Msk               @ Filter bit 29
.equ CAN_F13R2_FB30_Pos,      30
.equ CAN_F13R2_FB30_Msk,      0x1<<CAN_F13R2_FB30_Pos               @ 0x40000000
.equ CAN_F13R2_FB30,      CAN_F13R2_FB30_Msk               @ Filter bit 30
.equ CAN_F13R2_FB31_Pos,      31
.equ CAN_F13R2_FB31_Msk,      0x1<<CAN_F13R2_FB31_Pos               @ 0x80000000
.equ CAN_F13R2_FB31,      CAN_F13R2_FB31_Msk               @ Filter bit 31

 @ ****************************************************************************
 @
 @  Serial Peripheral Interface
 @
 @ ****************************************************************************

 @ ****************** Bit definition for SPI_CR1 register *******************
.equ SPI_CR1_CPHA_Pos,      0
.equ SPI_CR1_CPHA_Msk,      0x1<<SPI_CR1_CPHA_Pos               @ 0x00000001
.equ SPI_CR1_CPHA,      SPI_CR1_CPHA_Msk               @ Clock Phase
.equ SPI_CR1_CPOL_Pos,      1
.equ SPI_CR1_CPOL_Msk,      0x1<<SPI_CR1_CPOL_Pos               @ 0x00000002
.equ SPI_CR1_CPOL,      SPI_CR1_CPOL_Msk               @ Clock Polarity
.equ SPI_CR1_MSTR_Pos,      2
.equ SPI_CR1_MSTR_Msk,      0x1<<SPI_CR1_MSTR_Pos               @ 0x00000004
.equ SPI_CR1_MSTR,      SPI_CR1_MSTR_Msk               @ Master Selection

.equ SPI_CR1_BR_Pos,      3
.equ SPI_CR1_BR_Msk,      0x7<<SPI_CR1_BR_Pos               @ 0x00000038
.equ SPI_CR1_BR,      SPI_CR1_BR_Msk               @ BR[2:0] bits Baud Rate Control
.equ SPI_CR1_BR_0,      0x1<<SPI_CR1_BR_Pos               @ 0x00000008
.equ SPI_CR1_BR_1,      0x2<<SPI_CR1_BR_Pos               @ 0x00000010
.equ SPI_CR1_BR_2,      0x4<<SPI_CR1_BR_Pos               @ 0x00000020

.equ SPI_CR1_SPE_Pos,      6
.equ SPI_CR1_SPE_Msk,      0x1<<SPI_CR1_SPE_Pos               @ 0x00000040
.equ SPI_CR1_SPE,      SPI_CR1_SPE_Msk               @ SPI Enable
.equ SPI_CR1_LSBFIRST_Pos,      7
.equ SPI_CR1_LSBFIRST_Msk,      0x1<<SPI_CR1_LSBFIRST_Pos               @ 0x00000080
.equ SPI_CR1_LSBFIRST,      SPI_CR1_LSBFIRST_Msk               @ Frame Format
.equ SPI_CR1_SSI_Pos,      8
.equ SPI_CR1_SSI_Msk,      0x1<<SPI_CR1_SSI_Pos               @ 0x00000100
.equ SPI_CR1_SSI,      SPI_CR1_SSI_Msk               @ Internal slave select
.equ SPI_CR1_SSM_Pos,      9
.equ SPI_CR1_SSM_Msk,      0x1<<SPI_CR1_SSM_Pos               @ 0x00000200
.equ SPI_CR1_SSM,      SPI_CR1_SSM_Msk               @ Software slave management
.equ SPI_CR1_RXONLY_Pos,      10
.equ SPI_CR1_RXONLY_Msk,      0x1<<SPI_CR1_RXONLY_Pos               @ 0x00000400
.equ SPI_CR1_RXONLY,      SPI_CR1_RXONLY_Msk               @ Receive only
.equ SPI_CR1_DFF_Pos,      11
.equ SPI_CR1_DFF_Msk,      0x1<<SPI_CR1_DFF_Pos               @ 0x00000800
.equ SPI_CR1_DFF,      SPI_CR1_DFF_Msk               @ Data Frame Format
.equ SPI_CR1_CRCNEXT_Pos,      12
.equ SPI_CR1_CRCNEXT_Msk,      0x1<<SPI_CR1_CRCNEXT_Pos               @ 0x00001000
.equ SPI_CR1_CRCNEXT,      SPI_CR1_CRCNEXT_Msk               @ Transmit CRC next
.equ SPI_CR1_CRCEN_Pos,      13
.equ SPI_CR1_CRCEN_Msk,      0x1<<SPI_CR1_CRCEN_Pos               @ 0x00002000
.equ SPI_CR1_CRCEN,      SPI_CR1_CRCEN_Msk               @ Hardware CRC calculation enable
.equ SPI_CR1_BIDIOE_Pos,      14
.equ SPI_CR1_BIDIOE_Msk,      0x1<<SPI_CR1_BIDIOE_Pos               @ 0x00004000
.equ SPI_CR1_BIDIOE,      SPI_CR1_BIDIOE_Msk               @ Output enable in bidirectional mode
.equ SPI_CR1_BIDIMODE_Pos,      15
.equ SPI_CR1_BIDIMODE_Msk,      0x1<<SPI_CR1_BIDIMODE_Pos               @ 0x00008000
.equ SPI_CR1_BIDIMODE,      SPI_CR1_BIDIMODE_Msk               @ Bidirectional data mode enable

 @ ****************** Bit definition for SPI_CR2 register *******************
.equ SPI_CR2_RXDMAEN_Pos,      0
.equ SPI_CR2_RXDMAEN_Msk,      0x1<<SPI_CR2_RXDMAEN_Pos               @ 0x00000001
.equ SPI_CR2_RXDMAEN,      SPI_CR2_RXDMAEN_Msk               @ Rx Buffer DMA Enable
.equ SPI_CR2_TXDMAEN_Pos,      1
.equ SPI_CR2_TXDMAEN_Msk,      0x1<<SPI_CR2_TXDMAEN_Pos               @ 0x00000002
.equ SPI_CR2_TXDMAEN,      SPI_CR2_TXDMAEN_Msk               @ Tx Buffer DMA Enable
.equ SPI_CR2_SSOE_Pos,      2
.equ SPI_CR2_SSOE_Msk,      0x1<<SPI_CR2_SSOE_Pos               @ 0x00000004
.equ SPI_CR2_SSOE,      SPI_CR2_SSOE_Msk               @ SS Output Enable
.equ SPI_CR2_ERRIE_Pos,      5
.equ SPI_CR2_ERRIE_Msk,      0x1<<SPI_CR2_ERRIE_Pos               @ 0x00000020
.equ SPI_CR2_ERRIE,      SPI_CR2_ERRIE_Msk               @ Error Interrupt Enable
.equ SPI_CR2_RXNEIE_Pos,      6
.equ SPI_CR2_RXNEIE_Msk,      0x1<<SPI_CR2_RXNEIE_Pos               @ 0x00000040
.equ SPI_CR2_RXNEIE,      SPI_CR2_RXNEIE_Msk               @ RX buffer Not Empty Interrupt Enable
.equ SPI_CR2_TXEIE_Pos,      7
.equ SPI_CR2_TXEIE_Msk,      0x1<<SPI_CR2_TXEIE_Pos               @ 0x00000080
.equ SPI_CR2_TXEIE,      SPI_CR2_TXEIE_Msk               @ Tx buffer Empty Interrupt Enable

 @ ******************* Bit definition for SPI_SR register *******************
.equ SPI_SR_RXNE_Pos,      0
.equ SPI_SR_RXNE_Msk,      0x1<<SPI_SR_RXNE_Pos               @ 0x00000001
.equ SPI_SR_RXNE,      SPI_SR_RXNE_Msk               @ Receive buffer Not Empty
.equ SPI_SR_TXE_Pos,      1
.equ SPI_SR_TXE_Msk,      0x1<<SPI_SR_TXE_Pos               @ 0x00000002
.equ SPI_SR_TXE,      SPI_SR_TXE_Msk               @ Transmit buffer Empty
.equ SPI_SR_CHSIDE_Pos,      2
.equ SPI_SR_CHSIDE_Msk,      0x1<<SPI_SR_CHSIDE_Pos               @ 0x00000004
.equ SPI_SR_CHSIDE,      SPI_SR_CHSIDE_Msk               @ Channel side
.equ SPI_SR_UDR_Pos,      3
.equ SPI_SR_UDR_Msk,      0x1<<SPI_SR_UDR_Pos               @ 0x00000008
.equ SPI_SR_UDR,      SPI_SR_UDR_Msk               @ Underrun flag
.equ SPI_SR_CRCERR_Pos,      4
.equ SPI_SR_CRCERR_Msk,      0x1<<SPI_SR_CRCERR_Pos               @ 0x00000010
.equ SPI_SR_CRCERR,      SPI_SR_CRCERR_Msk               @ CRC Error flag
.equ SPI_SR_MODF_Pos,      5
.equ SPI_SR_MODF_Msk,      0x1<<SPI_SR_MODF_Pos               @ 0x00000020
.equ SPI_SR_MODF,      SPI_SR_MODF_Msk               @ Mode fault
.equ SPI_SR_OVR_Pos,      6
.equ SPI_SR_OVR_Msk,      0x1<<SPI_SR_OVR_Pos               @ 0x00000040
.equ SPI_SR_OVR,      SPI_SR_OVR_Msk               @ Overrun flag
.equ SPI_SR_BSY_Pos,      7
.equ SPI_SR_BSY_Msk,      0x1<<SPI_SR_BSY_Pos               @ 0x00000080
.equ SPI_SR_BSY,      SPI_SR_BSY_Msk               @ Busy flag

 @ ******************* Bit definition for SPI_DR register *******************
.equ SPI_DR_DR_Pos,      0
.equ SPI_DR_DR_Msk,      0xFFFF<<SPI_DR_DR_Pos               @ 0x0000FFFF
.equ SPI_DR_DR,      SPI_DR_DR_Msk               @ Data Register

 @ ****************** Bit definition for SPI_CRCPR register *****************
.equ SPI_CRCPR_CRCPOLY_Pos,      0
.equ SPI_CRCPR_CRCPOLY_Msk,      0xFFFF<<SPI_CRCPR_CRCPOLY_Pos               @ 0x0000FFFF
.equ SPI_CRCPR_CRCPOLY,      SPI_CRCPR_CRCPOLY_Msk               @ CRC polynomial register

 @ ***************** Bit definition for SPI_RXCRCR register *****************
.equ SPI_RXCRCR_RXCRC_Pos,      0
.equ SPI_RXCRCR_RXCRC_Msk,      0xFFFF<<SPI_RXCRCR_RXCRC_Pos               @ 0x0000FFFF
.equ SPI_RXCRCR_RXCRC,      SPI_RXCRCR_RXCRC_Msk               @ Rx CRC Register

 @ ***************** Bit definition for SPI_TXCRCR register *****************
.equ SPI_TXCRCR_TXCRC_Pos,      0
.equ SPI_TXCRCR_TXCRC_Msk,      0xFFFF<<SPI_TXCRCR_TXCRC_Pos               @ 0x0000FFFF
.equ SPI_TXCRCR_TXCRC,      SPI_TXCRCR_TXCRC_Msk               @ Tx CRC Register

.equ SPI_I2SCFGR_I2SMOD_Pos,      11
.equ SPI_I2SCFGR_I2SMOD_Msk,      0x1<<SPI_I2SCFGR_I2SMOD_Pos               @ 0x00000800
.equ SPI_I2SCFGR_I2SMOD,      SPI_I2SCFGR_I2SMOD_Msk               @ I2S mode selection

 @ ****************************************************************************
 @
 @  Inter-integrated Circuit Interface
 @
 @ ****************************************************************************

 @ ****************** Bit definition for I2C_CR1 register *******************
.equ I2C_CR1_PE_Pos,      0
.equ I2C_CR1_PE_Msk,      0x1<<I2C_CR1_PE_Pos               @ 0x00000001
.equ I2C_CR1_PE,      I2C_CR1_PE_Msk               @ Peripheral Enable
.equ I2C_CR1_SMBUS_Pos,      1
.equ I2C_CR1_SMBUS_Msk,      0x1<<I2C_CR1_SMBUS_Pos               @ 0x00000002
.equ I2C_CR1_SMBUS,      I2C_CR1_SMBUS_Msk               @ SMBus Mode
.equ I2C_CR1_SMBTYPE_Pos,      3
.equ I2C_CR1_SMBTYPE_Msk,      0x1<<I2C_CR1_SMBTYPE_Pos               @ 0x00000008
.equ I2C_CR1_SMBTYPE,      I2C_CR1_SMBTYPE_Msk               @ SMBus Type
.equ I2C_CR1_ENARP_Pos,      4
.equ I2C_CR1_ENARP_Msk,      0x1<<I2C_CR1_ENARP_Pos               @ 0x00000010
.equ I2C_CR1_ENARP,      I2C_CR1_ENARP_Msk               @ ARP Enable
.equ I2C_CR1_ENPEC_Pos,      5
.equ I2C_CR1_ENPEC_Msk,      0x1<<I2C_CR1_ENPEC_Pos               @ 0x00000020
.equ I2C_CR1_ENPEC,      I2C_CR1_ENPEC_Msk               @ PEC Enable
.equ I2C_CR1_ENGC_Pos,      6
.equ I2C_CR1_ENGC_Msk,      0x1<<I2C_CR1_ENGC_Pos               @ 0x00000040
.equ I2C_CR1_ENGC,      I2C_CR1_ENGC_Msk               @ General Call Enable
.equ I2C_CR1_NOSTRETCH_Pos,      7
.equ I2C_CR1_NOSTRETCH_Msk,      0x1<<I2C_CR1_NOSTRETCH_Pos               @ 0x00000080
.equ I2C_CR1_NOSTRETCH,      I2C_CR1_NOSTRETCH_Msk               @ Clock Stretching Disable Slave mode
.equ I2C_CR1_START_Pos,      8
.equ I2C_CR1_START_Msk,      0x1<<I2C_CR1_START_Pos               @ 0x00000100
.equ I2C_CR1_START,      I2C_CR1_START_Msk               @ Start Generation
.equ I2C_CR1_STOP_Pos,      9
.equ I2C_CR1_STOP_Msk,      0x1<<I2C_CR1_STOP_Pos               @ 0x00000200
.equ I2C_CR1_STOP,      I2C_CR1_STOP_Msk               @ Stop Generation
.equ I2C_CR1_ACK_Pos,      10
.equ I2C_CR1_ACK_Msk,      0x1<<I2C_CR1_ACK_Pos               @ 0x00000400
.equ I2C_CR1_ACK,      I2C_CR1_ACK_Msk               @ Acknowledge Enable
.equ I2C_CR1_POS_Pos,      11
.equ I2C_CR1_POS_Msk,      0x1<<I2C_CR1_POS_Pos               @ 0x00000800
.equ I2C_CR1_POS,      I2C_CR1_POS_Msk               @ Acknowledge/PEC Position for data reception
.equ I2C_CR1_PEC_Pos,      12
.equ I2C_CR1_PEC_Msk,      0x1<<I2C_CR1_PEC_Pos               @ 0x00001000
.equ I2C_CR1_PEC,      I2C_CR1_PEC_Msk               @ Packet Error Checking
.equ I2C_CR1_ALERT_Pos,      13
.equ I2C_CR1_ALERT_Msk,      0x1<<I2C_CR1_ALERT_Pos               @ 0x00002000
.equ I2C_CR1_ALERT,      I2C_CR1_ALERT_Msk               @ SMBus Alert
.equ I2C_CR1_SWRST_Pos,      15
.equ I2C_CR1_SWRST_Msk,      0x1<<I2C_CR1_SWRST_Pos               @ 0x00008000
.equ I2C_CR1_SWRST,      I2C_CR1_SWRST_Msk               @ Software Reset

 @ ****************** Bit definition for I2C_CR2 register *******************
.equ I2C_CR2_FREQ_Pos,      0
.equ I2C_CR2_FREQ_Msk,      0x3F<<I2C_CR2_FREQ_Pos               @ 0x0000003F
.equ I2C_CR2_FREQ,      I2C_CR2_FREQ_Msk               @ FREQ[5:0] bits Peripheral Clock Frequency
.equ I2C_CR2_FREQ_0,      0x01<<I2C_CR2_FREQ_Pos               @ 0x00000001
.equ I2C_CR2_FREQ_1,      0x02<<I2C_CR2_FREQ_Pos               @ 0x00000002
.equ I2C_CR2_FREQ_2,      0x04<<I2C_CR2_FREQ_Pos               @ 0x00000004
.equ I2C_CR2_FREQ_3,      0x08<<I2C_CR2_FREQ_Pos               @ 0x00000008
.equ I2C_CR2_FREQ_4,      0x10<<I2C_CR2_FREQ_Pos               @ 0x00000010
.equ I2C_CR2_FREQ_5,      0x20<<I2C_CR2_FREQ_Pos               @ 0x00000020

.equ I2C_CR2_ITERREN_Pos,      8
.equ I2C_CR2_ITERREN_Msk,      0x1<<I2C_CR2_ITERREN_Pos               @ 0x00000100
.equ I2C_CR2_ITERREN,      I2C_CR2_ITERREN_Msk               @ Error Interrupt Enable
.equ I2C_CR2_ITEVTEN_Pos,      9
.equ I2C_CR2_ITEVTEN_Msk,      0x1<<I2C_CR2_ITEVTEN_Pos               @ 0x00000200
.equ I2C_CR2_ITEVTEN,      I2C_CR2_ITEVTEN_Msk               @ Event Interrupt Enable
.equ I2C_CR2_ITBUFEN_Pos,      10
.equ I2C_CR2_ITBUFEN_Msk,      0x1<<I2C_CR2_ITBUFEN_Pos               @ 0x00000400
.equ I2C_CR2_ITBUFEN,      I2C_CR2_ITBUFEN_Msk               @ Buffer Interrupt Enable
.equ I2C_CR2_DMAEN_Pos,      11
.equ I2C_CR2_DMAEN_Msk,      0x1<<I2C_CR2_DMAEN_Pos               @ 0x00000800
.equ I2C_CR2_DMAEN,      I2C_CR2_DMAEN_Msk               @ DMA Requests Enable
.equ I2C_CR2_LAST_Pos,      12
.equ I2C_CR2_LAST_Msk,      0x1<<I2C_CR2_LAST_Pos               @ 0x00001000
.equ I2C_CR2_LAST,      I2C_CR2_LAST_Msk               @ DMA Last Transfer

 @ ****************** Bit definition for I2C_OAR1 register ******************
.equ I2C_OAR1_ADD1_7,      0x000000FE               @ Interface Address
.equ I2C_OAR1_ADD8_9,      0x00000300               @ Interface Address

.equ I2C_OAR1_ADD0_Pos,      0
.equ I2C_OAR1_ADD0_Msk,      0x1<<I2C_OAR1_ADD0_Pos               @ 0x00000001
.equ I2C_OAR1_ADD0,      I2C_OAR1_ADD0_Msk               @ Bit 0
.equ I2C_OAR1_ADD1_Pos,      1
.equ I2C_OAR1_ADD1_Msk,      0x1<<I2C_OAR1_ADD1_Pos               @ 0x00000002
.equ I2C_OAR1_ADD1,      I2C_OAR1_ADD1_Msk               @ Bit 1
.equ I2C_OAR1_ADD2_Pos,      2
.equ I2C_OAR1_ADD2_Msk,      0x1<<I2C_OAR1_ADD2_Pos               @ 0x00000004
.equ I2C_OAR1_ADD2,      I2C_OAR1_ADD2_Msk               @ Bit 2
.equ I2C_OAR1_ADD3_Pos,      3
.equ I2C_OAR1_ADD3_Msk,      0x1<<I2C_OAR1_ADD3_Pos               @ 0x00000008
.equ I2C_OAR1_ADD3,      I2C_OAR1_ADD3_Msk               @ Bit 3
.equ I2C_OAR1_ADD4_Pos,      4
.equ I2C_OAR1_ADD4_Msk,      0x1<<I2C_OAR1_ADD4_Pos               @ 0x00000010
.equ I2C_OAR1_ADD4,      I2C_OAR1_ADD4_Msk               @ Bit 4
.equ I2C_OAR1_ADD5_Pos,      5
.equ I2C_OAR1_ADD5_Msk,      0x1<<I2C_OAR1_ADD5_Pos               @ 0x00000020
.equ I2C_OAR1_ADD5,      I2C_OAR1_ADD5_Msk               @ Bit 5
.equ I2C_OAR1_ADD6_Pos,      6
.equ I2C_OAR1_ADD6_Msk,      0x1<<I2C_OAR1_ADD6_Pos               @ 0x00000040
.equ I2C_OAR1_ADD6,      I2C_OAR1_ADD6_Msk               @ Bit 6
.equ I2C_OAR1_ADD7_Pos,      7
.equ I2C_OAR1_ADD7_Msk,      0x1<<I2C_OAR1_ADD7_Pos               @ 0x00000080
.equ I2C_OAR1_ADD7,      I2C_OAR1_ADD7_Msk               @ Bit 7
.equ I2C_OAR1_ADD8_Pos,      8
.equ I2C_OAR1_ADD8_Msk,      0x1<<I2C_OAR1_ADD8_Pos               @ 0x00000100
.equ I2C_OAR1_ADD8,      I2C_OAR1_ADD8_Msk               @ Bit 8
.equ I2C_OAR1_ADD9_Pos,      9
.equ I2C_OAR1_ADD9_Msk,      0x1<<I2C_OAR1_ADD9_Pos               @ 0x00000200
.equ I2C_OAR1_ADD9,      I2C_OAR1_ADD9_Msk               @ Bit 9

.equ I2C_OAR1_ADDMODE_Pos,      15
.equ I2C_OAR1_ADDMODE_Msk,      0x1<<I2C_OAR1_ADDMODE_Pos               @ 0x00008000
.equ I2C_OAR1_ADDMODE,      I2C_OAR1_ADDMODE_Msk               @ Addressing Mode Slave mode

 @ ****************** Bit definition for I2C_OAR2 register ******************
.equ I2C_OAR2_ENDUAL_Pos,      0
.equ I2C_OAR2_ENDUAL_Msk,      0x1<<I2C_OAR2_ENDUAL_Pos               @ 0x00000001
.equ I2C_OAR2_ENDUAL,      I2C_OAR2_ENDUAL_Msk               @ Dual addressing mode enable
.equ I2C_OAR2_ADD2_Pos,      1
.equ I2C_OAR2_ADD2_Msk,      0x7F<<I2C_OAR2_ADD2_Pos               @ 0x000000FE
.equ I2C_OAR2_ADD2,      I2C_OAR2_ADD2_Msk               @ Interface address

 @ ******************* Bit definition for I2C_DR register *******************
.equ I2C_DR_DR_Pos,      0
.equ I2C_DR_DR_Msk,      0xFF<<I2C_DR_DR_Pos               @ 0x000000FF
.equ I2C_DR_DR,      I2C_DR_DR_Msk               @ 8-bit Data Register

 @ ****************** Bit definition for I2C_SR1 register *******************
.equ I2C_SR1_SB_Pos,      0
.equ I2C_SR1_SB_Msk,      0x1<<I2C_SR1_SB_Pos               @ 0x00000001
.equ I2C_SR1_SB,      I2C_SR1_SB_Msk               @ Start Bit Master mode
.equ I2C_SR1_ADDR_Pos,      1
.equ I2C_SR1_ADDR_Msk,      0x1<<I2C_SR1_ADDR_Pos               @ 0x00000002
.equ I2C_SR1_ADDR,      I2C_SR1_ADDR_Msk               @ Address sent master mode/matched slave mode
.equ I2C_SR1_BTF_Pos,      2
.equ I2C_SR1_BTF_Msk,      0x1<<I2C_SR1_BTF_Pos               @ 0x00000004
.equ I2C_SR1_BTF,      I2C_SR1_BTF_Msk               @ Byte Transfer Finished
.equ I2C_SR1_ADD10_Pos,      3
.equ I2C_SR1_ADD10_Msk,      0x1<<I2C_SR1_ADD10_Pos               @ 0x00000008
.equ I2C_SR1_ADD10,      I2C_SR1_ADD10_Msk               @ 10-bit header sent Master mode
.equ I2C_SR1_STOPF_Pos,      4
.equ I2C_SR1_STOPF_Msk,      0x1<<I2C_SR1_STOPF_Pos               @ 0x00000010
.equ I2C_SR1_STOPF,      I2C_SR1_STOPF_Msk               @ Stop detection Slave mode
.equ I2C_SR1_RXNE_Pos,      6
.equ I2C_SR1_RXNE_Msk,      0x1<<I2C_SR1_RXNE_Pos               @ 0x00000040
.equ I2C_SR1_RXNE,      I2C_SR1_RXNE_Msk               @ Data Register not Empty receivers
.equ I2C_SR1_TXE_Pos,      7
.equ I2C_SR1_TXE_Msk,      0x1<<I2C_SR1_TXE_Pos               @ 0x00000080
.equ I2C_SR1_TXE,      I2C_SR1_TXE_Msk               @ Data Register Empty transmitters
.equ I2C_SR1_BERR_Pos,      8
.equ I2C_SR1_BERR_Msk,      0x1<<I2C_SR1_BERR_Pos               @ 0x00000100
.equ I2C_SR1_BERR,      I2C_SR1_BERR_Msk               @ Bus Error
.equ I2C_SR1_ARLO_Pos,      9
.equ I2C_SR1_ARLO_Msk,      0x1<<I2C_SR1_ARLO_Pos               @ 0x00000200
.equ I2C_SR1_ARLO,      I2C_SR1_ARLO_Msk               @ Arbitration Lost master mode
.equ I2C_SR1_AF_Pos,      10
.equ I2C_SR1_AF_Msk,      0x1<<I2C_SR1_AF_Pos               @ 0x00000400
.equ I2C_SR1_AF,      I2C_SR1_AF_Msk               @ Acknowledge Failure
.equ I2C_SR1_OVR_Pos,      11
.equ I2C_SR1_OVR_Msk,      0x1<<I2C_SR1_OVR_Pos               @ 0x00000800
.equ I2C_SR1_OVR,      I2C_SR1_OVR_Msk               @ Overrun/Underrun
.equ I2C_SR1_PECERR_Pos,      12
.equ I2C_SR1_PECERR_Msk,      0x1<<I2C_SR1_PECERR_Pos               @ 0x00001000
.equ I2C_SR1_PECERR,      I2C_SR1_PECERR_Msk               @ PEC Error in reception
.equ I2C_SR1_TIMEOUT_Pos,      14
.equ I2C_SR1_TIMEOUT_Msk,      0x1<<I2C_SR1_TIMEOUT_Pos               @ 0x00004000
.equ I2C_SR1_TIMEOUT,      I2C_SR1_TIMEOUT_Msk               @ Timeout or Tlow Error
.equ I2C_SR1_SMBALERT_Pos,      15
.equ I2C_SR1_SMBALERT_Msk,      0x1<<I2C_SR1_SMBALERT_Pos               @ 0x00008000
.equ I2C_SR1_SMBALERT,      I2C_SR1_SMBALERT_Msk               @ SMBus Alert

 @ ****************** Bit definition for I2C_SR2 register *******************
.equ I2C_SR2_MSL_Pos,      0
.equ I2C_SR2_MSL_Msk,      0x1<<I2C_SR2_MSL_Pos               @ 0x00000001
.equ I2C_SR2_MSL,      I2C_SR2_MSL_Msk               @ Master/Slave
.equ I2C_SR2_BUSY_Pos,      1
.equ I2C_SR2_BUSY_Msk,      0x1<<I2C_SR2_BUSY_Pos               @ 0x00000002
.equ I2C_SR2_BUSY,      I2C_SR2_BUSY_Msk               @ Bus Busy
.equ I2C_SR2_TRA_Pos,      2
.equ I2C_SR2_TRA_Msk,      0x1<<I2C_SR2_TRA_Pos               @ 0x00000004
.equ I2C_SR2_TRA,      I2C_SR2_TRA_Msk               @ Transmitter/Receiver
.equ I2C_SR2_GENCALL_Pos,      4
.equ I2C_SR2_GENCALL_Msk,      0x1<<I2C_SR2_GENCALL_Pos               @ 0x00000010
.equ I2C_SR2_GENCALL,      I2C_SR2_GENCALL_Msk               @ General Call Address Slave mode
.equ I2C_SR2_SMBDEFAT_Pos,      5
.equ I2C_SR2_SMBDEFAT_Msk,      0x1<<I2C_SR2_SMBDEFAT_Pos               @ 0x00000020
.equ I2C_SR2_SMBDEFAT,      I2C_SR2_SMBDEFAT_Msk               @ SMBus Device Default Address Slave mode
.equ I2C_SR2_SMBHOST_Pos,      6
.equ I2C_SR2_SMBHOST_Msk,      0x1<<I2C_SR2_SMBHOST_Pos               @ 0x00000040
.equ I2C_SR2_SMBHOST,      I2C_SR2_SMBHOST_Msk               @ SMBus Host Header Slave mode
.equ I2C_SR2_DUALF_Pos,      7
.equ I2C_SR2_DUALF_Msk,      0x1<<I2C_SR2_DUALF_Pos               @ 0x00000080
.equ I2C_SR2_DUALF,      I2C_SR2_DUALF_Msk               @ Dual Flag Slave mode
.equ I2C_SR2_PEC_Pos,      8
.equ I2C_SR2_PEC_Msk,      0xFF<<I2C_SR2_PEC_Pos               @ 0x0000FF00
.equ I2C_SR2_PEC,      I2C_SR2_PEC_Msk               @ Packet Error Checking Register

 @ ****************** Bit definition for I2C_CCR register *******************
.equ I2C_CCR_CCR_Pos,      0
.equ I2C_CCR_CCR_Msk,      0xFFF<<I2C_CCR_CCR_Pos               @ 0x00000FFF
.equ I2C_CCR_CCR,      I2C_CCR_CCR_Msk               @ Clock Control Register in Fast/Standard mode Master mode
.equ I2C_CCR_DUTY_Pos,      14
.equ I2C_CCR_DUTY_Msk,      0x1<<I2C_CCR_DUTY_Pos               @ 0x00004000
.equ I2C_CCR_DUTY,      I2C_CCR_DUTY_Msk               @ Fast Mode Duty Cycle
.equ I2C_CCR_FS_Pos,      15
.equ I2C_CCR_FS_Msk,      0x1<<I2C_CCR_FS_Pos               @ 0x00008000
.equ I2C_CCR_FS,      I2C_CCR_FS_Msk               @ I2C Master Mode Selection

 @ ***************** Bit definition for I2C_TRISE register ******************
.equ I2C_TRISE_TRISE_Pos,      0
.equ I2C_TRISE_TRISE_Msk,      0x3F<<I2C_TRISE_TRISE_Pos               @ 0x0000003F
.equ I2C_TRISE_TRISE,      I2C_TRISE_TRISE_Msk               @ Maximum Rise Time in Fast/Standard mode Master mode

 @ ****************************************************************************
 @
 @  Universal Synchronous Asynchronous Receiver Transmitter
 @
 @ ****************************************************************************

 @ ****************** Bit definition for USART_SR register ******************
.equ USART_SR_PE_Pos,      0
.equ USART_SR_PE_Msk,      0x1<<USART_SR_PE_Pos               @ 0x00000001
.equ USART_SR_PE,      USART_SR_PE_Msk               @ Parity Error
.equ USART_SR_FE_Pos,      1
.equ USART_SR_FE_Msk,      0x1<<USART_SR_FE_Pos               @ 0x00000002
.equ USART_SR_FE,      USART_SR_FE_Msk               @ Framing Error
.equ USART_SR_NE_Pos,      2
.equ USART_SR_NE_Msk,      0x1<<USART_SR_NE_Pos               @ 0x00000004
.equ USART_SR_NE,      USART_SR_NE_Msk               @ Noise Error Flag
.equ USART_SR_ORE_Pos,      3
.equ USART_SR_ORE_Msk,      0x1<<USART_SR_ORE_Pos               @ 0x00000008
.equ USART_SR_ORE,      USART_SR_ORE_Msk               @ OverRun Error
.equ USART_SR_IDLE_Pos,      4
.equ USART_SR_IDLE_Msk,      0x1<<USART_SR_IDLE_Pos               @ 0x00000010
.equ USART_SR_IDLE,      USART_SR_IDLE_Msk               @ IDLE line detected
.equ USART_SR_RXNE_Pos,      5
.equ USART_SR_RXNE_Msk,      0x1<<USART_SR_RXNE_Pos               @ 0x00000020
.equ USART_SR_RXNE,      USART_SR_RXNE_Msk               @ Read Data Register Not Empty
.equ USART_SR_TC_Pos,      6
.equ USART_SR_TC_Msk,      0x1<<USART_SR_TC_Pos               @ 0x00000040
.equ USART_SR_TC,      USART_SR_TC_Msk               @ Transmission Complete
.equ USART_SR_TXE_Pos,      7
.equ USART_SR_TXE_Msk,      0x1<<USART_SR_TXE_Pos               @ 0x00000080
.equ USART_SR_TXE,      USART_SR_TXE_Msk               @ Transmit Data Register Empty
.equ USART_SR_LBD_Pos,      8
.equ USART_SR_LBD_Msk,      0x1<<USART_SR_LBD_Pos               @ 0x00000100
.equ USART_SR_LBD,      USART_SR_LBD_Msk               @ LIN Break Detection Flag
.equ USART_SR_CTS_Pos,      9
.equ USART_SR_CTS_Msk,      0x1<<USART_SR_CTS_Pos               @ 0x00000200
.equ USART_SR_CTS,      USART_SR_CTS_Msk               @ CTS Flag

 @ ****************** Bit definition for USART_DR register ******************
.equ USART_DR_DR_Pos,      0
.equ USART_DR_DR_Msk,      0x1FF<<USART_DR_DR_Pos               @ 0x000001FF
.equ USART_DR_DR,      USART_DR_DR_Msk               @ Data value

 @ ***************** Bit definition for USART_BRR register ******************
.equ USART_BRR_DIV_Fraction_Pos,      0
.equ USART_BRR_DIV_Fraction_Msk,      0xF<<USART_BRR_DIV_Fraction_Pos               @ 0x0000000F
.equ USART_BRR_DIV_Fraction,      USART_BRR_DIV_Fraction_Msk               @ Fraction of USARTDIV
.equ USART_BRR_DIV_Mantissa_Pos,      4
.equ USART_BRR_DIV_Mantissa_Msk,      0xFFF<<USART_BRR_DIV_Mantissa_Pos               @ 0x0000FFF0
.equ USART_BRR_DIV_Mantissa,      USART_BRR_DIV_Mantissa_Msk               @ Mantissa of USARTDIV

 @ ***************** Bit definition for USART_CR1 register ******************
.equ USART_CR1_SBK_Pos,      0
.equ USART_CR1_SBK_Msk,      0x1<<USART_CR1_SBK_Pos               @ 0x00000001
.equ USART_CR1_SBK,      USART_CR1_SBK_Msk               @ Send Break
.equ USART_CR1_RWU_Pos,      1
.equ USART_CR1_RWU_Msk,      0x1<<USART_CR1_RWU_Pos               @ 0x00000002
.equ USART_CR1_RW,      USART_CR1_RWU_Msk               @ Receiver wakeup
.equ USART_CR1_RE_Pos,      2
.equ USART_CR1_RE_Msk,      0x1<<USART_CR1_RE_Pos               @ 0x00000004
.equ USART_CR1_RE,      USART_CR1_RE_Msk               @ Receiver Enable
.equ USART_CR1_TE_Pos,      3
.equ USART_CR1_TE_Msk,      0x1<<USART_CR1_TE_Pos               @ 0x00000008
.equ USART_CR1_TE,      USART_CR1_TE_Msk               @ Transmitter Enable
.equ USART_CR1_IDLEIE_Pos,      4
.equ USART_CR1_IDLEIE_Msk,      0x1<<USART_CR1_IDLEIE_Pos               @ 0x00000010
.equ USART_CR1_IDLEIE,      USART_CR1_IDLEIE_Msk               @ IDLE Interrupt Enable
.equ USART_CR1_RXNEIE_Pos,      5
.equ USART_CR1_RXNEIE_Msk,      0x1<<USART_CR1_RXNEIE_Pos               @ 0x00000020
.equ USART_CR1_RXNEIE,      USART_CR1_RXNEIE_Msk               @ RXNE Interrupt Enable
.equ USART_CR1_TCIE_Pos,      6
.equ USART_CR1_TCIE_Msk,      0x1<<USART_CR1_TCIE_Pos               @ 0x00000040
.equ USART_CR1_TCIE,      USART_CR1_TCIE_Msk               @ Transmission Complete Interrupt Enable
.equ USART_CR1_TXEIE_Pos,      7
.equ USART_CR1_TXEIE_Msk,      0x1<<USART_CR1_TXEIE_Pos               @ 0x00000080
.equ USART_CR1_TXEIE,      USART_CR1_TXEIE_Msk               @ PE Interrupt Enable
.equ USART_CR1_PEIE_Pos,      8
.equ USART_CR1_PEIE_Msk,      0x1<<USART_CR1_PEIE_Pos               @ 0x00000100
.equ USART_CR1_PEIE,      USART_CR1_PEIE_Msk               @ PE Interrupt Enable
.equ USART_CR1_PS_Pos,      9
.equ USART_CR1_PS_Msk,      0x1<<USART_CR1_PS_Pos               @ 0x00000200
.equ USART_CR1_PS,      USART_CR1_PS_Msk               @ Parity Selection
.equ USART_CR1_PCE_Pos,      10
.equ USART_CR1_PCE_Msk,      0x1<<USART_CR1_PCE_Pos               @ 0x00000400
.equ USART_CR1_PCE,      USART_CR1_PCE_Msk               @ Parity Control Enable
.equ USART_CR1_WAKE_Pos,      11
.equ USART_CR1_WAKE_Msk,      0x1<<USART_CR1_WAKE_Pos               @ 0x00000800
.equ USART_CR1_WAKE,      USART_CR1_WAKE_Msk               @ Wakeup method
.equ USART_CR1_M_Pos,      12
.equ USART_CR1_M_Msk,      0x1<<USART_CR1_M_Pos               @ 0x00001000
.equ USART_CR1_M,      USART_CR1_M_Msk               @ Word length
.equ USART_CR1_UE_Pos,      13
.equ USART_CR1_UE_Msk,      0x1<<USART_CR1_UE_Pos               @ 0x00002000
.equ USART_CR1_UE,          USART_CR1_UE_Msk               @ USART Enable

 @ ***************** Bit definition for USART_CR2 register ******************
.equ USART_CR2_ADD_Pos,      0
.equ USART_CR2_ADD_Msk,      0xF<<USART_CR2_ADD_Pos               @ 0x0000000F
.equ USART_CR2_ADD,      USART_CR2_ADD_Msk               @ Address of the USART node
.equ USART_CR2_LBDL_Pos,      5
.equ USART_CR2_LBDL_Msk,      0x1<<USART_CR2_LBDL_Pos               @ 0x00000020
.equ USART_CR2_LBDL,      USART_CR2_LBDL_Msk               @ LIN Break Detection Length
.equ USART_CR2_LBDIE_Pos,      6
.equ USART_CR2_LBDIE_Msk,      0x1<<USART_CR2_LBDIE_Pos               @ 0x00000040
.equ USART_CR2_LBDIE,      USART_CR2_LBDIE_Msk               @ LIN Break Detection Interrupt Enable
.equ USART_CR2_LBCL_Pos,      8
.equ USART_CR2_LBCL_Msk,      0x1<<USART_CR2_LBCL_Pos               @ 0x00000100
.equ USART_CR2_LBCL,      USART_CR2_LBCL_Msk               @ Last Bit Clock pulse
.equ USART_CR2_CPHA_Pos,      9
.equ USART_CR2_CPHA_Msk,      0x1<<USART_CR2_CPHA_Pos               @ 0x00000200
.equ USART_CR2_CPHA,      USART_CR2_CPHA_Msk               @ Clock Phase
.equ USART_CR2_CPOL_Pos,      10
.equ USART_CR2_CPOL_Msk,      0x1<<USART_CR2_CPOL_Pos               @ 0x00000400
.equ USART_CR2_CPOL,      USART_CR2_CPOL_Msk               @ Clock Polarity
.equ USART_CR2_CLKEN_Pos,      11
.equ USART_CR2_CLKEN_Msk,      0x1<<USART_CR2_CLKEN_Pos               @ 0x00000800
.equ USART_CR2_CLKEN,      USART_CR2_CLKEN_Msk               @ Clock Enable

.equ USART_CR2_STOP_Pos,      12
.equ USART_CR2_STOP_Msk,      0x3<<USART_CR2_STOP_Pos               @ 0x00003000
.equ USART_CR2_STOP,      USART_CR2_STOP_Msk               @ STOP[1:0] bits STOP bits
.equ USART_CR2_STOP_0,      0x1<<USART_CR2_STOP_Pos               @ 0x00001000
.equ USART_CR2_STOP_1,      0x2<<USART_CR2_STOP_Pos               @ 0x00002000

.equ USART_CR2_LINEN_Pos,      14
.equ USART_CR2_LINEN_Msk,      0x1<<USART_CR2_LINEN_Pos               @ 0x00004000
.equ USART_CR2_LINEN,      USART_CR2_LINEN_Msk               @ LIN mode enable

 @ ***************** Bit definition for USART_CR3 register ******************
.equ USART_CR3_EIE_Pos,      0
.equ USART_CR3_EIE_Msk,      0x1<<USART_CR3_EIE_Pos               @ 0x00000001
.equ USART_CR3_EIE,      USART_CR3_EIE_Msk               @ Error Interrupt Enable
.equ USART_CR3_IREN_Pos,      1
.equ USART_CR3_IREN_Msk,      0x1<<USART_CR3_IREN_Pos               @ 0x00000002
.equ USART_CR3_IREN,      USART_CR3_IREN_Msk               @ IrDA mode Enable
.equ USART_CR3_IRLP_Pos,      2
.equ USART_CR3_IRLP_Msk,      0x1<<USART_CR3_IRLP_Pos               @ 0x00000004
.equ USART_CR3_IRLP,      USART_CR3_IRLP_Msk               @ IrDA Low-Power
.equ USART_CR3_HDSEL_Pos,      3
.equ USART_CR3_HDSEL_Msk,      0x1<<USART_CR3_HDSEL_Pos               @ 0x00000008
.equ USART_CR3_HDSEL,      USART_CR3_HDSEL_Msk               @ Half-Duplex Selection
.equ USART_CR3_NACK_Pos,      4
.equ USART_CR3_NACK_Msk,      0x1<<USART_CR3_NACK_Pos               @ 0x00000010
.equ USART_CR3_NACK,      USART_CR3_NACK_Msk               @ Smartcard NACK enable
.equ USART_CR3_SCEN_Pos,      5
.equ USART_CR3_SCEN_Msk,      0x1<<USART_CR3_SCEN_Pos               @ 0x00000020
.equ USART_CR3_SCEN,      USART_CR3_SCEN_Msk               @ Smartcard mode enable
.equ USART_CR3_DMAR_Pos,      6
.equ USART_CR3_DMAR_Msk,      0x1<<USART_CR3_DMAR_Pos               @ 0x00000040
.equ USART_CR3_DMAR,      USART_CR3_DMAR_Msk               @ DMA Enable Receiver
.equ USART_CR3_DMAT_Pos,      7
.equ USART_CR3_DMAT_Msk,      0x1<<USART_CR3_DMAT_Pos               @ 0x00000080
.equ USART_CR3_DMAT,      USART_CR3_DMAT_Msk               @ DMA Enable Transmitter
.equ USART_CR3_RTSE_Pos,      8
.equ USART_CR3_RTSE_Msk,      0x1<<USART_CR3_RTSE_Pos               @ 0x00000100
.equ USART_CR3_RTSE,      USART_CR3_RTSE_Msk               @ RTS Enable
.equ USART_CR3_CTSE_Pos,      9
.equ USART_CR3_CTSE_Msk,      0x1<<USART_CR3_CTSE_Pos               @ 0x00000200
.equ USART_CR3_CTSE,      USART_CR3_CTSE_Msk               @ CTS Enable
.equ USART_CR3_CTSIE_Pos,      10
.equ USART_CR3_CTSIE_Msk,      0x1<<USART_CR3_CTSIE_Pos               @ 0x00000400
.equ USART_CR3_CTSIE,      USART_CR3_CTSIE_Msk               @ CTS Interrupt Enable

 @ ***************** Bit definition for USART_GTPR register *****************
.equ USART_GTPR_PSC_Pos,      0
.equ USART_GTPR_PSC_Msk,      0xFF<<USART_GTPR_PSC_Pos               @ 0x000000FF
.equ USART_GTPR_PSC,      USART_GTPR_PSC_Msk               @ PSC[7:0] bits Prescaler value
.equ USART_GTPR_PSC_0,      0x01<<USART_GTPR_PSC_Pos               @ 0x00000001
.equ USART_GTPR_PSC_1,      0x02<<USART_GTPR_PSC_Pos               @ 0x00000002
.equ USART_GTPR_PSC_2,      0x04<<USART_GTPR_PSC_Pos               @ 0x00000004
.equ USART_GTPR_PSC_3,      0x08<<USART_GTPR_PSC_Pos               @ 0x00000008
.equ USART_GTPR_PSC_4,      0x10<<USART_GTPR_PSC_Pos               @ 0x00000010
.equ USART_GTPR_PSC_5,      0x20<<USART_GTPR_PSC_Pos               @ 0x00000020
.equ USART_GTPR_PSC_6,      0x40<<USART_GTPR_PSC_Pos               @ 0x00000040
.equ USART_GTPR_PSC_7,      0x80<<USART_GTPR_PSC_Pos               @ 0x00000080

.equ USART_GTPR_GT_Pos,      8
.equ USART_GTPR_GT_Msk,      0xFF<<USART_GTPR_GT_Pos               @ 0x0000FF00
.equ USART_GTPR_GT,      USART_GTPR_GT_Msk               @ Guard time value

 @ ****************************************************************************
 @
 @  Debug MC
 @
 @ ****************************************************************************

 @ *************** Bit definition for DBGMCU_IDCODE register ****************
.equ DBGMCU_IDCODE_DEV_ID_Pos,      0
.equ DBGMCU_IDCODE_DEV_ID_Msk,      0xFFF<<DBGMCU_IDCODE_DEV_ID_Pos               @ 0x00000FFF
.equ DBGMCU_IDCODE_DEV_ID,      DBGMCU_IDCODE_DEV_ID_Msk               @ Device Identifier

.equ DBGMCU_IDCODE_REV_ID_Pos,      16
.equ DBGMCU_IDCODE_REV_ID_Msk,      0xFFFF<<DBGMCU_IDCODE_REV_ID_Pos               @ 0xFFFF0000
.equ DBGMCU_IDCODE_REV_ID,      DBGMCU_IDCODE_REV_ID_Msk               @ REV_ID[15:0] bits Revision Identifier
.equ DBGMCU_IDCODE_REV_ID_0,      0x0001<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x00010000
.equ DBGMCU_IDCODE_REV_ID_1,      0x0002<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x00020000
.equ DBGMCU_IDCODE_REV_ID_2,      0x0004<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x00040000
.equ DBGMCU_IDCODE_REV_ID_3,      0x0008<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x00080000
.equ DBGMCU_IDCODE_REV_ID_4,      0x0010<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x00100000
.equ DBGMCU_IDCODE_REV_ID_5,      0x0020<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x00200000
.equ DBGMCU_IDCODE_REV_ID_6,      0x0040<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x00400000
.equ DBGMCU_IDCODE_REV_ID_7,      0x0080<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x00800000
.equ DBGMCU_IDCODE_REV_ID_8,      0x0100<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x01000000
.equ DBGMCU_IDCODE_REV_ID_9,      0x0200<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x02000000
.equ DBGMCU_IDCODE_REV_ID_10,      0x0400<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x04000000
.equ DBGMCU_IDCODE_REV_ID_11,      0x0800<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x08000000
.equ DBGMCU_IDCODE_REV_ID_12,      0x1000<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x10000000
.equ DBGMCU_IDCODE_REV_ID_13,      0x2000<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x20000000
.equ DBGMCU_IDCODE_REV_ID_14,      0x4000<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x40000000
.equ DBGMCU_IDCODE_REV_ID_15,      0x8000<<DBGMCU_IDCODE_REV_ID_Pos               @ 0x80000000

 @ ***************** Bit definition for DBGMCU_CR register ******************
.equ DBGMCU_CR_DBG_SLEEP_Pos,      0
.equ DBGMCU_CR_DBG_SLEEP_Msk,      0x1<<DBGMCU_CR_DBG_SLEEP_Pos               @ 0x00000001
.equ DBGMCU_CR_DBG_SLEEP,      DBGMCU_CR_DBG_SLEEP_Msk               @ Debug Sleep Mode
.equ DBGMCU_CR_DBG_STOP_Pos,      1
.equ DBGMCU_CR_DBG_STOP_Msk,      0x1<<DBGMCU_CR_DBG_STOP_Pos               @ 0x00000002
.equ DBGMCU_CR_DBG_STOP,      DBGMCU_CR_DBG_STOP_Msk               @ Debug Stop Mode
.equ DBGMCU_CR_DBG_STANDBY_Pos,      2
.equ DBGMCU_CR_DBG_STANDBY_Msk,      0x1<<DBGMCU_CR_DBG_STANDBY_Pos               @ 0x00000004
.equ DBGMCU_CR_DBG_STANDBY,      DBGMCU_CR_DBG_STANDBY_Msk               @ Debug Standby mode
.equ DBGMCU_CR_TRACE_IOEN_Pos,      5
.equ DBGMCU_CR_TRACE_IOEN_Msk,      0x1<<DBGMCU_CR_TRACE_IOEN_Pos               @ 0x00000020
.equ DBGMCU_CR_TRACE_IOEN,      DBGMCU_CR_TRACE_IOEN_Msk               @ Trace Pin Assignment Control

.equ DBGMCU_CR_TRACE_MODE_Pos,      6
.equ DBGMCU_CR_TRACE_MODE_Msk,      0x3<<DBGMCU_CR_TRACE_MODE_Pos               @ 0x000000C0
.equ DBGMCU_CR_TRACE_MODE,      DBGMCU_CR_TRACE_MODE_Msk               @ TRACE_MODE[1:0] bits Trace Pin Assignment Control
.equ DBGMCU_CR_TRACE_MODE_0,      0x1<<DBGMCU_CR_TRACE_MODE_Pos               @ 0x00000040
.equ DBGMCU_CR_TRACE_MODE_1,      0x2<<DBGMCU_CR_TRACE_MODE_Pos               @ 0x00000080

.equ DBGMCU_CR_DBG_IWDG_STOP_Pos,      8
.equ DBGMCU_CR_DBG_IWDG_STOP_Msk,      0x1<<DBGMCU_CR_DBG_IWDG_STOP_Pos               @ 0x00000100
.equ DBGMCU_CR_DBG_IWDG_STOP,      DBGMCU_CR_DBG_IWDG_STOP_Msk               @ Debug Independent Watchdog stopped when Core is halted
.equ DBGMCU_CR_DBG_WWDG_STOP_Pos,      9
.equ DBGMCU_CR_DBG_WWDG_STOP_Msk,      0x1<<DBGMCU_CR_DBG_WWDG_STOP_Pos               @ 0x00000200
.equ DBGMCU_CR_DBG_WWDG_STOP,      DBGMCU_CR_DBG_WWDG_STOP_Msk               @ Debug Window Watchdog stopped when Core is halted
.equ DBGMCU_CR_DBG_TIM1_STOP_Pos,      10
.equ DBGMCU_CR_DBG_TIM1_STOP_Msk,      0x1<<DBGMCU_CR_DBG_TIM1_STOP_Pos               @ 0x00000400
.equ DBGMCU_CR_DBG_TIM1_STOP,      DBGMCU_CR_DBG_TIM1_STOP_Msk               @ TIM1 counter stopped when core is halted
.equ DBGMCU_CR_DBG_TIM2_STOP_Pos,      11
.equ DBGMCU_CR_DBG_TIM2_STOP_Msk,      0x1<<DBGMCU_CR_DBG_TIM2_STOP_Pos               @ 0x00000800
.equ DBGMCU_CR_DBG_TIM2_STOP,      DBGMCU_CR_DBG_TIM2_STOP_Msk               @ TIM2 counter stopped when core is halted
.equ DBGMCU_CR_DBG_TIM3_STOP_Pos,      12
.equ DBGMCU_CR_DBG_TIM3_STOP_Msk,      0x1<<DBGMCU_CR_DBG_TIM3_STOP_Pos               @ 0x00001000
.equ DBGMCU_CR_DBG_TIM3_STOP,      DBGMCU_CR_DBG_TIM3_STOP_Msk               @ TIM3 counter stopped when core is halted
.equ DBGMCU_CR_DBG_TIM4_STOP_Pos,      13
.equ DBGMCU_CR_DBG_TIM4_STOP_Msk,      0x1<<DBGMCU_CR_DBG_TIM4_STOP_Pos               @ 0x00002000
.equ DBGMCU_CR_DBG_TIM4_STOP,      DBGMCU_CR_DBG_TIM4_STOP_Msk               @ TIM4 counter stopped when core is halted
.equ DBGMCU_CR_DBG_CAN1_STOP_Pos,      14
.equ DBGMCU_CR_DBG_CAN1_STOP_Msk,      0x1<<DBGMCU_CR_DBG_CAN1_STOP_Pos               @ 0x00004000
.equ DBGMCU_CR_DBG_CAN1_STOP,      DBGMCU_CR_DBG_CAN1_STOP_Msk               @ Debug CAN1 stopped when Core is halted
.equ DBGMCU_CR_DBG_I2C1_SMBUS_TIMEOUT_Pos,      15
.equ DBGMCU_CR_DBG_I2C1_SMBUS_TIMEOUT_Msk,      0x1<<DBGMCU_CR_DBG_I2C1_SMBUS_TIMEOUT_Pos               @ 0x00008000
.equ DBGMCU_CR_DBG_I2C1_SMBUS_TIMEOUT,      DBGMCU_CR_DBG_I2C1_SMBUS_TIMEOUT_Msk               @ SMBUS timeout mode stopped when Core is halted
.equ DBGMCU_CR_DBG_I2C2_SMBUS_TIMEOUT_Pos,      16
.equ DBGMCU_CR_DBG_I2C2_SMBUS_TIMEOUT_Msk,      0x1<<DBGMCU_CR_DBG_I2C2_SMBUS_TIMEOUT_Pos               @ 0x00010000
.equ DBGMCU_CR_DBG_I2C2_SMBUS_TIMEOUT,      DBGMCU_CR_DBG_I2C2_SMBUS_TIMEOUT_Msk               @ SMBUS timeout mode stopped when Core is halted

 @ ****************************************************************************
 @
 @  FLASH and Option Bytes Registers
 @
 @ ****************************************************************************
 @ ****************** Bit definition for FLASH_ACR register *****************
.equ FLASH_ACR_LATENCY_Pos,      0
.equ FLASH_ACR_LATENCY_Msk,      0x7<<FLASH_ACR_LATENCY_Pos               @ 0x00000007
.equ FLASH_ACR_LATENCY,      FLASH_ACR_LATENCY_Msk               @ LATENCY[2:0] bits Latency
.equ FLASH_ACR_LATENCY_0,      0x1<<FLASH_ACR_LATENCY_Pos               @ 0x00000001
.equ FLASH_ACR_LATENCY_1,      0x2<<FLASH_ACR_LATENCY_Pos               @ 0x00000002
.equ FLASH_ACR_LATENCY_2,      0x4<<FLASH_ACR_LATENCY_Pos               @ 0x00000004

.equ FLASH_ACR_HLFCYA_Pos,      3
.equ FLASH_ACR_HLFCYA_Msk,      0x1<<FLASH_ACR_HLFCYA_Pos               @ 0x00000008
.equ FLASH_ACR_HLFCYA,      FLASH_ACR_HLFCYA_Msk               @ Flash Half Cycle Access Enable
.equ FLASH_ACR_PRFTBE_Pos,      4
.equ FLASH_ACR_PRFTBE_Msk,      0x1<<FLASH_ACR_PRFTBE_Pos               @ 0x00000010
.equ FLASH_ACR_PRFTBE,      FLASH_ACR_PRFTBE_Msk               @ Prefetch Buffer Enable
.equ FLASH_ACR_PRFTBS_Pos,      5
.equ FLASH_ACR_PRFTBS_Msk,      0x1<<FLASH_ACR_PRFTBS_Pos               @ 0x00000020
.equ FLASH_ACR_PRFTBS,      FLASH_ACR_PRFTBS_Msk               @ Prefetch Buffer Status

 @ ***************** Bit definition for FLASH_KEYR register *****************
.equ FLASH_KEYR_FKEYR_Pos,      0
.equ FLASH_KEYR_FKEYR_Msk,      0xFFFFFFFF<<FLASH_KEYR_FKEYR_Pos               @ 0xFFFFFFFF
.equ FLASH_KEYR_FKEYR,      FLASH_KEYR_FKEYR_Msk               @ FPEC Key

.equ RDP_KEY_Pos,      0
.equ RDP_KEY_Msk,      0xA5<<RDP_KEY_Pos               @ 0x000000A5
.equ RDP_KEY,      RDP_KEY_Msk               @ RDP Key
.equ FLASH_KEY1_Pos,      0
.equ FLASH_KEY1_Msk,      0x45670123<<FLASH_KEY1_Pos               @ 0x45670123
.equ FLASH_KEY1,      FLASH_KEY1_Msk               @ FPEC Key1
.equ FLASH_KEY2_Pos,      0
.equ FLASH_KEY2_Msk,      0xCDEF89AB<<FLASH_KEY2_Pos               @ 0xCDEF89AB
.equ FLASH_KEY2,      FLASH_KEY2_Msk               @ FPEC Key2

 @ **************** Bit definition for FLASH_OPTKEYR register ***************
.equ FLASH_OPTKEYR_OPTKEYR_Pos,      0
.equ FLASH_OPTKEYR_OPTKEYR_Msk,      0xFFFFFFFF<<FLASH_OPTKEYR_OPTKEYR_Pos               @ 0xFFFFFFFF
.equ FLASH_OPTKEYR_OPTKEYR,      FLASH_OPTKEYR_OPTKEYR_Msk               @ Option Byte Key

.equ FLASH_OPTKEY1,      FLASH_KEY1               @ Option Byte Key1
.equ FLASH_OPTKEY2,      FLASH_KEY2               @ Option Byte Key2

 @ ***************** Bit definition for FLASH_SR register *******************
.equ FLASH_SR_BSY_Pos,      0
.equ FLASH_SR_BSY_Msk,      0x1<<FLASH_SR_BSY_Pos               @ 0x00000001
.equ FLASH_SR_BSY,      FLASH_SR_BSY_Msk               @ Busy
.equ FLASH_SR_PGERR_Pos,      2
.equ FLASH_SR_PGERR_Msk,      0x1<<FLASH_SR_PGERR_Pos               @ 0x00000004
.equ FLASH_SR_PGERR,      FLASH_SR_PGERR_Msk               @ Programming Error
.equ FLASH_SR_WRPRTERR_Pos,      4
.equ FLASH_SR_WRPRTERR_Msk,      0x1<<FLASH_SR_WRPRTERR_Pos               @ 0x00000010
.equ FLASH_SR_WRPRTERR,      FLASH_SR_WRPRTERR_Msk               @ Write Protection Error
.equ FLASH_SR_EOP_Pos,      5
.equ FLASH_SR_EOP_Msk,      0x1<<FLASH_SR_EOP_Pos               @ 0x00000020
.equ FLASH_SR_EOP,      FLASH_SR_EOP_Msk               @ End of operation

 @ ****************** Bit definition for FLASH_CR register ******************
.equ FLASH_CR_PG_Pos,      0
.equ FLASH_CR_PG_Msk,      0x1<<FLASH_CR_PG_Pos               @ 0x00000001
.equ FLASH_CR_PG,      FLASH_CR_PG_Msk               @ Programming
.equ FLASH_CR_PER_Pos,      1
.equ FLASH_CR_PER_Msk,      0x1<<FLASH_CR_PER_Pos               @ 0x00000002
.equ FLASH_CR_PER,      FLASH_CR_PER_Msk               @ Page Erase
.equ FLASH_CR_MER_Pos,      2
.equ FLASH_CR_MER_Msk,      0x1<<FLASH_CR_MER_Pos               @ 0x00000004
.equ FLASH_CR_MER,      FLASH_CR_MER_Msk               @ Mass Erase
.equ FLASH_CR_OPTPG_Pos,      4
.equ FLASH_CR_OPTPG_Msk,      0x1<<FLASH_CR_OPTPG_Pos               @ 0x00000010
.equ FLASH_CR_OPTPG,      FLASH_CR_OPTPG_Msk               @ Option Byte Programming
.equ FLASH_CR_OPTER_Pos,      5
.equ FLASH_CR_OPTER_Msk,      0x1<<FLASH_CR_OPTER_Pos               @ 0x00000020
.equ FLASH_CR_OPTER,      FLASH_CR_OPTER_Msk               @ Option Byte Erase
.equ FLASH_CR_STRT_Pos,      6
.equ FLASH_CR_STRT_Msk,      0x1<<FLASH_CR_STRT_Pos               @ 0x00000040
.equ FLASH_CR_STRT,      FLASH_CR_STRT_Msk               @ Start
.equ FLASH_CR_LOCK_Pos,      7
.equ FLASH_CR_LOCK_Msk,      0x1<<FLASH_CR_LOCK_Pos               @ 0x00000080
.equ FLASH_CR_LOCK,      FLASH_CR_LOCK_Msk               @ Lock
.equ FLASH_CR_OPTWRE_Pos,      9
.equ FLASH_CR_OPTWRE_Msk,      0x1<<FLASH_CR_OPTWRE_Pos               @ 0x00000200
.equ FLASH_CR_OPTWRE,      FLASH_CR_OPTWRE_Msk               @ Option Bytes Write Enable
.equ FLASH_CR_ERRIE_Pos,      10
.equ FLASH_CR_ERRIE_Msk,      0x1<<FLASH_CR_ERRIE_Pos               @ 0x00000400
.equ FLASH_CR_ERRIE,      FLASH_CR_ERRIE_Msk               @ Error Interrupt Enable
.equ FLASH_CR_EOPIE_Pos,      12
.equ FLASH_CR_EOPIE_Msk,      0x1<<FLASH_CR_EOPIE_Pos               @ 0x00001000
.equ FLASH_CR_EOPIE,      FLASH_CR_EOPIE_Msk               @ End of operation interrupt enable

 @ ****************** Bit definition for FLASH_AR register ******************
.equ FLASH_AR_FAR_Pos,      0
.equ FLASH_AR_FAR_Msk,      0xFFFFFFFF<<FLASH_AR_FAR_Pos               @ 0xFFFFFFFF
.equ FLASH_AR_FAR,      FLASH_AR_FAR_Msk               @ Flash Address

 @ ***************** Bit definition for FLASH_OBR register ******************
.equ FLASH_OBR_OPTERR_Pos,      0
.equ FLASH_OBR_OPTERR_Msk,      0x1<<FLASH_OBR_OPTERR_Pos               @ 0x00000001
.equ FLASH_OBR_OPTERR,      FLASH_OBR_OPTERR_Msk               @ Option Byte Error
.equ FLASH_OBR_RDPRT_Pos,      1
.equ FLASH_OBR_RDPRT_Msk,      0x1<<FLASH_OBR_RDPRT_Pos               @ 0x00000002
.equ FLASH_OBR_RDPRT,      FLASH_OBR_RDPRT_Msk               @ Read protection

.equ FLASH_OBR_IWDG_SW_Pos,      2
.equ FLASH_OBR_IWDG_SW_Msk,      0x1<<FLASH_OBR_IWDG_SW_Pos               @ 0x00000004
.equ FLASH_OBR_IWDG_SW,      FLASH_OBR_IWDG_SW_Msk               @ IWDG SW
.equ FLASH_OBR_nRST_STOP_Pos,      3
.equ FLASH_OBR_nRST_STOP_Msk,      0x1<<FLASH_OBR_nRST_STOP_Pos               @ 0x00000008
.equ FLASH_OBR_nRST_STOP,      FLASH_OBR_nRST_STOP_Msk               @ nRST_STOP
.equ FLASH_OBR_nRST_STDBY_Pos,      4
.equ FLASH_OBR_nRST_STDBY_Msk,      0x1<<FLASH_OBR_nRST_STDBY_Pos               @ 0x00000010
.equ FLASH_OBR_nRST_STDBY,      FLASH_OBR_nRST_STDBY_Msk               @ nRST_STDBY
.equ FLASH_OBR_USER_Pos,      2
.equ FLASH_OBR_USER_Msk,      0x7<<FLASH_OBR_USER_Pos               @ 0x0000001C
.equ FLASH_OBR_USER,      FLASH_OBR_USER_Msk               @ User Option Bytes
.equ FLASH_OBR_DATA0_Pos,      10
.equ FLASH_OBR_DATA0_Msk,      0xFF<<FLASH_OBR_DATA0_Pos               @ 0x0003FC00
.equ FLASH_OBR_DATA0,      FLASH_OBR_DATA0_Msk               @ Data0
.equ FLASH_OBR_DATA1_Pos,      18
.equ FLASH_OBR_DATA1_Msk,      0xFF<<FLASH_OBR_DATA1_Pos               @ 0x03FC0000
.equ FLASH_OBR_DATA1,      FLASH_OBR_DATA1_Msk               @ Data1

 @ ***************** Bit definition for FLASH_WRPR register *****************
.equ FLASH_WRPR_WRP_Pos,      0
.equ FLASH_WRPR_WRP_Msk,      0xFFFFFFFF<<FLASH_WRPR_WRP_Pos               @ 0xFFFFFFFF
.equ FLASH_WRPR_WRP,      FLASH_WRPR_WRP_Msk               @ Write Protect

 @ ----------------------------------------------------------------------------

 @ ***************** Bit definition for FLASH_RDP register ******************
.equ FLASH_RDP_RDP_Pos,      0
.equ FLASH_RDP_RDP_Msk,      0xFF<<FLASH_RDP_RDP_Pos               @ 0x000000FF
.equ FLASH_RDP_RDP,      FLASH_RDP_RDP_Msk               @ Read protection option byte
.equ FLASH_RDP_nRDP_Pos,      8
.equ FLASH_RDP_nRDP_Msk,      0xFF<<FLASH_RDP_nRDP_Pos               @ 0x0000FF00
.equ FLASH_RDP_nRDP,      FLASH_RDP_nRDP_Msk               @ Read protection complemented option byte

 @ ***************** Bit definition for FLASH_USER register *****************
.equ FLASH_USER_USER_Pos,      16
.equ FLASH_USER_USER_Msk,      0xFF<<FLASH_USER_USER_Pos               @ 0x00FF0000
.equ FLASH_USER_USER,      FLASH_USER_USER_Msk               @ User option byte
.equ FLASH_USER_nUSER_Pos,      24
.equ FLASH_USER_nUSER_Msk,      0xFF<<FLASH_USER_nUSER_Pos               @ 0xFF000000
.equ FLASH_USER_nUSER,      FLASH_USER_nUSER_Msk               @ User complemented option byte

 @ ***************** Bit definition for FLASH_Data0 register ****************
.equ FLASH_DATA0_DATA0_Pos,      0
.equ FLASH_DATA0_DATA0_Msk,      0xFF<<FLASH_DATA0_DATA0_Pos               @ 0x000000FF
.equ FLASH_DATA0_DATA0,      FLASH_DATA0_DATA0_Msk               @ User data storage option byte
.equ FLASH_DATA0_nDATA0_Pos,      8
.equ FLASH_DATA0_nDATA0_Msk,      0xFF<<FLASH_DATA0_nDATA0_Pos               @ 0x0000FF00
.equ FLASH_DATA0_nDATA0,      FLASH_DATA0_nDATA0_Msk               @ User data storage complemented option byte

 @ ***************** Bit definition for FLASH_Data1 register ****************
.equ FLASH_DATA1_DATA1_Pos,      16
.equ FLASH_DATA1_DATA1_Msk,      0xFF<<FLASH_DATA1_DATA1_Pos               @ 0x00FF0000
.equ FLASH_DATA1_DATA1,      FLASH_DATA1_DATA1_Msk               @ User data storage option byte
.equ FLASH_DATA1_nDATA1_Pos,      24
.equ FLASH_DATA1_nDATA1_Msk,      0xFF<<FLASH_DATA1_nDATA1_Pos               @ 0xFF000000
.equ FLASH_DATA1_nDATA1,      FLASH_DATA1_nDATA1_Msk               @ User data storage complemented option byte

 @ ***************** Bit definition for FLASH_WRP0 register *****************
.equ FLASH_WRP0_WRP0_Pos,      0
.equ FLASH_WRP0_WRP0_Msk,      0xFF<<FLASH_WRP0_WRP0_Pos               @ 0x000000FF
.equ FLASH_WRP0_WRP0,      FLASH_WRP0_WRP0_Msk               @ Flash memory write protection option bytes
.equ FLASH_WRP0_nWRP0_Pos,      8
.equ FLASH_WRP0_nWRP0_Msk,      0xFF<<FLASH_WRP0_nWRP0_Pos               @ 0x0000FF00
.equ FLASH_WRP0_nWRP0,      FLASH_WRP0_nWRP0_Msk               @ Flash memory write protection complemented option bytes

 @ ***************** Bit definition for FLASH_WRP1 register *****************
.equ FLASH_WRP1_WRP1_Pos,      16
.equ FLASH_WRP1_WRP1_Msk,      0xFF<<FLASH_WRP1_WRP1_Pos               @ 0x00FF0000
.equ FLASH_WRP1_WRP1,      FLASH_WRP1_WRP1_Msk               @ Flash memory write protection option bytes
.equ FLASH_WRP1_nWRP1_Pos,      24
.equ FLASH_WRP1_nWRP1_Msk,      0xFF<<FLASH_WRP1_nWRP1_Pos               @ 0xFF000000
.equ FLASH_WRP1_nWRP1,      FLASH_WRP1_nWRP1_Msk               @ Flash memory write protection complemented option bytes

 @ ***************** Bit definition for FLASH_WRP2 register *****************
.equ FLASH_WRP2_WRP2_Pos,      0
.equ FLASH_WRP2_WRP2_Msk,      0xFF<<FLASH_WRP2_WRP2_Pos               @ 0x000000FF
.equ FLASH_WRP2_WRP2,      FLASH_WRP2_WRP2_Msk               @ Flash memory write protection option bytes
.equ FLASH_WRP2_nWRP2_Pos,      8
.equ FLASH_WRP2_nWRP2_Msk,      0xFF<<FLASH_WRP2_nWRP2_Pos               @ 0x0000FF00
.equ FLASH_WRP2_nWRP2,      FLASH_WRP2_nWRP2_Msk               @ Flash memory write protection complemented option bytes

 @ ***************** Bit definition for FLASH_WRP3 register *****************
.equ FLASH_WRP3_WRP3_Pos,      16
.equ FLASH_WRP3_WRP3_Msk,      0xFF<<FLASH_WRP3_WRP3_Pos               @ 0x00FF0000
.equ FLASH_WRP3_WRP3,      FLASH_WRP3_WRP3_Msk               @ Flash memory write protection option bytes
.equ FLASH_WRP3_nWRP3_Pos,      24
.equ FLASH_WRP3_nWRP3_Msk,      0xFF<<FLASH_WRP3_nWRP3_Pos               @ 0xFF000000
.equ FLASH_WRP3_nWRP3,      FLASH_WRP3_nWRP3_Msk               @ Flash memory write protection complemented option bytes



@ ****************************************************************************
@                                   Core rigister
@ ****************************************************************************
@ Register SCB
.equ SCB_CPUID,           0x0         @ Offset: 0x000 (R )  CPUID Base Register
.equ SCB_ICSR,            0x4         @ Offset: 0x004 (RW)  Interrupt Control and State Register
.equ SCB_VTOR,            0x8         @ Offset: 0x008 (RW)  Vector Table Offset Register
.equ SCB_AIRCR,           0xc         @ Offset: 0x00C (RW)  Application Interrupt and Reset Control Register
.equ SCB_SCR,             0x10        @ Offset: 0x010 (RW)  System Control Register
.equ SCB_CCR,             0x14        @ Offset: 0x014 (RW)  Configuration Control Register
.equ SCB_SHP,             0x18        @ Offset: 0x018 (RW)  System Handlers Priority Registers (4-7, 8-11, 12-15)
.equ SCB_SHCSR,           0x24        @ Offset: 0x024 (RW)  System Handler Control and State Register
.equ SCB_CFSR,            0x28        @ Offset: 0x028 (RW)  Configurable Fault Status Register
.equ SCB_HFSR,            0x2c        @ Offset: 0x02C (RW)  HardFault Status Register
.equ SCB_DFSR,            0x30        @ Offset: 0x030 (RW)  Debug Fault Status Register
.equ SCB_MMFAR,           0x34        @ Offset: 0x034 (RW)  MemManage Fault Address Register
.equ SCB_BFAR,            0x38        @ Offset: 0x038 (RW)  BusFault Address Register
.equ SCB_AFSR,            0x3c        @ Offset: 0x03C (RW)  Auxiliary Fault Status Register
.equ SCB_PFR,             0x40        @ Offset: 0x040 (R )  Processor Feature Register
.equ SCB_DFR,             0x48        @ Offset: 0x048 (R )  Debug Feature Register
.equ SCB_ADR,             0x4c        @ Offset: 0x04C (R )  Auxiliary Feature Register
.equ SCB_MMFR,            0x50        @ Offset: 0x050 (R )  Memory Model Feature Register
.equ SCB_ISAR,            0x60        @ Offset: 0x060 (R )  Instruction Set Attributes Register
.equ SCB_RESERVED0,       0x74        @ Reserved
.equ SCB_CPACR,           0x88         @ Offset: 0x088 (RW)  Coprocessor Access Control Register


@ ###################################################################
 @  SCB CPUID Register Definitions
.equ SCB_CPUID_IMPLEMENTER_Pos,      24               @ SCB CPUID: IMPLEMENTER Position
.equ SCB_CPUID_IMPLEMENTER_Msk,      0xFF<<SCB_CPUID_IMPLEMENTER_Pos               @ SCB CPUID: IMPLEMENTER Mask

.equ SCB_CPUID_VARIANT_Pos,      20               @ SCB CPUID: VARIANT Position
.equ SCB_CPUID_VARIANT_Msk,      0xF<<SCB_CPUID_VARIANT_Pos               @ SCB CPUID: VARIANT Mask

.equ SCB_CPUID_ARCHITECTURE_Pos,      16               @ SCB CPUID: ARCHITECTURE Position
.equ SCB_CPUID_ARCHITECTURE_Msk,      0xF<<SCB_CPUID_ARCHITECTURE_Pos               @ SCB CPUID: ARCHITECTURE Mask

.equ SCB_CPUID_PARTNO_Pos,      4               @ SCB CPUID: PARTNO Position
.equ SCB_CPUID_PARTNO_Msk,      0xFFF<<SCB_CPUID_PARTNO_Pos               @ SCB CPUID: PARTNO Mask

.equ SCB_CPUID_REVISION_Pos,      0               @ SCB CPUID: REVISION Position
.equ SCB_CPUID_REVISION_Msk,      0xF @ <<SCB_CPUID_REVISION_Pos               @ SCB CPUID: REVISION Mask

 @  SCB Interrupt Control State Register Definitions
.equ SCB_ICSR_NMIPENDSET_Pos,      31               @ SCB ICSR: NMIPENDSET Position
.equ SCB_ICSR_NMIPENDSET_Msk,      1<<SCB_ICSR_NMIPENDSET_Pos               @ SCB ICSR: NMIPENDSET Mask

.equ SCB_ICSR_PENDSVSET_Pos,      28               @ SCB ICSR: PENDSVSET Position
.equ SCB_ICSR_PENDSVSET_Msk,      1<<SCB_ICSR_PENDSVSET_Pos               @ SCB ICSR: PENDSVSET Mask

.equ SCB_ICSR_PENDSVCLR_Pos,      27               @ SCB ICSR: PENDSVCLR Position
.equ SCB_ICSR_PENDSVCLR_Msk,      1<<SCB_ICSR_PENDSVCLR_Pos               @ SCB ICSR: PENDSVCLR Mask

.equ SCB_ICSR_PENDSTSET_Pos,      26               @ SCB ICSR: PENDSTSET Position
.equ SCB_ICSR_PENDSTSET_Msk,      1<<SCB_ICSR_PENDSTSET_Pos               @ SCB ICSR: PENDSTSET Mask

.equ SCB_ICSR_PENDSTCLR_Pos,      25               @ SCB ICSR: PENDSTCLR Position
.equ SCB_ICSR_PENDSTCLR_Msk,      1<<SCB_ICSR_PENDSTCLR_Pos               @ SCB ICSR: PENDSTCLR Mask

.equ SCB_ICSR_ISRPREEMPT_Pos,      23               @ SCB ICSR: ISRPREEMPT Position
.equ SCB_ICSR_ISRPREEMPT_Msk,      1<<SCB_ICSR_ISRPREEMPT_Pos               @ SCB ICSR: ISRPREEMPT Mask

.equ SCB_ICSR_ISRPENDING_Pos,      22               @ SCB ICSR: ISRPENDING Position
.equ SCB_ICSR_ISRPENDING_Msk,      1<<SCB_ICSR_ISRPENDING_Pos               @ SCB ICSR: ISRPENDING Mask

.equ SCB_ICSR_VECTPENDING_Pos,      12               @ SCB ICSR: VECTPENDING Position
.equ SCB_ICSR_VECTPENDING_Msk,      0x1FF<<SCB_ICSR_VECTPENDING_Pos               @ SCB ICSR: VECTPENDING Mask

.equ SCB_ICSR_RETTOBASE_Pos,      11               @ SCB ICSR: RETTOBASE Position
.equ SCB_ICSR_RETTOBASE_Msk,      1<<SCB_ICSR_RETTOBASE_Pos               @ SCB ICSR: RETTOBASE Mask

.equ SCB_ICSR_VECTACTIVE_Pos,      0               @ SCB ICSR: VECTACTIVE Position
.equ SCB_ICSR_VECTACTIVE_Msk,      0x1FF @ <<SCB_ICSR_VECTACTIVE_Pos               @ SCB ICSR: VECTACTIVE Mask

 @  SCB Vector Table Offset Register Definitions
@#ifdefined,      __CM3_REV&&__CM3_REV<0x0201               @ core r2p1
.equ SCB_VTOR_TBLBASE_Pos,      29               @ SCB VTOR: TBLBASE Position
.equ SCB_VTOR_TBLBASE_Msk,      1<<SCB_VTOR_TBLBASE_Pos               @ SCB VTOR: TBLBASE Mask

.equ SCB_VTOR_TBLOFF_Pos,      7               @ SCB VTOR: TBLOFF Position
.equ SCB_VTOR_TBLOFF_Msk,      0x3FFFFF<<SCB_VTOR_TBLOFF_Pos               @ SCB VTOR: TBLOFF Mask
@#else               ,
.equ SCB_VTOR_TBLOFF_Pos,      7               @ SCB VTOR: TBLOFF Position
.equ SCB_VTOR_TBLOFF_Msk,      0x1FFFFFF<<SCB_VTOR_TBLOFF_Pos               @ SCB VTOR: TBLOFF Mask
@#endif               ,

 @  SCB Application Interrupt and Reset Control Register Definitions
.equ SCB_AIRCR_VECTKEY_Pos,      16               @ SCB AIRCR: VECTKEY Position
.equ SCB_AIRCR_VECTKEY_Msk,      0xFFFF<<SCB_AIRCR_VECTKEY_Pos               @ SCB AIRCR: VECTKEY Mask

.equ SCB_AIRCR_VECTKEYSTAT_Pos,      16               @ SCB AIRCR: VECTKEYSTAT Position
.equ SCB_AIRCR_VECTKEYSTAT_Msk,      0xFFFF<<SCB_AIRCR_VECTKEYSTAT_Pos               @ SCB AIRCR: VECTKEYSTAT Mask

.equ SCB_AIRCR_ENDIANESS_Pos,      15               @ SCB AIRCR: ENDIANESS Position
.equ SCB_AIRCR_ENDIANESS_Msk,      1<<SCB_AIRCR_ENDIANESS_Pos               @ SCB AIRCR: ENDIANESS Mask

.equ SCB_AIRCR_PRIGROUP_Pos,      8               @ SCB AIRCR: PRIGROUP Position
.equ SCB_AIRCR_PRIGROUP_Msk,      7<<SCB_AIRCR_PRIGROUP_Pos               @ SCB AIRCR: PRIGROUP Mask

.equ SCB_AIRCR_SYSRESETREQ_Pos,      2               @ SCB AIRCR: SYSRESETREQ Position
.equ SCB_AIRCR_SYSRESETREQ_Msk,      1<<SCB_AIRCR_SYSRESETREQ_Pos               @ SCB AIRCR: SYSRESETREQ Mask

.equ SCB_AIRCR_VECTCLRACTIVE_Pos,      1               @ SCB AIRCR: VECTCLRACTIVE Position
.equ SCB_AIRCR_VECTCLRACTIVE_Msk,      1<<SCB_AIRCR_VECTCLRACTIVE_Pos               @ SCB AIRCR: VECTCLRACTIVE Mask

.equ SCB_AIRCR_VECTRESET_Pos,      0               @ SCB AIRCR: VECTRESET Position
.equ SCB_AIRCR_VECTRESET_Msk,      1 @ <<SCB_AIRCR_VECTRESET_Pos               @ SCB AIRCR: VECTRESET Mask

 @  SCB System Control Register Definitions
.equ SCB_SCR_SEVONPEND_Pos,        4               @ SCB SCR: SEVONPEND Position
.equ SCB_SCR_SEVONPEND,            1<<SCB_SCR_SEVONPEND_Pos               @ SCB SCR: SEVONPEND Mask

.equ SCB_SCR_SLEEPDEEP_Pos,        2               @ SCB SCR: SLEEPDEEP Position
.equ SCB_SCR_SLEEPDEEP,            1<<SCB_SCR_SLEEPDEEP_Pos               @ SCB SCR: SLEEPDEEP Mask

.equ SCB_SCR_SLEEPONEXIT_Pos,      1               @ SCB SCR: SLEEPONEXIT Position
.equ SCB_SCR_SLEEPONEXIT,          1<<SCB_SCR_SLEEPONEXIT_Pos               @ SCB SCR: SLEEPONEXIT Mask

 @  SCB Configuration Control Register Definitions
.equ SCB_CCR_STKALIGN_Pos,      9               @ SCB CCR: STKALIGN Position
.equ SCB_CCR_STKALIGN_Msk,      1<<SCB_CCR_STKALIGN_Pos               @ SCB CCR: STKALIGN Mask

.equ SCB_CCR_BFHFNMIGN_Pos,      8               @ SCB CCR: BFHFNMIGN Position
.equ SCB_CCR_BFHFNMIGN_Msk,      1<<SCB_CCR_BFHFNMIGN_Pos               @ SCB CCR: BFHFNMIGN Mask

.equ SCB_CCR_DIV_0_TRP_Pos,      4               @ SCB CCR: DIV_0_TRP Position
.equ SCB_CCR_DIV_0_TRP_Msk,      1<<SCB_CCR_DIV_0_TRP_Pos               @ SCB CCR: DIV_0_TRP Mask

.equ SCB_CCR_UNALIGN_TRP_Pos,      3               @ SCB CCR: UNALIGN_TRP Position
.equ SCB_CCR_UNALIGN_TRP_Msk,      1<<SCB_CCR_UNALIGN_TRP_Pos               @ SCB CCR: UNALIGN_TRP Mask

.equ SCB_CCR_USERSETMPEND_Pos,      1               @ SCB CCR: USERSETMPEND Position
.equ SCB_CCR_USERSETMPEND_Msk,      1<<SCB_CCR_USERSETMPEND_Pos               @ SCB CCR: USERSETMPEND Mask

.equ SCB_CCR_NONBASETHRDENA_Pos,      0               @ SCB CCR: NONBASETHRDENA Position
.equ SCB_CCR_NONBASETHRDENA_Msk,      1 @ <<SCB_CCR_NONBASETHRDENA_Pos               @ SCB CCR: NONBASETHRDENA Mask

 @  SCB System Handler Control and State Register Definitions
.equ SCB_SHCSR_USGFATENA_Pos,      18               @ SCB SHCSR: USGFATENA Position
.equ SCB_SHCSR_USGFATENA_Msk,      1<<SCB_SHCSR_USGFATENA_Pos               @ SCB SHCSR: USGFATENA Mask

.equ SCB_SHCSR_BUSFATENA_Pos,      17               @ SCB SHCSR: BUSFATENA Position
.equ SCB_SHCSR_BUSFATENA_Msk,      1<<SCB_SHCSR_BUSFATENA_Pos               @ SCB SHCSR: BUSFATENA Mask

.equ SCB_SHCSR_MEMFATENA_Pos,      16               @ SCB SHCSR: MEMFATENA Position
.equ SCB_SHCSR_MEMFATENA_Msk,      1<<SCB_SHCSR_MEMFATENA_Pos               @ SCB SHCSR: MEMFATENA Mask

.equ SCB_SHCSR_SVCALLPENDED_Pos,      15               @ SCB SHCSR: SVCALLPENDED Position
.equ SCB_SHCSR_SVCALLPENDED_Msk,      1<<SCB_SHCSR_SVCALLPENDED_Pos               @ SCB SHCSR: SVCALLPENDED Mask

.equ SCB_SHCSR_BUSFATPENDED_Pos,      14               @ SCB SHCSR: BUSFATPENDED Position
.equ SCB_SHCSR_BUSFATPENDED_Msk,      1<<SCB_SHCSR_BUSFATPENDED_Pos               @ SCB SHCSR: BUSFATPENDED Mask

.equ SCB_SHCSR_MEMFATPENDED_Pos,      13               @ SCB SHCSR: MEMFATPENDED Position
.equ SCB_SHCSR_MEMFATPENDED_Msk,      1<<SCB_SHCSR_MEMFATPENDED_Pos               @ SCB SHCSR: MEMFATPENDED Mask

.equ SCB_SHCSR_USGFATPENDED_Pos,      12               @ SCB SHCSR: USGFATPENDED Position
.equ SCB_SHCSR_USGFATPENDED_Msk,      1<<SCB_SHCSR_USGFATPENDED_Pos               @ SCB SHCSR: USGFATPENDED Mask

.equ SCB_SHCSR_SYSTICKACT_Pos,      11               @ SCB SHCSR: SYSTICKACT Position
.equ SCB_SHCSR_SYSTICKACT_Msk,      1<<SCB_SHCSR_SYSTICKACT_Pos               @ SCB SHCSR: SYSTICKACT Mask

.equ SCB_SHCSR_PENDSVACT_Pos,      10               @ SCB SHCSR: PENDSVACT Position
.equ SCB_SHCSR_PENDSVACT_Msk,      1<<SCB_SHCSR_PENDSVACT_Pos               @ SCB SHCSR: PENDSVACT Mask

.equ SCB_SHCSR_MONITORACT_Pos,      8               @ SCB SHCSR: MONITORACT Position
.equ SCB_SHCSR_MONITORACT_Msk,      1<<SCB_SHCSR_MONITORACT_Pos               @ SCB SHCSR: MONITORACT Mask

.equ SCB_SHCSR_SVCALLACT_Pos,      7               @ SCB SHCSR: SVCALLACT Position
.equ SCB_SHCSR_SVCALLACT_Msk,      1<<SCB_SHCSR_SVCALLACT_Pos               @ SCB SHCSR: SVCALLACT Mask

.equ SCB_SHCSR_USGFATACT_Pos,      3               @ SCB SHCSR: USGFATACT Position
.equ SCB_SHCSR_USGFATACT_Msk,      1<<SCB_SHCSR_USGFATACT_Pos               @ SCB SHCSR: USGFATACT Mask

.equ SCB_SHCSR_BUSFATACT_Pos,      1               @ SCB SHCSR: BUSFATACT Position
.equ SCB_SHCSR_BUSFATACT_Msk,      1<<SCB_SHCSR_BUSFATACT_Pos               @ SCB SHCSR: BUSFATACT Mask

.equ SCB_SHCSR_MEMFATACT_Pos,      0               @ SCB SHCSR: MEMFATACT Position
.equ SCB_SHCSR_MEMFATACT_Msk,      1 @ <<SCB_SHCSR_MEMFATACT_Pos               @ SCB SHCSR: MEMFATACT Mask

 @  SCB Configurable Fault Status Register Definitions
.equ SCB_CFSR_USGFATSR_Pos,      16               @ SCB CFSR: Usage Fault Status Register Position
.equ SCB_CFSR_USGFATSR_Msk,      0xFFFF<<SCB_CFSR_USGFATSR_Pos               @ SCB CFSR: Usage Fault Status Register Mask

.equ SCB_CFSR_BUSFATSR_Pos,      8               @ SCB CFSR: Bus Fault Status Register Position
.equ SCB_CFSR_BUSFATSR_Msk,      0xFF<<SCB_CFSR_BUSFATSR_Pos               @ SCB CFSR: Bus Fault Status Register Mask

.equ SCB_CFSR_MEMFATSR_Pos,      0               @ SCB CFSR: Memory Manage Fault Status Register Position
.equ SCB_CFSR_MEMFATSR_Msk,      0xFF @ <<SCB_CFSR_MEMFATSR_Pos               @ SCB CFSR: Memory Manage Fault Status Register Mask

 @  MemManage Fault Status Register part of SCB Configurable Fault Status Register
.equ SCB_CFSR_MMARVALID_Pos,      SCB_SHCSR_MEMFATACT_Pos+7               @ SCB CFSR MMFSR: MMARVALID Position
.equ SCB_CFSR_MMARVALID_Msk,      1<<SCB_CFSR_MMARVALID_Pos               @ SCB CFSR MMFSR: MMARVALID Mask

.equ SCB_CFSR_MSTKERR_Pos,      SCB_SHCSR_MEMFATACT_Pos+4               @ SCB CFSR MMFSR: MSTKERR Position
.equ SCB_CFSR_MSTKERR_Msk,      1<<SCB_CFSR_MSTKERR_Pos               @ SCB CFSR MMFSR: MSTKERR Mask

.equ SCB_CFSR_MUNSTKERR_Pos,      SCB_SHCSR_MEMFATACT_Pos+3               @ SCB CFSR MMFSR: MUNSTKERR Position
.equ SCB_CFSR_MUNSTKERR_Msk,      1<<SCB_CFSR_MUNSTKERR_Pos               @ SCB CFSR MMFSR: MUNSTKERR Mask

.equ SCB_CFSR_DACCVIOL_Pos,      SCB_SHCSR_MEMFATACT_Pos+1               @ SCB CFSR MMFSR: DACCVIOL Position
.equ SCB_CFSR_DACCVIOL_Msk,      1<<SCB_CFSR_DACCVIOL_Pos               @ SCB CFSR MMFSR: DACCVIOL Mask

.equ SCB_CFSR_IACCVIOL_Pos,      SCB_SHCSR_MEMFATACT_Pos+0               @ SCB CFSR MMFSR: IACCVIOL Position
.equ SCB_CFSR_IACCVIOL_Msk,      1 @ <<SCB_CFSR_IACCVIOL_Pos               @ SCB CFSR MMFSR: IACCVIOL Mask

 @  BusFault Status Register part of SCB Configurable Fault Status Register
.equ SCB_CFSR_BFARVALID_Pos,      SCB_CFSR_BUSFATSR_Pos+7               @ SCB CFSR BFSR: BFARVALID Position
.equ SCB_CFSR_BFARVALID_Msk,      1<<SCB_CFSR_BFARVALID_Pos               @ SCB CFSR BFSR: BFARVALID Mask

.equ SCB_CFSR_STKERR_Pos,      SCB_CFSR_BUSFATSR_Pos+4               @ SCB CFSR BFSR: STKERR Position
.equ SCB_CFSR_STKERR_Msk,      1<<SCB_CFSR_STKERR_Pos               @ SCB CFSR BFSR: STKERR Mask

.equ SCB_CFSR_UNSTKERR_Pos,      SCB_CFSR_BUSFATSR_Pos+3               @ SCB CFSR BFSR: UNSTKERR Position
.equ SCB_CFSR_UNSTKERR_Msk,      1<<SCB_CFSR_UNSTKERR_Pos               @ SCB CFSR BFSR: UNSTKERR Mask

.equ SCB_CFSR_IMPRECISERR_Pos,      SCB_CFSR_BUSFATSR_Pos+2               @ SCB CFSR BFSR: IMPRECISERR Position
.equ SCB_CFSR_IMPRECISERR_Msk,      1<<SCB_CFSR_IMPRECISERR_Pos               @ SCB CFSR BFSR: IMPRECISERR Mask

.equ SCB_CFSR_PRECISERR_Pos,      SCB_CFSR_BUSFATSR_Pos+1               @ SCB CFSR BFSR: PRECISERR Position
.equ SCB_CFSR_PRECISERR_Msk,      1<<SCB_CFSR_PRECISERR_Pos               @ SCB CFSR BFSR: PRECISERR Mask

.equ SCB_CFSR_IBUSERR_Pos,      SCB_CFSR_BUSFATSR_Pos+0               @ SCB CFSR BFSR: IBUSERR Position
.equ SCB_CFSR_IBUSERR_Msk,      1<<SCB_CFSR_IBUSERR_Pos               @ SCB CFSR BFSR: IBUSERR Mask

 @  UsageFault Status Register part of SCB Configurable Fault Status Register
.equ SCB_CFSR_DIVBYZERO_Pos,      SCB_CFSR_USGFATSR_Pos+9               @ SCB CFSR UFSR: DIVBYZERO Position
.equ SCB_CFSR_DIVBYZERO_Msk,      1<<SCB_CFSR_DIVBYZERO_Pos               @ SCB CFSR UFSR: DIVBYZERO Mask

.equ SCB_CFSR_UNALIGNED_Pos,      SCB_CFSR_USGFATSR_Pos+8               @ SCB CFSR UFSR: UNALIGNED Position
.equ SCB_CFSR_UNALIGNED_Msk,      1<<SCB_CFSR_UNALIGNED_Pos               @ SCB CFSR UFSR: UNALIGNED Mask

.equ SCB_CFSR_NOCP_Pos,      SCB_CFSR_USGFATSR_Pos+3               @ SCB CFSR UFSR: NOCP Position
.equ SCB_CFSR_NOCP_Msk,      1<<SCB_CFSR_NOCP_Pos               @ SCB CFSR UFSR: NOCP Mask

.equ SCB_CFSR_INVPC_Pos,      SCB_CFSR_USGFATSR_Pos+2               @ SCB CFSR UFSR: INVPC Position
.equ SCB_CFSR_INVPC_Msk,      1<<SCB_CFSR_INVPC_Pos               @ SCB CFSR UFSR: INVPC Mask

.equ SCB_CFSR_INVSTATE_Pos,      SCB_CFSR_USGFATSR_Pos+1               @ SCB CFSR UFSR: INVSTATE Position
.equ SCB_CFSR_INVSTATE_Msk,      1<<SCB_CFSR_INVSTATE_Pos               @ SCB CFSR UFSR: INVSTATE Mask

.equ SCB_CFSR_UNDEFINSTR_Pos,      SCB_CFSR_USGFATSR_Pos+0               @ SCB CFSR UFSR: UNDEFINSTR Position
.equ SCB_CFSR_UNDEFINSTR_Msk,      1<<SCB_CFSR_UNDEFINSTR_Pos               @ SCB CFSR UFSR: UNDEFINSTR Mask

 @  SCB Hard Fault Status Register Definitions
.equ SCB_HFSR_DEBUGEVT_Pos,      31               @ SCB HFSR: DEBUGEVT Position
.equ SCB_HFSR_DEBUGEVT_Msk,      1<<SCB_HFSR_DEBUGEVT_Pos               @ SCB HFSR: DEBUGEVT Mask

.equ SCB_HFSR_FORCED_Pos,      30               @ SCB HFSR: FORCED Position
.equ SCB_HFSR_FORCED_Msk,      1<<SCB_HFSR_FORCED_Pos               @ SCB HFSR: FORCED Mask

.equ SCB_HFSR_VECTTBL_Pos,      1               @ SCB HFSR: VECTTBL Position
.equ SCB_HFSR_VECTTBL_Msk,      1<<SCB_HFSR_VECTTBL_Pos               @ SCB HFSR: VECTTBL Mask

 @  SCB Debug Fault Status Register Definitions
.equ SCB_DFSR_EXTERNAL_Pos,      4               @ SCB DFSR: EXTERNAL Position
.equ SCB_DFSR_EXTERNAL_Msk,      1<<SCB_DFSR_EXTERNAL_Pos               @ SCB DFSR: EXTERNAL Mask

.equ SCB_DFSR_VCATCH_Pos,      3               @ SCB DFSR: VCATCH Position
.equ SCB_DFSR_VCATCH_Msk,      1<<SCB_DFSR_VCATCH_Pos               @ SCB DFSR: VCATCH Mask

.equ SCB_DFSR_DWTTRAP_Pos,      2               @ SCB DFSR: DWTTRAP Position
.equ SCB_DFSR_DWTTRAP_Msk,      1<<SCB_DFSR_DWTTRAP_Pos               @ SCB DFSR: DWTTRAP Mask

.equ SCB_DFSR_BKPT_Pos,      1               @ SCB DFSR: BKPT Position
.equ SCB_DFSR_BKPT_Msk,      1<<SCB_DFSR_BKPT_Pos               @ SCB DFSR: BKPT Mask

.equ SCB_DFSR_HALTED_Pos,      0               @ SCB DFSR: HALTED Position
.equ SCB_DFSR_HALTED_Msk,      1 @ <<SCB_DFSR_HALTED_Pos               @ SCB DFSR: HALTED Mask



