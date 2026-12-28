#ifndef VU0_STACK_INIT_H
#define VU0_STACK_INIT_H
#include "common.h"

/* The vector register save stack grows down from vi14. See vu0_save_8 in matrix_stack.h. */
static inline void vu0_stack_init(void) {
    __asm__ volatile("ctc2 %0,$vi14" : : "r"(255));
}

#endif
