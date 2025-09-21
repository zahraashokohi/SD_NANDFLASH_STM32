/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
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

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define LED_RED_Pin GPIO_PIN_3
#define LED_RED_GPIO_Port GPIOE
#define LED_GREEN_Pin GPIO_PIN_4
#define LED_GREEN_GPIO_Port GPIOE
#define TUNER_RST_Pin GPIO_PIN_4
#define TUNER_RST_GPIO_Port GPIOA
#define TUNER_EN_Pin GPIO_PIN_5
#define TUNER_EN_GPIO_Port GPIOA
#define TUNER_VCTRL_Pin GPIO_PIN_6
#define TUNER_VCTRL_GPIO_Port GPIOA
#define SPI2_CS_Pin GPIO_PIN_15
#define SPI2_CS_GPIO_Port GPIOE
#define RS485_DE_Pin GPIO_PIN_10
#define RS485_DE_GPIO_Port GPIOD
#define LCD_D7_Pin GPIO_PIN_11
#define LCD_D7_GPIO_Port GPIOD
#define LCD_D6_Pin GPIO_PIN_12
#define LCD_D6_GPIO_Port GPIOD
#define LCD_D5_Pin GPIO_PIN_13
#define LCD_D5_GPIO_Port GPIOD
#define LCD_D4_Pin GPIO_PIN_14
#define LCD_D4_GPIO_Port GPIOD
#define LCD_EN_Pin GPIO_PIN_15
#define LCD_EN_GPIO_Port GPIOD
#define LCD_RW_Pin GPIO_PIN_2
#define LCD_RW_GPIO_Port GPIOG
#define LCD_RS_Pin GPIO_PIN_3
#define LCD_RS_GPIO_Port GPIOG
#define USB_OTG_EN_Pin GPIO_PIN_10
#define USB_OTG_EN_GPIO_Port GPIOA
#define BUZZER_Pin GPIO_PIN_15
#define BUZZER_GPIO_Port GPIOA
#define DE_Pin GPIO_PIN_0
#define DE_GPIO_Port GPIOD
#define RE_Pin GPIO_PIN_1
#define RE_GPIO_Port GPIOD
#define LED_BTN_G_Pin GPIO_PIN_3
#define LED_BTN_G_GPIO_Port GPIOD
#define LED_BTN_R_Pin GPIO_PIN_4
#define LED_BTN_R_GPIO_Port GPIOD
#define KEYS_ROW1_Pin GPIO_PIN_6
#define KEYS_ROW1_GPIO_Port GPIOD
#define KEYS_ROW2_Pin GPIO_PIN_7
#define KEYS_ROW2_GPIO_Port GPIOD
#define KEYS_ROW3_Pin GPIO_PIN_9
#define KEYS_ROW3_GPIO_Port GPIOG
#define KEYS_COL1_Pin GPIO_PIN_10
#define KEYS_COL1_GPIO_Port GPIOG
#define KEYS_COL2_Pin GPIO_PIN_11
#define KEYS_COL2_GPIO_Port GPIOG
#define KEYS_COL3_Pin GPIO_PIN_12
#define KEYS_COL3_GPIO_Port GPIOG
#define LED4_Pin GPIO_PIN_13
#define LED4_GPIO_Port GPIOG
#define LED3_Pin GPIO_PIN_14
#define LED3_GPIO_Port GPIOG
#define LED2_Pin GPIO_PIN_15
#define LED2_GPIO_Port GPIOG
#define LED1_Pin GPIO_PIN_3
#define LED1_GPIO_Port GPIOB
#define USART1_FLT_Pin GPIO_PIN_8
#define USART1_FLT_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
