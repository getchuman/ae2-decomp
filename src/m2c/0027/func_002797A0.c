#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_4(void *base, s32 i) { return (u8 *) base + i * 0x4; }
s32 func_0019F030(s32);
void func_0019F088(s32);
s32 func_00394048(s32, s32, s32, ...);
typedef struct { s128 f0; s128 f10; } T003B6770;
extern T003B6770 D_003B6770;
extern M2C_UNK D_0051DB50[];
extern M2C_UNK D_0051DF10[];

void func_002797A0(s32 arg0) {
    u8 sp[0x30];
    s128 var_v0_2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    void *temp_s1;
    void *temp_s7;
    void *temp_v1;
    temp_v1 = M2C_FIELD(arg0, void **, 0x50);
    temp_s7 = temp_v1 + M2C_FIELD(temp_v1, s32 *, 0x44);
    M2C_FIELD(sp, s32 *, 0x20) = func_0019F030(0);
    M2C_FIELD(sp, s128 *, 0x0) = 0;
    func_00394048((s32) sp, (s32) (void *)D_0051DB50, 2);
    for (var_v0 = 0; var_v0 < M2C_FIELD(arg0, s16 *, 0xC0); var_v0++) {
    }
    var_s2 = M2C_FIELD(temp_s7, s32 *, 0);
    var_s3 = -1;
    if (var_s2 != 0) {
    loop_7:
        var_s3 += 1;
        temp_s1 = temp_s7 + M2C_FIELD(element_4((void *) (temp_s7 + 4), var_s3), s32 *, 0);
        if (M2C_FIELD(temp_s1, s8 *, 0) == 0) {
            goto loop_7;
        }
        if (M2C_FIELD(temp_s1, s8 *, 3) != 1) {
            goto loop_7;
        }
        if (M2C_FIELD(temp_s1, s8 *, 1) == 0) {
            var_v0_2 = D_003B6770.f0;
            goto block_12;
        }
    block_11:
        var_v0_2 = D_003B6770.f10;
    block_12:
        M2C_FIELD(sp, s128 *, 0x10) = var_v0_2;
        for (var_s0 = 0; var_s0 < M2C_FIELD(temp_s1, s8 *, 0); var_s0++) {
            func_00394048((s32) (sp + 0x10), (s32) (void *)D_0051DF10, (var_s0 + 1));
        }
    block_15:
        var_s2 -= 1;
        if (var_s2 > 0) {
            goto loop_7;
        }
    }
block_16:
    func_0019F088(M2C_FIELD(sp, s32 *, 0x20));
    return;
}
