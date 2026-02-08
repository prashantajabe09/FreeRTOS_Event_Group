/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/

/* USER CODE BEGIN PV */
#define DWT_CTRL	(*(volatile uint32_t*)0xE0001000)

EventGroupHandle_t x_event_group_handle;

EventGroupHandle_t xBarrierEventGroup;


/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
/* USER CODE BEGIN PFP */

#if EVENT_GROUP_SYNC
void Task1(void *pvParameters);
void Task2(void *pvParameters);
void Task3(void *pvParameters);
#endif

#if EVENT_GROUP_TEST == 1
void vperiodic_task(void* prmtr);
void event_bit_setting_task(void* prmtr);
void event_bit_reader(void*  prmtr);
#endif
/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
SemaphoreHandle_t xMutex;
QueueHandle_t xGatekeeperQueue;
volatile uint32_t g_sharedCounter = 10;

typedef enum
{
    INC_REQUEST
} GatekeeperCmd_t;
/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */


	BaseType_t status;
  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  /* USER CODE BEGIN 2 */

  NVIC_SetPriorityGrouping(0);

  DWT_CTRL |= (1 << 0);

  SEGGER_UART_init(500000);

  SEGGER_SYSVIEW_Conf();

  SEGGER_SYSVIEW_Start();


#if EVENT_GROUP_TEST == 1
  x_event_group_handle = xEventGroupCreate();
  status = xTaskCreate(vperiodic_task,"Periodic_task",200,NULL,3,NULL);
  configASSERT(status == pdPASS);
  status = xTaskCreate(event_bit_setting_task,"event_bit_setting_task",200,NULL,1,NULL);
  configASSERT(status == pdPASS);
  status = xTaskCreate(event_bit_reader,"event_bit_reading_task",200,NULL,2,NULL);
  configASSERT(status == pdPASS);
#endif

#if EVENT_GROUP_SYNC
  xBarrierEventGroup = xEventGroupCreate();
  status = xTaskCreate(Task1, "Task1", 200, NULL, 2, NULL);
  configASSERT(status == pdPASS);
  status = xTaskCreate(Task2, "Task2", 200, NULL, 2, NULL);
  configASSERT(status == pdPASS);
  status = xTaskCreate(Task3, "Task3", 200, NULL, 2, NULL);
  configASSERT(status == pdPASS);
#endif
  vTaskStartScheduler();
  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Configure the main internal regulator output voltage
  */
  __HAL_RCC_PWR_CLK_ENABLE();
  __HAL_PWR_VOLTAGESCALING_CONFIG(PWR_REGULATOR_VOLTAGE_SCALE3);

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSI;
  RCC_OscInitStruct.PLL.PLLM = 16;
  RCC_OscInitStruct.PLL.PLLN = 432;
  RCC_OscInitStruct.PLL.PLLP = RCC_PLLP_DIV4;
  RCC_OscInitStruct.PLL.PLLQ = 2;
  RCC_OscInitStruct.PLL.PLLR = 2;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV4;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV2;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_3) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};
/* USER CODE BEGIN MX_GPIO_Init_1 */
/* USER CODE END MX_GPIO_Init_1 */

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOH_CLK_ENABLE();
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(LD2_GPIO_Port, LD2_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin : B1_Pin */
  GPIO_InitStruct.Pin = B1_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_IT_FALLING;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  HAL_GPIO_Init(B1_GPIO_Port, &GPIO_InitStruct);

  /*Configure GPIO pins : USART_TX_Pin USART_RX_Pin */
  GPIO_InitStruct.Pin = USART_TX_Pin|USART_RX_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_AF_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_VERY_HIGH;
  GPIO_InitStruct.Alternate = GPIO_AF7_USART2;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /*Configure GPIO pin : LD2_Pin */
  GPIO_InitStruct.Pin = LD2_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(LD2_GPIO_Port, &GPIO_InitStruct);

  /* EXTI interrupt init*/
  HAL_NVIC_SetPriority(EXTI15_10_IRQn, 6, 0);
  HAL_NVIC_EnableIRQ(EXTI15_10_IRQn);

/* USER CODE BEGIN MX_GPIO_Init_2 */
/* USER CODE END MX_GPIO_Init_2 */
}

/* USER CODE BEGIN 4 */

