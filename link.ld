/* STM32F103xBx, flash 128кб , sram 20кб */

MEMORY
{
     /* FLASH - Программная flash память */
     FLASH      (RX)  : ORIGIN = 0x08000000, LENGTH = 128K

     /* SRAM  - ОЗУ общего назначения */
     SRAM       (RW)  : ORIGIN = 0x20000000, LENGTH = 20K

}

"_STACK_END"=0x20005000;    /* указатель на конец стека */

SECTIONS
{
     .text : {
          . = ALIGN(4);
          *(.text.vectors);   /* Указатели векторов прерываний */
          *(.text.text);      /*  */
          *(.text.asmcode);   /* Текст программы */
          *(.text.rodata);    /* Константы  */
     } > FLASH
     .bss : {
          . = ALIGN(4);
          *(.bss);        /* Переменные в SRAM */
      } > SRAM
}
