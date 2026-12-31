#include "common.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x14];
    s32 unk14;
} Pad;

Pad *pad_data(s32);

/* Checks a button. What happened when it was pressed is switched off in this build; a nop is left of it. */
void func_0022D578(void) {
    if (pad_data(0)->unk14 == 1) {
        __asm__ volatile("nop");
    }
}
