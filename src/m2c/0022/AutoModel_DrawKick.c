#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 AutoModel_IsClipIn(s32);
s32 window_exists(s32);
s32 win_memory_checked(s32, s32, s32, s32);
s32 func_00352280(s128);
void func_00366288(s32, s32, s32, s32, s32);
s32 func_00366410(s32);
extern M2C_UNK D_005172C8[];
extern M2C_UNK D_00517318[];

void AutoModel_DrawKick(s32 arg0) {
    u8 sp[0x10];
    s32 temp_a0;
    s32 temp_a3;
    s32 var_a2;
    void *temp_a0_2;
    void *temp_s1;
    void *temp_v0;
    void *var_a1;

    copy_pair(sp, arg0);
    window_exists((s32) sp);
    temp_v0 = win_memory_checked((s32) sp, (s32) (void *)D_005172C8, EUROPE(BY_VERSION(0xC92, 0xBEF), 0xC98), (s32) (void *)D_00517318);
    if (M2C_FIELD(temp_v0, s32 *, 0x10) != 0x123) {
        goto block_5;
    }
    if (AutoModel_IsClipIn((s32) sp) == 0) {
        goto block_5;
    }
    temp_s1 = temp_v0 + 0x620;
    func_00366288((s32) temp_s1, (s32) (temp_v0 + 0x20), (s32) (temp_v0 + 0xC20), func_00352280(0), M2C_FIELD(temp_v0, s32 *, 0x18));
    temp_a3 = func_00366410(M2C_FIELD(temp_v0, s32 *, 0x18));
    var_a2 = 0;
    if (M2C_FIELD(temp_v0, s32 *, 0x18) <= 0) {
        goto block_5;
    }
    var_a1 = temp_s1;
loop_4:
    temp_a0 = var_a2 * 3;
    var_a2 += 1;
    temp_a0_2 = temp_a3 + (temp_a0 * 0x10);
    M2C_FIELD(temp_a0_2, VecUnion *, 0).v = (s128) M2C_FIELD(var_a1, VecUnion *, 0x20).v;
    M2C_FIELD(temp_a0_2, VecUnion *, 0x10).v = (s128) M2C_FIELD(var_a1, VecUnion *, 0x30).v;
    M2C_FIELD(temp_a0_2, VecUnion *, 0x20).v = (s128) M2C_FIELD(var_a1, VecUnion *, 0).v;
    var_a1 += 0x40;
    if (var_a2 < M2C_FIELD(temp_v0, s32 *, 0x18)) {
        goto loop_4;
    }
block_5:
    return;
}
