#include "common.h"

/* The names are guesses. */
typedef struct {
    /* 0x00 */ s128 name;
    /* 0x10 */ s32 box;
    /* 0x14 */ s32 kind;
    /* 0x18 */ u8 pad18[0xE8];
} Param; /* 0x100, the size that monkey_task_push copies */

extern u8 D_005340C0[];

s32 func_00122AF8(s32);
s32 func_00122C18(s32, s32);
s32 func_00123498(s32, s32);
s32 func_00123550(s32);
void func_00123640(s32, s32);
void monkey_task_set_callback11C(s32, s32);
void monkey_task_set_callback128(s32, s32);
void monkey_task_set_callback12C(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 start_work(s32 owner, s32 first, s32 second, s32 name, s32 work, s32 last) {
    return monkey_task_push(owner, name, work, first, second, last);
}

/* Starts the state whose step is func_00122C18. */
void func_00123690(s32 self, s128 name, s32 box, s32 kind) {
    Param param;
    s32 state;

    /* matching device: the block that runs once sets the registers of the two addresses. The original may have had a
       macro here that fills the parameters and starts the state. */
    do {
        param.name = name;
        param.box = box;
        param.kind = kind;
        state = start_work(self, (s32) func_00122AF8, (s32) func_00122C18, (s32) D_005340C0, (s32) &param, 0);
    } while (0);
    monkey_task_set_callback11C(state, (s32) func_00123498);
    monkey_task_set_callback128(state, (s32) func_00123550);
    monkey_task_set_callback12C(state, (s32) func_00123640);
}
