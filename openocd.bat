Openocd:

-s scripts
-f interface/stlink.cfg
-f target/stm32f1x.cfg
-c "program <bin/project.bin> 0x08000000 verify reset exit"
