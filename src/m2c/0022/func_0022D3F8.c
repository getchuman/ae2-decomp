#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
void pad_stop_vibration(s32);
s32 sound_bank_open(s32, s32);
void func_002224B0(s32, s32);
void func_0022D2E8(void);
void func_0022E290(s32);
void func_0022F1C8(s32, s32);
void func_0022F8C8(s32, s32, s32, s32);
void func_00230358(s32, s32);
extern M2C_UNK D_0046AC80[];
typedef struct { s64 f0; u8 p0[0x2908]; s32 f2910; } T0046AF00;
extern T0046AF00 D_0046AF00;
extern M2C_UNK D_0046D900[];
extern M2C_UNK D_00484280[];

void func_0022D3F8(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x20];
    s8 *temp_a0;
    s8 *var_a0;
    s8 *var_s1;
    s8 *var_s1_2;
    s32 temp_a1;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_s0;
    D_0046AF00.f0 = 0x10;
    sound_bank_open(0, 1);
    var_a0 = (void *)D_00484280;
    for (var_s0 = 0; var_s0 < 0xA; var_s0++) {
        temp_a1 = var_s0;
        var_a0 = ((s32) (D_00484280) + var_s0 * 0x200);
        func_0022F1C8((s32) var_a0, temp_a1);
    }
    func_0022D2E8();
    for (var_s0_2 = 0; var_s0_2 < 10; var_s0_2++) {
        temp_a0 = ((s32) (D_00484280) + var_s0_2 * 0x200);
        func_0022E290((s32) temp_a0);
    }
    pad_stop_vibration(0);
    pad_stop_vibration(1);
    copy_pair(sp, (void *)D_0046AC80);
    func_0022F8C8((s32) (void *)D_0046D900, (s32) sp, 0x9821, arg0);
    if (D_0046AF00.f2910 != 2) {
        goto block_6;
    }
    func_0022F8C8((s32) ((void *)D_0046D900 + 0xF100), (s32) sp, 0x9822, arg1);
block_6:
    temp_s0 = (void *)D_0046D900 + 0x7880;
    copy_pair((u8 *) (sp) + 0x10, (void *)D_0046AC80);
    func_0022F8C8((s32) temp_s0, (s32) (sp + 0x10), 0x9823, arg2);
    func_00230358((s32) temp_s0, 1);
    if (M2C_FIELD(temp_s0, u16 *, 0x30) != 0) {
        goto block_8;
    }
    func_002224B0(M2C_FIELD(temp_s0, s32 *, 0x18), 1);
block_8:
    return;
}
