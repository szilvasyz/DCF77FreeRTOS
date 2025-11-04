#pragma once
// Receiver configuration for DCF77FreeRTOS

#define DCF_NOISE           35      // minimum impulse width (ms)
#define DCF_SGN_THRESHOLD   20      // consecutive bits required for "signal present"
#define DCF_SGN_TIMEOUT     120000  // ms timeout for signal loss

// FreeRTOS parameters
#define DCF_TASK_STACK 4096
#define DCF_TASK_PRIO 3