#if EVENT_GROUP_TEST == 1
void vperiodic_task(void* prmtr)
{
	while(1)
	{
		//SEGGER_SYSVIEW_PrintfTarget("periodic task: Before interrupt generated \n");
		NVIC_SetPendingIRQ(EXTI15_10_IRQn);
		//SEGGER_SYSVIEW_PrintfTarget("periodic task: after interrupt generated \n");
		 vTaskDelay( pdMS_TO_TICKS(500));
	}
}

void event_bit_setting_task(void* prmtr)
{
	while(1)
	{
		vTaskDelay(pdMS_TO_TICKS(200));

		SEGGER_SYSVIEW_PrintfTarget("Bit setting task -\t about to set bit 0.\r\n");
		xEventGroupSetBits(x_event_group_handle,
						   FIRST_TASK_BIT
						   );

		vTaskDelay(pdMS_TO_TICKS(200));

		SEGGER_SYSVIEW_PrintfTarget("Bit setting task -\t about to set bit 1.\r\n");
		xEventGroupSetBits(x_event_group_handle,
						   SECOND_TASK_BIT
						  );



	}
}

void event_bit_reader(void*  prmtr)
{
	EventBits_t  event_group_value;
	EventBits_t bits_to_wait_for = FIRST_TASK_BIT | SECOND_TASK_BIT | ISR_BIT;
	while(1)
	{
		vTaskDelay(pdMS_TO_TICKS(200));

		event_group_value = xEventGroupWaitBits(x_event_group_handle,
												bits_to_wait_for,
												pdTRUE,
												pdTRUE,
												portMAX_DELAY
		);

		if( ( event_group_value & FIRST_TASK_BIT ) != 0 )
		{
			SEGGER_SYSVIEW_PrintfTarget( "Bit reading task -\t Event bit 0 was set\r\n" );
		}
		if( ( event_group_value & SECOND_TASK_BIT ) != 0 )
		{
			SEGGER_SYSVIEW_PrintfTarget( "Bit reading task -\t Event bit 1 was set\r\n" );
		}
		if( ( event_group_value & ISR_BIT ) != 0 )
		{
			SEGGER_SYSVIEW_PrintfTarget( "Bit reading task -\t Event bit 2 was set\r\n" );
		}
	}
}

#endif
void deffered_function(void *pvParameter1, uint32_t ulParameter2)
{
	SEGGER_SYSVIEW_PrintfTarget("Bit setting task -\t about to set bit 2.\r\n");
}

#if EVENT_GROUP_SYNC
void Task1(void *pvParameters)
{
    while (1)
    {
        vTaskDelay(pdMS_TO_TICKS(500)); // simulate work

        SEGGER_SYSVIEW_PrintfTarget("Task1 reached barrier \n");

        xEventGroupSync(
            xBarrierEventGroup,
            TASK1_BIT,        // bit to set
            ALL_TASK_BITS,    // wait for all
            portMAX_DELAY
        );

        SEGGER_SYSVIEW_PrintfTarget("Task1 passed barrier \n");

        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}

void Task2(void *pvParameters)
{
    while (1)
    {
        vTaskDelay(pdMS_TO_TICKS(1000));

        SEGGER_SYSVIEW_PrintfTarget("Task2 reached barrier \n");

        xEventGroupSync(
            xBarrierEventGroup,
            TASK2_BIT,
            ALL_TASK_BITS,
            portMAX_DELAY
        );

        SEGGER_SYSVIEW_PrintfTarget("Task2 passed barrier \n");

        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}

void Task3(void *pvParameters)
{
    while (1)
    {
        vTaskDelay(pdMS_TO_TICKS(1500));

        SEGGER_SYSVIEW_PrintfTarget("Task3 reached barrier \n");

        xEventGroupSync(
            xBarrierEventGroup,
            TASK3_BIT,
            ALL_TASK_BITS,
            portMAX_DELAY
        );

        SEGGER_SYSVIEW_PrintfTarget("Task3 passed barrier \n");

        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}
#endif
/* USER CODE END 4 */

/**
  * @brief  Period elapsed callback in non blocking mode
  * @note   This function is called  when TIM6 interrupt took place, inside
  * HAL_TIM_IRQHandler(). It makes a direct call to HAL_IncTick() to increment
  * a global variable "uwTick" used as application time base.
  * @param  htim : TIM handle
  * @retval None
  */
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
  /* USER CODE BEGIN Callback 0 */

  /* USER CODE END Callback 0 */
  if (htim->Instance == TIM6) {
    HAL_IncTick();
  }
  /* USER CODE BEGIN Callback 1 */

  /* USER CODE END Callback 1 */
}

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}

#ifdef  USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
