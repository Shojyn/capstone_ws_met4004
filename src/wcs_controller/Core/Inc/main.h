/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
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
#include "stm32f7xx_hal.h"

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

void HAL_TIM_MspPostInit(TIM_HandleTypeDef *htim);

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define stepper_dir_Pin GPIO_PIN_13
#define stepper_dir_GPIO_Port GPIOC
#define flow_sensor_Pin GPIO_PIN_4
#define flow_sensor_GPIO_Port GPIOF
#define sensor_water_level_Pin GPIO_PIN_5
#define sensor_water_level_GPIO_Port GPIOF
#define LD2_Pin GPIO_PIN_6
#define LD2_GPIO_Port GPIOF
#define MCO_Pin GPIO_PIN_0
#define MCO_GPIO_Port GPIOH
#define RMII_MDC_Pin GPIO_PIN_1
#define RMII_MDC_GPIO_Port GPIOC
#define valve_1_Pin GPIO_PIN_2
#define valve_1_GPIO_Port GPIOC
#define valve_2_Pin GPIO_PIN_3
#define valve_2_GPIO_Port GPIOC
#define RMII_REF_CLK_Pin GPIO_PIN_1
#define RMII_REF_CLK_GPIO_Port GPIOA
#define RMII_MDIO_Pin GPIO_PIN_2
#define RMII_MDIO_GPIO_Port GPIOA
#define RMII_CRS_DV_Pin GPIO_PIN_7
#define RMII_CRS_DV_GPIO_Port GPIOA
#define RMII_RXD0_Pin GPIO_PIN_4
#define RMII_RXD0_GPIO_Port GPIOC
#define RMII_RXD1_Pin GPIO_PIN_5
#define RMII_RXD1_GPIO_Port GPIOC
#define LD1_Pin GPIO_PIN_0
#define LD1_GPIO_Port GPIOB
#define btn_valve_1_Pin GPIO_PIN_1
#define btn_valve_1_GPIO_Port GPIOB
#define btn_valve_1_EXTI_IRQn EXTI1_IRQn
#define btn_valve_2_Pin GPIO_PIN_2
#define btn_valve_2_GPIO_Port GPIOB
#define btn_valve_2_EXTI_IRQn EXTI2_IRQn
#define linear_2_in1_Pin GPIO_PIN_0
#define linear_2_in1_GPIO_Port GPIOG
#define btn_linear_1_Pin GPIO_PIN_12
#define btn_linear_1_GPIO_Port GPIOB
#define btn_linear_1_EXTI_IRQn EXTI15_10_IRQn
#define RMII_TXD1_Pin GPIO_PIN_13
#define RMII_TXD1_GPIO_Port GPIOB
#define LD3_Pin GPIO_PIN_14
#define LD3_GPIO_Port GPIOB
#define btn_valve_3_Pin GPIO_PIN_15
#define btn_valve_3_GPIO_Port GPIOB
#define btn_valve_3_EXTI_IRQn EXTI15_10_IRQn
#define STLK_RX_Pin GPIO_PIN_8
#define STLK_RX_GPIO_Port GPIOD
#define STLK_TX_Pin GPIO_PIN_9
#define STLK_TX_GPIO_Port GPIOD
#define USB_PowerSwitchOn_Pin GPIO_PIN_6
#define USB_PowerSwitchOn_GPIO_Port GPIOG
#define USB_OverCurrent_Pin GPIO_PIN_7
#define USB_OverCurrent_GPIO_Port GPIOG
#define stepper_cw_Pin GPIO_PIN_6
#define stepper_cw_GPIO_Port GPIOC
#define stepper_cw_EXTI_IRQn EXTI9_5_IRQn
#define stepper_ccw_Pin GPIO_PIN_8
#define stepper_ccw_GPIO_Port GPIOC
#define stepper_ccw_EXTI_IRQn EXTI9_5_IRQn
#define USB_SOF_Pin GPIO_PIN_8
#define USB_SOF_GPIO_Port GPIOA
#define USB_VBUS_Pin GPIO_PIN_9
#define USB_VBUS_GPIO_Port GPIOA
#define USB_ID_Pin GPIO_PIN_10
#define USB_ID_GPIO_Port GPIOA
#define USB_DM_Pin GPIO_PIN_11
#define USB_DM_GPIO_Port GPIOA
#define USB_DP_Pin GPIO_PIN_12
#define USB_DP_GPIO_Port GPIOA
#define TMS_Pin GPIO_PIN_13
#define TMS_GPIO_Port GPIOA
#define TCK_Pin GPIO_PIN_14
#define TCK_GPIO_Port GPIOA
#define linear_3_in1_Pin GPIO_PIN_0
#define linear_3_in1_GPIO_Port GPIOD
#define linear_3_in2_Pin GPIO_PIN_1
#define linear_3_in2_GPIO_Port GPIOD
#define valve_3_Pin GPIO_PIN_4
#define valve_3_GPIO_Port GPIOD
#define linear_1_in1_Pin GPIO_PIN_9
#define linear_1_in1_GPIO_Port GPIOG
#define RMII_TX_EN_Pin GPIO_PIN_11
#define RMII_TX_EN_GPIO_Port GPIOG
#define linear_1_in2_Pin GPIO_PIN_12
#define linear_1_in2_GPIO_Port GPIOG
#define RMII_TXD0_Pin GPIO_PIN_13
#define RMII_TXD0_GPIO_Port GPIOG
#define linear_2_in2_Pin GPIO_PIN_1
#define linear_2_in2_GPIO_Port GPIOE

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
