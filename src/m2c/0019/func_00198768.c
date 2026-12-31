#include "common.h"
#include "game.h"
#include "version.h"

void func_00199098(s32, s32, s32);
void func_00199648(s32, s32);
void func_00199790(s32);
void func_00199AF8(s8);
s32 gadget_is_available(s32);
s32 player_gadget(void);
s32 func_0032EC18(void);

void func_00198750(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00198750_inline(s32 a0) { func_00198750(a0); }
void func_00198768(void) {
    s32 value2;
    s32 value1;
    if (1 == (u32) D_003B20A0.stage) {
        value1 = func_0032EC18();
        if (value1 != 0) {
            return;
        } else {
            goto block_4;
        }
    }
block_4:
    func_00199790(1);
    func_00199AF8(1);
    func_00199098(1, FRAMES(0x12C), 0);
    if (gadget_is_available(5) == 1) {
        value2 = ((5 ^ player_gadget()) == 0) ? -1 : FRAMES(0x12C);
        func_00199648(value2, 1);
    }
    func_00198750_inline(FRAMES(0x12C));
}
