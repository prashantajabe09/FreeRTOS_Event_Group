################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (12.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../ThirdParty_SW/SEGGER/Config/SEGGER_SYSVIEW_Config_FreeRTOS.c 

OBJS += \
./ThirdParty_SW/SEGGER/Config/SEGGER_SYSVIEW_Config_FreeRTOS.o 

C_DEPS += \
./ThirdParty_SW/SEGGER/Config/SEGGER_SYSVIEW_Config_FreeRTOS.d 


# Each subdirectory must supply rules for building sources it contributes
ThirdParty_SW/SEGGER/Config/%.o ThirdParty_SW/SEGGER/Config/%.su ThirdParty_SW/SEGGER/Config/%.cyclo: ../ThirdParty_SW/SEGGER/Config/%.c ThirdParty_SW/SEGGER/Config/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F446xx -c -I../Core/Inc -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/Config" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/OS" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/SEGGER" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/FreeRTOS/include" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/FreeRTOS/portable/GCC/ARM_CM4F" -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-ThirdParty_SW-2f-SEGGER-2f-Config

clean-ThirdParty_SW-2f-SEGGER-2f-Config:
	-$(RM) ./ThirdParty_SW/SEGGER/Config/SEGGER_SYSVIEW_Config_FreeRTOS.cyclo ./ThirdParty_SW/SEGGER/Config/SEGGER_SYSVIEW_Config_FreeRTOS.d ./ThirdParty_SW/SEGGER/Config/SEGGER_SYSVIEW_Config_FreeRTOS.o ./ThirdParty_SW/SEGGER/Config/SEGGER_SYSVIEW_Config_FreeRTOS.su

.PHONY: clean-ThirdParty_SW-2f-SEGGER-2f-Config

