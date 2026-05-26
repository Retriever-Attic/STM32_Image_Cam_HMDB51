/**
******************************************************************************
* @file    app_config.h
******************************************************************************
*/
#ifndef APP_CONFIG
#define APP_CONFIG
#define USE_DCACHE
#include "arm_math.h"
/*Defines: CMW_MIRRORFLIP_NONE; CMW_MIRRORFLIP_FLIP; CMW_MIRRORFLIP_MIRROR; CMW_MIRRORFLIP_FLIP_MIRROR;*/
#define CAMERA_FLIP CMW_MIRRORFLIP_NONE
#define ASPECT_RATIO_CROP (1)
#define ASPECT_RATIO_FIT (2)
#define ASPECT_RATIO_FULLSCREEN (3)
#define ASPECT_RATIO_MODE    ASPECT_RATIO_CROP
#define COLOR_BGR (0)
#define COLOR_RGB (1)
#define COLOR_MODE COLOR_RGB
/* Classes */
#define NB_CLASSES   (51)
#define CLASSES_TABLE const char* classes_table[NB_CLASSES] = {\
   "brush_hair" ,   "cartwheel" ,   "catch" ,   "chew" ,   "clap" ,   "climb" ,\
   "climb_stairs" ,   "dive" ,   "draw_sword" ,   "dribble" ,   "drink" ,\
   "eat" ,   "fall_floor" ,   "fencing" ,   "flic_flac" ,   "golf" ,\
   "handstand" ,   "hit" ,   "hug" ,   "jump" ,   "kick" ,\
   "kick_ball" ,   "kiss" ,   "laugh" ,   "pick" ,   "pour" ,\
   "pullup" ,   "punch" ,   "push" ,   "pushup" ,   "ride_bike" ,\
   "ride_horse" ,   "run" ,   "shake_hands" ,   "shoot_ball" ,   "shoot_bow" ,\
   "shoot_gun" ,   "sit" ,   "situp" ,   "smile" ,   "smoke" ,\
   "somersault" ,   "stand" ,   "swing_baseball" ,   "sword" ,   "sword_exercise" ,\
   "talk" ,   "throw" ,   "turn" ,   "walk" ,   "wave"}
#define WELCOME_MSG_1     "hmdb51_mobilenet_int8.tflite"
#define WELCOME_MSG_2       "Model Running in STM32 MCU NPU"
#endif      /* APP_CONFIG */
