#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001C95C0(s32, s128, s128, s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001C95C0_inline(s32 a0, s128 a1, s128 a2, s128 a3) { func_001C95C0(a0, a1, a2, a3); }
s32 arr_find(s128, s16);
void arr_set_matrix(s32, s32);
extern M2C_UNK D_003DFF60[];
extern M2C_UNK D_004FAC40[];
extern M2C_UNK D_004FAC50[];

void mode_norma_background_update(void) {
    void *base_D_003DFF60;
    u8 sp[0x40];
    s32 temp_s4;
    s32 temp_s5;

    temp_s4 = arr_find(M2C_FIELD((void *)D_004FAC40, s128 *, 0), 0);
    temp_s5 = arr_find(M2C_FIELD((void *)D_004FAC50, s128 *, 0), 0);
    base_D_003DFF60 = D_003DFF60;
    func_001C95C0_inline((s32) sp, vec_set(0.0f, 0.0f, (f32) ((s32) M2C_FIELD(base_D_003DFF60, s32 *, 0x18) % 360) * 0.017453285f, 0.0f), vec_set(0.0f, 0.0f, ((f32) ((s32) M2C_FIELD(base_D_003DFF60, s32 *, 0x18) % 180) * 0.1f) - 8.0f, 0.0f), vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    arr_set_matrix(temp_s4, (s32) sp);
    func_001C95C0_inline((s32) sp, vec_set(0.0f, 0.0f, (f32) (0x12C - ((s32) M2C_FIELD(base_D_003DFF60, s32 *, 0x18) % 300)) * 0.020943944f, 0.0f), vec_set(0.0f, 0.0f, ((f32) ((s32) M2C_FIELD(base_D_003DFF60, s32 *, 0x18) % 360) * 0.041666665f) - 6.0f, 0.0f), vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    arr_set_matrix(temp_s5, (s32) sp);
}
