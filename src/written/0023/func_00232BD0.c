#include "common.h"

/* The caller passes a colour and two points, but nothing is done with them. Three nops are all that is left, so the body was
   most likely three statements that are switched off in this build. The names are guesses. */
void func_00232BD0(s32 object, s32 color, f32 x0, f32 y0, f32 x1, f32 y1) {
    __asm__ volatile(".set noreorder\n\tnop\n\tnop\n\tnop\n\t.set reorder");
}
