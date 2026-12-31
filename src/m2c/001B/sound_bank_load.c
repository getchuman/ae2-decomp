#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void pack_load_in(s128, s32);
void pack_load_in_2(s128, s32);
void pack_free(s128);
s32 pack_is_loaded(s128);
s32 pack_exists(s128);
s32 pack_file_data(s128, s128);
s32 pack_file_size(s128, s128);
s32 iop_copy(s32, s32, s32);
s32 func_0037C568(s32);
s32 snd_bank_load(s32, s32, s32);
s32 snd_bank_set_volume(s32, s32);
s32 sprintf(s32, s32, s32, ...);
void SignalSema(s32);
void WaitSema(s32);
s32 sceSifAllocIopHeap(s32);
void sceSifFreeIopHeap(s32);
extern s32 D_00534618;
extern s32 D_00534E70;
extern M2C_UNK D_00534E80[];
extern M2C_UNK D_00534E88[];
extern s32 D_0053F5AC[];

s32 sound_bank_load(s32 arg0, s32 arg1) {
    u8 sp[0x20];
    s128 temp_a0;
    s128 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v0;
    s32 var_v0x;

    if (pack_exists(M2C_MEMBER(arg0, VecUnion *, 0x10).v) == 0) {
        return -1;
    }
    if (pack_exists(M2C_MEMBER(arg0, VecUnion *, 0x20).v) == 0) {
        return -1;
    }
    {
        if (pack_is_loaded(M2C_MEMBER(arg0, VecUnion *, 0x10).v) == 0) {
            temp_a0 = M2C_MEMBER(arg0, VecUnion *, 0x10).v;
            if (arg1 != 0) {
                pack_load_in_2(temp_a0, D_00534618);
            } else {
                pack_load_in(temp_a0, D_00534618);
            }
            if (pack_is_loaded(M2C_MEMBER(arg0, VecUnion *, 0x20).v) == 0) {
                temp_a0_2 = M2C_MEMBER(arg0, VecUnion *, 0x20).v;
                if (arg1 != 0) {
                    pack_load_in_2(temp_a0_2, D_00534618);
                } else {
                    pack_load_in(temp_a0_2, D_00534618);
                }
            }
            M2C_MEMBER(sp, VecUnion *, 0x10).v = 0;
            M2C_MEMBER(sp, VecUnion *, 0x0).v = 0;
            sprintf((s32) sp, (s32) (void *)D_00534E80, arg0);
            sprintf((s32) (sp + 0x10), (s32) (void *)D_00534E88, arg0);
            M2C_MEMBER(arg0, s32 *, 0x338) = pack_file_data(M2C_MEMBER(arg0, VecUnion *, 0x10).v, M2C_MEMBER(sp, VecUnion *, 0x0).v);
            M2C_MEMBER(arg0, s32 *, 0x33C) = pack_file_data(M2C_MEMBER(arg0, VecUnion *, 0x20).v, M2C_MEMBER(sp, VecUnion *, 0x10).v);
            temp_v0 = pack_file_size(M2C_MEMBER(arg0, VecUnion *, 0x20).v, M2C_MEMBER(sp, VecUnion *, 0x10).v);
            temp_v0_2 = sceSifAllocIopHeap(temp_v0);
            M2C_MEMBER(arg0, s32 *, 0x340) = temp_v0_2;
            iop_copy(M2C_MEMBER(arg0, s32 *, 0x33C), temp_v0_2, temp_v0);
            WaitSema(D_00534E70);
            M2C_MEMBER(arg0, s32 *, 0x344) = snd_bank_load(M2C_MEMBER(arg0, s32 *, 0x340), M2C_MEMBER(arg0, s32 *, 0x338), M2C_MEMBER(arg0, s32 *, 0x30));
            SignalSema(D_00534E70);
            func_0037C568(1);
            sceSifFreeIopHeap(M2C_MEMBER(arg0, s32 *, 0x340));
            pack_free(M2C_MEMBER(arg0, VecUnion *, 0x20).v);
            M2C_MEMBER(arg0, s32 *, 0x33C) = 0;
            snd_bank_set_volume(M2C_MEMBER(arg0, s32 *, 0x344), D_0053F5AC[0]);
        }
    }
    return M2C_MEMBER(arg0, s32 *, 0x344);
}
