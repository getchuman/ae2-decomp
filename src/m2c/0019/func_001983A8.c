#include "common.h"

s32 func_00198000(void);
void func_001BB400(s32);
void func_001BB418(s32);
void func_001BB430(s32);
void func_001BB448(f32);
void func_001BB450(void);
void func_001BBA50(void);
void func_001BC050(void);
void func_001BC518(void);
void func_001CDB50(s32, s32);
void func_001CDB60(void);
s32 func_002C36D8(void);
typedef struct { u8 p0[0x64]; s32 f64; u8 p1[0x14]; s32 f7C; } T003B20A0;
extern T003B20A0 D_003B20A0;
typedef struct { u8 p0[0x4]; s32 f4; s32 f8; u8 p1[0x14]; s32 f20; } T0053C050;
extern T0053C050 D_0053C050;

void func_001983A8(void) {
    if (!(func_00198000() & 3)) {
        goto block_3;
    }
    func_001CDB50(D_0053C050.f4, D_0053C050.f8);
    func_001CDB60();
block_3:
    if (D_0053C050.f20 != 0) {
        goto block_16;
    }
    if ((u32) (D_003B20A0.f7C - 0x25) < 3U) {
        goto block_6;
    }
    if (D_003B20A0.f7C != 0x6F) {
        goto block_7;
    }
block_6:
    func_001BB400(0x3E8);
    func_001BB450();
block_7:
    if (D_003B20A0.f7C != 0x3D) {
        goto block_9;
    }
    func_001BB418(0xC8);
    func_001BBA50();
block_9:
    if (!(D_003B20A0.f64 & 4)) {
        goto block_13;
    }
    if (func_002C36D8() != 1) {
        goto block_12;
    }
    func_001BB418(0xC8);
    func_001BC518();
block_12:
block_13:
    if ((u32) (D_003B20A0.f7C - 0x3F) < 2U) {
        goto block_15;
    }
    if (D_003B20A0.f7C != 0x42) {
        goto block_16;
    }
block_15:
    func_001BB430(0x3E8);
    func_001BB448(-51.4f);
    func_001BC050();
block_16:
    return;
}
