/*
* Copyright 2020 Comcast Cable Communications Management, LLC
*
* Licensed under the Apache License, Version 2.0 (the "License");
* you may not use this file except in compliance with the License.
* You may obtain a copy of the License at
*
*     http://www.apache.org/licenses/LICENSE-2.0
*
* Unless required by applicable law or agreed to in writing, software
* distributed under the License is distributed on an "AS IS" BASIS,
* WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
* See the License for the specific language governing permissions and
* limitations under the License.
*
* SPDX-License-Identifier: Apache-2.0
*/
 
#ifndef __LED_HAL__
#define __LED_HAL__

#include <stdint.h>

#ifdef __cplusplus
extern "C"
{
#endif

/* Error codes */
typedef enum _ledError_t {
  LED_ERR_NONE = 0,
  LED_ERR_GENERAL,
  LED_ERR_INVALID_PARAM,
  LED_ERR_OPERATION_NOT_SUPPORTED,
  LED_ERR_UNKNOWN,
}ledError_t;

typedef enum _ledId_t {
  LED_ID_CAMERA_STATUS_0 = 1,
  LED_ID_CAMERA_STATUS_1,
  LED_ID_CAMERA_STATUS_2,
  LED_ID_CAMERA_STATUS_3,
  LED_ID_CAMERA_STATUS_4,
  LED_ID_CAMERA_DOORBELL_BUTTON,
  LED_ID_CAMERA_IR,
  LED_ID_MAX
}ledId_t;

const char* led_getVersion();

//Door bell led status APIS (Will be moved to ledmgr.c on app side after we get hal apis)
void led_bootup();
void led_setup();
void led_setup_complete();
void led_working_normally();
void led_incorrect_hardware();
void led_trouble_connecting();
void doorbell_button_press();
void doorbell_visitor();
void doorbell_charging();
void doorbell_bad_battery();
void doorbell_two_way_voice_start();
void doorbell_two_way_voice_end();
#ifdef S2L35M
void factory_download_mode();
#endif
int  bell_led_off();

#ifdef __cplusplus
}
#endif

#endif //__LED_HAL__
