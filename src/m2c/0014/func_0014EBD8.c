#include "common.h"
#include "m2c_macros.h"
#include "game.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
s32 func_00338B48(s32, s32, s32);

void func_0014EBD8(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    void *temp_a4;
    void *temp_a6;

    temp_a4 = (void*) D_003B20A0.script + 0x884;
    temp_v1 = M2C_FIELD(temp_a4, s32 *, 0);
    M2C_FIELD(((temp_v1 * 4) + (void*) D_003B20A0.script), s32 *, 0x804) = (s32) M2C_FIELD((void*) D_003B20A0.script, s32 *, 0x800);
    temp_a6 = (void*) D_003B20A0.script + 0x800;
    M2C_FIELD(temp_a4, s32 *, 0) = (s32) (temp_v1 + 1);
    temp_v0 = M2C_FIELD(temp_a6, s32 *, 0);
    M2C_FIELD(temp_a6, s32 *, 0) = (s32) (temp_v0 + 1);
    M2C_FIELD(element_10((void *) ((void*) D_003B20A0.script), temp_v0), s128 *, 0) = arg2;
    func_00338B48(arg0, arg1, 0);
    temp_v0_2 = M2C_FIELD((void*) D_003B20A0.script, s32 *, 0x884) - 1;
    M2C_FIELD((void*) D_003B20A0.script, s32 *, 0x884) = temp_v0_2;
    M2C_FIELD((void*) D_003B20A0.script, s32 *, 0x800) = (s32) M2C_FIELD(((temp_v0_2 * 4) + (void*) D_003B20A0.script), s32 *, 0x804);
}
