#ifndef HELPERS_H
#define HELPERS_H

#include "stm32f3xx_hal_can.h"

void happy_light(void);
void sad_light(void);

void can_transmit(CAN_HandleTypeDef *hcan, CAN_TxHeaderTypeDef *TxHeader, uint8_t *TxData, uint32_t *TxMailbox);

#endif // HELPERS_H