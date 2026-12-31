#include "common.h"

/* The names are guesses. */
typedef struct {
    s32 unk0, unk4;
    s64 kind;           /* 0x8 */
    u8 unk10[0x38];
    s32 unk48, unk4C, unk50, unk54, unk58, unk5C;
} Step;

/* Starts a step that has not started yet. The two nops are left of something that is switched off in this build. */
void func_00232AD8(Step *self) {
    if (self->kind == 0) {
        self->kind = 1;
        self->unk48 = 0;
        self->unk4C = 0;
        self->unk50 = 0;
        self->unk54 = 0;
        self->unk58 = 0;
        self->unk5C = 0;
        __asm__ volatile(".set noreorder\n\tnop\n\tnop\n\t.set reorder");
    }
}
