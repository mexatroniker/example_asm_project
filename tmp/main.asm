@ <head>
.SYNTAX unified     @ синтаксис исходного кода
.THUMB              @ тип используемых инструкций Thumb
.CPU cortex-m3      @ процессор
@ </head>

					
.section .text.asmcode

					@ начало основной программы
.GLOBAL Start
Start:              @ поместите код своей программы ниже
					MOV    R10, 0
					MOV    R11, 1
					@ глобальные переменные  - > 1 / 0

					@ ------------------------ SETUP --------------------
					BL     RCC_SETUP
					
@ ---------------------------
					
main_loop:
					@ здесь располагается код программы в цикле <main_loop>

					B       main_loop
					

