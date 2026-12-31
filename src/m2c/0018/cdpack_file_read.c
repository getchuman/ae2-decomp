#include "common.h"
#include "m2c_macros.h"

s32 disc_queue_add_read(s32, s32, u32, s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 disc_queue_add_read_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) { return disc_queue_add_read(a0, a1, a2, a3, a4, a5); }
u8 cdpack_head(s32, s32, s32, s32, s32);
static inline s32 cdpack_head_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) { return cdpack_head(a0, a1, a2, a3, a4); }
extern M2C_UNK D_00537CD8[];

void cdpack_file_read(s32 arg0, u32 arg1, void *arg2, s32 arg3, s32 arg4) {
    void *temp_v0;
    void *base_D_00537CD8;
    u32 temp_s0;

    temp_s0 = (arg1 << 5) + (cdpack_head_inline(arg0, arg1, arg2, arg3, arg4) + 0x20);
    base_D_00537CD8 = D_00537CD8;
    temp_v0 = disc_queue_add_read_inline((s32) (base_D_00537CD8 + (0x90 * arg0)), arg2, M2C_FIELD(temp_s0, s32 *, 0x10), M2C_FIELD(temp_s0, s32 *, 0x14), arg3, arg4);
    M2C_FIELD(temp_v0, u32 *, 0x114) = M2C_FIELD(temp_s0, s32 *, 0x18);
    M2C_FIELD(temp_v0, s32 *, 0x110) = 2;
    return;
}
