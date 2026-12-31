#include "common.h"
#include "m2c_macros.h"

s32 snd_voice_reserve(s32);
void func_0037DB60(void);
s32 sceSifAllocIopHeap(s32);
extern M2C_UNK D_00548680[];

void voice_stream_init(void) {
    s8 *var_s0;
    s32 temp_v0;
    s32 var_s1;

    var_s0 = (void *)D_00548680;
    var_s0 = (void *)D_00548680;
    var_s1 = snd_voice_reserve(0);
    func_0037DB60();
    M2C_FIELD((void *)D_00548680, s32 *, 0x1C) = var_s1;
    M2C_FIELD((void *)D_00548680, s32 *, 0x20) = 0x10000;
    temp_v0 = sceSifAllocIopHeap(0x8000);
    M2C_FIELD((void *)D_00548680, s32 *, 0x24) = temp_v0;
    M2C_FIELD((void *)D_00548680, s32 *, 0x28) = 0x8000;
    M2C_FIELD((void *)D_00548680, s32 *, 0x2C) = 0x1E0000;
    M2C_FIELD((void *)D_00548680, s32 *, 0x30) = 0x4000;
    M2C_FIELD((void *)D_00548680, s64 *, 8) = (s64) (1LL << var_s1);
    M2C_FIELD((void *)D_00548680, s32 *, 0) = 0;
    M2C_FIELD((void *)D_00548680, s32 *, 0x18) = 0x3FFF;
}
