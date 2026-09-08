/*
 * This file is part of Betaflight.
 *
 * Betaflight is free software. You can redistribute this software
 * and/or modify this software under the terms of the GNU General
 * Public License as published by the Free Software Foundation,
 * either version 3 of the License, or (at your option) any later
 * version.
 *
 * Betaflight is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
 *
 * See the GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public
 * License along with this software.
 *
 * If not, see <http://www.gnu.org/licenses/>.
 */

/* RateFPV RACING_H4, reconstructed from a Betaflight 4.6.0 CLI dump. */

#pragma once

#define FC_TARGET_MCU       CH32H415
#define SYSTEM_HSE_MHZ      25
#define BOARD_NAME          RACING_H4
#define MANUFACTURER_ID     RATE

#define LED0_PIN            PC4

#define USE_BEEPER
#define BEEPER_PIN          PF4
#define BEEPER_INVERTED

// RC input, CRSF
#define UART1_TX_PIN         PA9
#define UART1_RX_PIN         PA10
#define SERIALRX_UART        SERIAL_PORT_UART1

// Free / spare
#define UART2_TX_PIN         PA2
#define UART2_RX_PIN         PA3

// MSP DisplayPort (HD goggle link, 30x16)
#define UART3_TX_PIN         PA13
#define UART3_RX_PIN         PA14
#define MSP_DISPLAYPORT_UART SERIAL_PORT_UART3

// Free / spare
#define UART4_TX_PIN         PC6
#define UART4_RX_PIN         PC7

#define UART5_TX_PIN         PE0
#define UART5_RX_PIN         PF5
#define MSP_UART             SERIAL_PORT_UART5

#define UART6_TX_PIN         PA0
#define UART6_RX_PIN         PA1

// RX only
#define UART7_RX_PIN         PB12

#define UART8_TX_PIN         PB4
#define UART8_RX_PIN         PB3

// DPS310 barometer on I2C2
#define USE_BARO
#define USE_BARO_DPS310
#define I2C2_SCL_PIN        PC0
#define I2C2_SDA_PIN        PC1
#define BARO_I2C_INSTANCE   I2CDEV_2

// ICM40609D gyro / accel on SPI3
#define USE_ACC
#define USE_GYRO
#define USE_ACCGYRO_ICM40609D
#define ICM40609_WHO_AM_I_ALT_CONST 0x39
#define GYRO_1_SPI_INSTANCE SPI3
#define GYRO_1_CS_PIN       PF3
#define GYRO_1_EXTI_PIN     PA15

// 16MB PUYA PY25Q128 (JEDEC 0x852018) on SPI4
#define USE_FLASH_PY25Q128HA
#define FLASH_SPI_INSTANCE  SPI4
#define FLASH_CS_PIN        PB10
#define DEFAULT_BLACKBOX_DEVICE BLACKBOX_DEVICE_FLASH

// SD card on SPI2
#define USE_SDCARD
#define USE_SDCARD_SPI
#define SDCARD_SPI_INSTANCE SPI2
#define SDCARD_SPI_CS_PIN   PE11

// WS2811 LED strip on TIM4_CH1
#define USE_LED_STRIP
#define LED_STRIP_PIN       PB6

// SPI buses
#define SPI2_SCK_PIN        PB13
#define SPI2_SDI_PIN        PB14
#define SPI2_SDO_PIN        PB15
#define SPI3_SCK_PIN        PC10
#define SPI3_SDI_PIN        PC11
#define SPI3_SDO_PIN        PC12
#define SPI4_SCK_PIN        PE12
#define SPI4_SDI_PIN        PE13
#define SPI4_SDO_PIN        PE14

// BAT voltage ADC
#define ADC_INSTANCE        ADC1
#define ADC1_DMA_OPT        0
#define ADC_VBAT_PIN        PC3
#define DEFAULT_VOLTAGE_METER_SOURCE VOLTAGE_METER_ADC
// BAT current ADC
#define ADC_CURR_PIN        PC2
#define DEFAULT_CURRENT_METER_SOURCE CURRENT_METER_ADC

// Camera control
#define USE_CAMERA_CONTROL
#define CAMERA_CONTROL_PIN  PA4

// PINIO
#define PINIO1_PIN          PA11
#define PINIO1_BOX          40
#define PINIO2_PIN          PA12
#define PINIO2_BOX          41

// Motors on TIM8 CH1-4
#define MOTOR1_PIN          PE3    // PE3  : TIM8_CH1 (AF0)
#define MOTOR2_PIN          PE4    // PE4  : TIM8_CH2 (AF0)
#define MOTOR3_PIN          PE5    // PE5  : TIM8_CH3 (AF0)
#define MOTOR4_PIN          PE6    // PE6  : TIM8_CH4 (AF0)

#define SERVO1_PIN          PD3
#define SERVO2_PIN          PB11

// LED strip on TIM4_CH1, servos on TIM3_CH1 and TIM9_CH4
#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP(0, MOTOR1_PIN, 1, 4) \
    TIMER_PIN_MAP(1, MOTOR2_PIN, 1, 5) \
    TIMER_PIN_MAP(2, MOTOR3_PIN, 1, 6) \
    TIMER_PIN_MAP(3, MOTOR4_PIN, 1, 7) \
    TIMER_PIN_MAP(4, LED_STRIP_PIN, 1, 1) \
    TIMER_PIN_MAP(5, SERVO1_PIN,    1, -1) \
    TIMER_PIN_MAP(6, SERVO2_PIN,    2, -1)

#define DEFAULT_RX_FEATURE FEATURE_RX_SERIAL
#define SERIALRX_PROVIDER  SERIALRX_CRSF
#define DEFAULT_FEATURES   (FEATURE_SERVO_TILT | FEATURE_LED_STRIP | FEATURE_OSD)
