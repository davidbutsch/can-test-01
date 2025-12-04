#include "main.h"
#include "stm32f3xx_hal_can.h"

// If happy light, fast blink onboard led twice
void happy_light(void) {
  // Turn pin off
  HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, GPIO_PIN_RESET);

  for (int i = 0; i < 4; i++) {
    HAL_Delay(100);
    HAL_GPIO_TogglePin(GPIOB, GPIO_PIN_3);
  }
}

// If sad light, slow blink onboard led once
void sad_light(void) {
  // Turn pin off
  HAL_GPIO_WritePin(GPIOB, GPIO_PIN_3, GPIO_PIN_RESET);

  for (int i = 0; i < 2; i++) {
    HAL_GPIO_TogglePin(GPIOB, GPIO_PIN_3);
    HAL_Delay(1000);
  }
}

void can_transmit(CAN_HandleTypeDef *hcan, CAN_TxHeaderTypeDef *TxHeader,
                  uint8_t *TxData, uint32_t *TxMailbox) {

  if (HAL_CAN_AddTxMessage(hcan, TxHeader, TxData, TxMailbox) == HAL_OK)
    happy_light();
  else {
    sad_light();
    Error_Handler();
  }
}