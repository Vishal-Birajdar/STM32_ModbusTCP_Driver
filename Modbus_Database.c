/*
 * Modbus_Database.c
 *
 *  Created on: 29-Jun-2026
 *      Author: arunrawat
 */


#include "Modbus_Database.h"
#include "stdint.h"
#include "main.h"

uint16_t MB_HoldingRegs[MB_HOLDING_REG_COUNT] = {0x10, 0x11, 0x12, 0x13, 0, 0x15, 0x16, 0x17, 0x18, 0x19,};

uint16_t MB_InputRegs[MB_INPUT_REG_COUNT] = {0};


extern uint16_t readADC (void);

void MB_UpdateInputRegisters(void)
{
	uint16_t adcVal = readADC();
	MB_InputRegs[0] = HAL_GetTick() / 1000;
    MB_InputRegs[1] = adcVal;
    MB_InputRegs[2] = 0xFFFF-adcVal;
}

