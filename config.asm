
.section .text.asmcode
					
@ ------------------------------
.GLOBAL RCC_SETUP
RCC_SETUP: @ HSI_48 MHz

					LDR   R1, = PERIPH_BB_BASE + ( RCC_BASE + RCC_CR ) * 32 @ загрузим адрес регистра CR в R0

					STR   R11, [ R1, RCC_CR_HSION_Pos * 4 ]       @ запустим внутренний RC
label1:             LDR   R0, [ R1, RCC_CR_HSIRDY_Pos * 4 ]       @ считываем состояние флага
					CMP   R0, 1                                   @ сравниваем вычитанием
					BNE   label1                                  @ проверяем готовность HSI
					@HSI READY
					STR   R10, [ R1, RCC_CR_PLLON_Pos * 4 ]       @ отключим PLL
label2:             LDR   R0, [ R1, RCC_CR_PLLRDY_Pos * 4 ]       @ проверим флаг готовности
					CMP   R0, 1                                   @ сравним вычитанием
					BEQ   label2                                  @ проверяем готовность откл PLL
					@PLL OFF
					LDR   R2, = RCC + RCC_CFGR 					  @ загружаем адрес регистра CFGR
					LDR   R0, = ( RCC_CFGR_SW_PLL | RCC_CFGR_PPRE1_DIV2 | 
             						RCC_CFGR_ADCPRE_DIV4 | RCC_CFGR_PLLML12 |
                 					RCC_CFGR_USBPRE )
					STR   R0, [ R2, 0 ]                           @ записали полностью регистр CFGR
					@ SYSCLOCK->48MHz, APB1->24MHz, APB2->48MHz
					LDR   R2, = FLASH + FLASH_ACR
					LDR   R0, = FLASH_ACR_LATENCY_1 | FLASH_ACR_PRFTBE
					STR   R0, [ R2, 0 ]
					@FLASH
					STR   R11, [ R1, RCC_CR_PLLON_Pos * 4 ]       @ включаем PLL
label3:             LDR   R0, [ R1, RCC_CR_PLLRDY_Pos * 4 ]       @ считываем флаг готовности PLL
					CMP   R0, 1
					BNE   label3
					@PLL READY

					BX    LR


