################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (12.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT.c \
../ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_printf.c \
../ThirdParty_SW/SEGGER/SEGGER/SEGGER_SYSVIEW.c 

S_UPPER_SRCS += \
../ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_ASM_ARMv7M.S 

OBJS += \
./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT.o \
./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_ASM_ARMv7M.o \
./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_printf.o \
./ThirdParty_SW/SEGGER/SEGGER/SEGGER_SYSVIEW.o 

S_UPPER_DEPS += \
./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_ASM_ARMv7M.d 

C_DEPS += \
./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT.d \
./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_printf.d \
./ThirdParty_SW/SEGGER/SEGGER/SEGGER_SYSVIEW.d 


# Each subdirectory must supply rules for building sources it contributes
ThirdParty_SW/SEGGER/SEGGER/%.o ThirdParty_SW/SEGGER/SEGGER/%.su ThirdParty_SW/SEGGER/SEGGER/%.cyclo: ../ThirdParty_SW/SEGGER/SEGGER/%.c ThirdParty_SW/SEGGER/SEGGER/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F446xx -c -I../Core/Inc -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/Config" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/OS" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/SEGGER" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/FreeRTOS/include" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/FreeRTOS/portable/GCC/ARM_CM4F" -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"
ThirdParty_SW/SEGGER/SEGGER/%.o: ../ThirdParty_SW/SEGGER/SEGGER/%.S ThirdParty_SW/SEGGER/SEGGER/subdir.mk
	arm-none-eabi-gcc -mcpu=cortex-m4 -g3 -DDEBUG -c -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/Config" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/SEGGER" -x assembler-with-cpp -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@" "$<"

clean: clean-ThirdParty_SW-2f-SEGGER-2f-SEGGER

clean-ThirdParty_SW-2f-SEGGER-2f-SEGGER:
	-$(RM) ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT.cyclo ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT.d ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT.o ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT.su ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_ASM_ARMv7M.d ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_ASM_ARMv7M.o ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_printf.cyclo ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_printf.d ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_printf.o ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_RTT_printf.su ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_SYSVIEW.cyclo ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_SYSVIEW.d ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_SYSVIEW.o ./ThirdParty_SW/SEGGER/SEGGER/SEGGER_SYSVIEW.su

.PHONY: clean-ThirdParty_SW-2f-SEGGER-2f-SEGGER

