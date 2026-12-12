/**
 * Marlin 2.1.x — Tronxy X5SA + SKR V1.3 + TMC2208 (UART) + Volcano
 * Файл кладётся в папку Marlin/ (заменяет Marlin/Configuration_adv.h)
 */
#define CONFIGURATION_ADV_H_VERSION 02010301
#define BLOCK_BUFFER_SIZE 16
#define AXIS_RELATIVE_MODES { false, false, false, false }
#define MIN_STEPS_PER_SEGMENT 6
#define MANUAL_FEEDRATE { 50*60, 50*60, 4*60, 60 }
#define HOMING_BUMP_DIVISOR { 2, 2, 4 }
//#define ENDSTOP_NOISE_THRESHOLD

//===========================================================================
//========================== ДРАЙВЕРЫ ШАГОВЫХ ДВИГАТЕЛЕЙ ====================
//===========================================================================
// TMC2208 по UART. Если провода UART НЕ припаяны к драйверам —
// замени TMC2208 на TMC2208_STANDALONE во всех четырёх строках.
#define X_DRIVER_TYPE  TMC2208_STANDALONE
#define Y_DRIVER_TYPE  TMC2208_STANDALONE
#define Z_DRIVER_TYPE  TMC2208_STANDALONE
#define E0_DRIVER_TYPE TMC2208_STANDALONE

//===========================================================================
//======================= НАСТРОЙКИ TMC2208 (UART) ==========================
//===========================================================================
#define X_CURRENT       800        // мА рабочий ток
#define X_CURRENT_HOME  X_CURRENT
#define Y_CURRENT       800
#define Y_CURRENT_HOME  Y_CURRENT
#define Z_CURRENT       800
#define Z_CURRENT_HOME  Z_CURRENT
#define E0_CURRENT      800

#define X_MICROSTEPS    16
#define Y_MICROSTEPS    16
#define Z_MICROSTEPS    16
#define E0_MICROSTEPS   16

#define X_RSENSE     0.11          // SKR 1.3 — 0.11 Ом
#define Y_RSENSE     0.11
#define Z_RSENSE     0.11
#define E0_RSENSE    0.11

#define X_HOLD_MULTIPLIER 0.5
#define Y_HOLD_MULTIPLIER 0.5
#define Z_HOLD_MULTIPLIER 0.5
#define E0_HOLD_MULTIPLIER 0.5

// Бесшумный режим (StealthChop). Для экструдера можно выключить (скорость выше).
#define STEALTHCHOP_XY
#define STEALTHCHOP_Z
#define STEALTHCHOP_E

// Блок питания 24 В (стандарт X5SA)
#define CHOPPER_TIMING CHOPPER_DEFAULT_24V

//===========================================================================
//============================= ПРОГРЕВЫ ====================================
//===========================================================================
#define WATCH_TEMP_PERIOD 20
#define WATCH_TEMP_INCREASE 2
#define WATCH_BED_TEMP_PERIOD 60
#define WATCH_BED_TEMP_INCREASE 2
#define THERMAL_PROTECTION_HYSTERESIS 4
#define THERMAL_PROTECTION_BED_HYSTERESIS 2
#define THERMAL_PROTECTION_PERIOD 40
#define THERMAL_PROTECTION_BED_PERIOD 20
#define BED_CHECK_INTERVAL 5000
#define BUFSIZE 4
#define MAX_CMD_SIZE 96

//===========================================================================
//============================= УРОВЕНЬ СТОЛА ===============================
//===========================================================================
#define PROBING_HEATERS_OFF
#define PROBING_FANS_OFF
#define PROBING_STEPPERS_OFF

//===========================================================================
//=========================== РЕТРАКТ И ЭКСТРУЗИЯ ===========================
//===========================================================================
#define EXTRUDE_MINTEMP 170
#define EXTRUDE_MAXLENGTH 200
#define PREVENT_COLD_EXTRUSION
#define PREVENT_LENGTHY_EXTRUDE

//===========================================================================
//============================= ПРОЧЕЕ ======================================
//===========================================================================
#define BABYSTEP_GFX_OVERLAY
//#define GRID_MAX_POINTS_X 3
#define GRID_MAX_POINTS_Y GRID_MAX_POINTS_X
#define BABYSTEP_GFX_OVERLAY

// Фильтрация шума концевиков
#define ENDSTOP_NOISE_THRESHOLD 2

// Скорость меню/быстрая прокрутка статистики не трогаем
