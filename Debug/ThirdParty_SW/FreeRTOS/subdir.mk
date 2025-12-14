################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (12.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../ThirdParty_SW/FreeRTOS/croutine.c \
../ThirdParty_SW/FreeRTOS/event_groups.c \
../ThirdParty_SW/FreeRTOS/list.c \
../ThirdParty_SW/FreeRTOS/queue.c \
../ThirdParty_SW/FreeRTOS/stream_buffer.c \
../ThirdParty_SW/FreeRTOS/tasks.c \
../ThirdParty_SW/FreeRTOS/timers.c 

OBJS += \
./ThirdParty_SW/FreeRTOS/croutine.o \
./ThirdParty_SW/FreeRTOS/event_groups.o \
./ThirdParty_SW/FreeRTOS/list.o \
./ThirdParty_SW/FreeRTOS/queue.o \
./ThirdParty_SW/FreeRTOS/stream_buffer.o \
./ThirdParty_SW/FreeRTOS/tasks.o \
./ThirdParty_SW/FreeRTOS/timers.o 

C_DEPS += \
./ThirdParty_SW/FreeRTOS/croutine.d \
./ThirdParty_SW/FreeRTOS/event_groups.d \
./ThirdParty_SW/FreeRTOS/list.d \
./ThirdParty_SW/FreeRTOS/queue.d \
./ThirdParty_SW/FreeRTOS/stream_buffer.d \
./ThirdParty_SW/FreeRTOS/tasks.d \
./ThirdParty_SW/FreeRTOS/timers.d 


# Each subdirectory must supply rules for building sources it contributes
ThirdParty_SW/FreeRTOS/%.o ThirdParty_SW/FreeRTOS/%.su ThirdParty_SW/FreeRTOS/%.cyclo: ../ThirdParty_SW/FreeRTOS/%.c ThirdParty_SW/FreeRTOS/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F446xx -c -I../Core/Inc -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/Config" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/OS" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/SEGGER/SEGGER" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/FreeRTOS/include" -I"C:/Users/Propix/STM32CubeIDE/FreeRTOS_Workspace/001_FreeRTOS_Integration/ThirdParty_SW/FreeRTOS/portable/GCC/ARM_CM4F" -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-ThirdParty_SW-2f-FreeRTOS

clean-ThirdParty_SW-2f-FreeRTOS:
	-$(RM) ./ThirdParty_SW/FreeRTOS/croutine.cyclo ./ThirdParty_SW/FreeRTOS/croutine.d ./ThirdParty_SW/FreeRTOS/croutine.o ./ThirdParty_SW/FreeRTOS/croutine.su ./ThirdParty_SW/FreeRTOS/event_groups.cyclo ./ThirdParty_SW/FreeRTOS/event_groups.d ./ThirdParty_SW/FreeRTOS/event_groups.o ./ThirdParty_SW/FreeRTOS/event_groups.su ./ThirdParty_SW/FreeRTOS/list.cyclo ./ThirdParty_SW/FreeRTOS/list.d ./ThirdParty_SW/FreeRTOS/list.o ./ThirdParty_SW/FreeRTOS/list.su ./ThirdParty_SW/FreeRTOS/queue.cyclo ./ThirdParty_SW/FreeRTOS/queue.d ./ThirdParty_SW/FreeRTOS/queue.o ./ThirdParty_SW/FreeRTOS/queue.su ./ThirdParty_SW/FreeRTOS/stream_buffer.cyclo ./ThirdParty_SW/FreeRTOS/stream_buffer.d ./ThirdParty_SW/FreeRTOS/stream_buffer.o ./ThirdParty_SW/FreeRTOS/stream_buffer.su ./ThirdParty_SW/FreeRTOS/tasks.cyclo ./ThirdParty_SW/FreeRTOS/tasks.d ./ThirdParty_SW/FreeRTOS/tasks.o ./ThirdParty_SW/FreeRTOS/tasks.su ./ThirdParty_SW/FreeRTOS/timers.cyclo ./ThirdParty_SW/FreeRTOS/timers.d ./ThirdParty_SW/FreeRTOS/timers.o ./ThirdParty_SW/FreeRTOS/timers.su

.PHONY: clean-ThirdParty_SW-2f-FreeRTOS

