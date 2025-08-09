/*
 * Copyright 2022 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */
#ifndef _APP_H_
#define _APP_H_

/*******************************************************************************
 * Definitions
 ******************************************************************************/
/*${macro:start}*/
/* define instance */
#define DEMO_TPM_BASEADDR TPM6

/* Interrupt to enable and flag to read; depends on the TPM channel used */
#define BOARD_TPM_INPUT_CAPTURE_CHANNEL kTPM_Chnl_0

/* Interrupt to enable and flag to read; depends on the TPM channel used */
#define TPM_CHANNEL_INTERRUPT_ENABLE kTPM_Chnl0InterruptEnable
#define TPM_CHANNEL_FLAG             kTPM_Chnl0Flag

/* Interrupt number and interrupt handler for the TPM instance used */
#define TPM_INTERRUPT_NUMBER      TPM6_IRQn
#define TPM_INPUT_CAPTURE_HANDLER TPM6_IRQHandler

/* Get source clock for TPM driver */
#define LPTPM_CLOCK_ROOT kCLOCK_Root_Tpm6
#define LPTPM_CLOCK_GATE kCLOCK_Tpm6
#define TPM_SOURCE_CLOCK CLOCK_GetIpFreq(LPTPM_CLOCK_ROOT)
/*${macro:end}*/
/*******************************************************************************/
#define EXAMPLE_RGPIO_CLOCK_ROOT kCLOCK_Root_BusWakeup
#define EXAMPLE_RGPIO_CLOCK_GATE kCLOCK_Gpio3

#define TRIG_RGPIO GPIO2
#define TRIG_PIN    00U
/*******************************************************************************/
/*${macro:start}*/

// motor driver pins

#define MOTOR_RGPIO GPIO3
#define    A1       3U
#define    A2       4U
#define    B1       5U
#define    B2       6U

// IR Sensor pins
#define S1 0U // Far left
#define S2 1U // Left
#define S3 26U // Middle
#define S4 2U // Right
#define S5 7U // Far Right
/*${macro:end}*/
/*******************************************************************************/
/*${macro:start}*/
/* Get source clock for LPIT driver */
#define BOARD_LPUART         LPUART1
#define LPUART_CLOCK_ROOT    kCLOCK_Root_Lpuart1
#define LPUART_CLOCK_GATE    kCLOCK_Lpuart1
#define BOARD_LPUART_CLK_FREQ CLOCK_GetIpFreq(LPUART_CLOCK_ROOT)
/*${macro:end}*/

/*******************************************************************************
 * Prototypes
 ******************************************************************************/
/*${prototype:start}*/
void BOARD_InitHardware(void);
/*${prototype:end}*/

#endif /* _APP_H_ */
