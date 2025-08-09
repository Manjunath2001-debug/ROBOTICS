/*
 * Copyright (c) 2015, Freescale Semiconductor, Inc.
 * Copyright 2016-2017 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include "board.h"
#include "fsl_debug_console.h"
#include "fsl_rgpio.h"
#include "app.h"
#include "navigation.h"

/*******************************************************************************
 * Definitions
 ******************************************************************************/

/*******************************************************************************
 * Prototypes
 ******************************************************************************/

/*******************************************************************************
 * Variables
 ******************************************************************************/

/*******************************************************************************
 * Code
 ******************************************************************************/
/*!
 * @brief GPIO_SETUP function
 */
void GPIO_SETUP(void)
{
    rgpio_pin_config_t out_config = {
        kRGPIO_DigitalOutput,
        0,
    };

    // rgpio_pin_config_t inp_config = {
    //     kRGPIO_DigitalInput,
    //     0,
    // };

    /* Trigger pin */
    RGPIO_PinInit(TRIG_RGPIO,TRIG_PIN,&out_config);
    RGPIO_PinWrite(TRIG_RGPIO,TRIG_PIN,0);
    
    RGPIO_PinInit(MOTOR_RGPIO, A1, &out_config);
    RGPIO_PinInit(MOTOR_RGPIO, A2, &out_config);
    RGPIO_PinInit(MOTOR_RGPIO, B1, &out_config);
    RGPIO_PinInit(MOTOR_RGPIO, B2, &out_config);

    // RGPIO_PinInit(BOARD_RGPIO, S1, &inp_config);
    // RGPIO_PinInit(BOARD_RGPIO, S2, &inp_config);
    // RGPIO_PinInit(BOARD_RGPIO, S3, &inp_config);
    // RGPIO_PinInit(BOARD_RGPIO, S4, &inp_config);
    // RGPIO_PinInit(BOARD_RGPIO, S5, &inp_config);
}

/*!
 * @brief FORWARD function
 */
void FORWARD(void)
{
    RGPIO_PinWrite(MOTOR_RGPIO, A1, 1);
    RGPIO_PinWrite(MOTOR_RGPIO, A2, 0);
    RGPIO_PinWrite(MOTOR_RGPIO, B1, 1);
    RGPIO_PinWrite(MOTOR_RGPIO, B2, 0);
}

/*!
 * @brief backward function
 */
void BACKWARD(void)
{
    RGPIO_PinWrite(MOTOR_RGPIO, A1, 0);
    RGPIO_PinWrite(MOTOR_RGPIO, A2, 1);
    RGPIO_PinWrite(MOTOR_RGPIO, B1, 0);
    RGPIO_PinWrite(MOTOR_RGPIO, B2, 1);
}

/*!
 * @brief TURN_RIGHT function
 */
void TURN_RIGHT(void)
{
    RGPIO_PinWrite(MOTOR_RGPIO, A1, 0);
    RGPIO_PinWrite(MOTOR_RGPIO, A2, 1);
    RGPIO_PinWrite(MOTOR_RGPIO, B1, 1);
    RGPIO_PinWrite(MOTOR_RGPIO, B2, 0);
}

/*!
 * @brief TURN_LEFT function
 */
void TURN_LEFT(void)
{
    RGPIO_PinWrite(MOTOR_RGPIO, A1, 1);
    RGPIO_PinWrite(MOTOR_RGPIO, A2, 0);
    RGPIO_PinWrite(MOTOR_RGPIO, B1, 0);
    RGPIO_PinWrite(MOTOR_RGPIO, B2, 1);
}

/*!
 * @brief HALT function
 */
void HALT(void)
{
    RGPIO_PinWrite(MOTOR_RGPIO, A1, 0);
    RGPIO_PinWrite(MOTOR_RGPIO, A2, 0);
    RGPIO_PinWrite(MOTOR_RGPIO, B1, 0);
    RGPIO_PinWrite(MOTOR_RGPIO, B2, 0);
}