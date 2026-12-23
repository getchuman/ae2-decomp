#include "common.h"

typedef struct { s32 a; void (*step)(void); s32 c, d; } Phase;
void func_001983A8(void);
void func_001984E8(void);
s32 func_0019BB00(void);
void func_001B9638(void);
void func_001B97B8(void);
void func_001B9908(void);
void func_001BE2B8(s32);
void func_001BE378(void);
void func_001BE380(s32);
void func_001BF678(void);
void func_001C0780(void);
void func_001C0940(void);
void func_001C12F8(void);
void func_001C4828(s32);
void func_001C49A0(void);
s32 func_001C7758(void);
void func_001D3080(void);
void func_001D30E0(void);
s128 func_0027A148(s32);
void func_00345E80(s32);
void func_003489A8(void);
void func_00353398(s32);
extern s32 D_003B2104[];
typedef struct { u16 f0; u8 p0[0x2E]; f32 f30; u8 p1[0x3C]; f32 f70; } T003E01C0;
extern T003E01C0 D_003E01C0;
extern Phase D_003EC338[];
typedef struct { s32 f0; s32 f4; u8 p0[0x4]; s32 fC; s32 f10; u8 p1[0x10]; s32 f24; } T0054A8D0;
extern T0054A8D0 D_0054A8D0;

void func_001BE3A0(void) {
    s32 temp_v0;
    void *temp_s2;

    func_001BE378();
    if (D_0054A8D0.f4 == 7) {
        goto block_5;
    }
    if (D_003E01C0.f0 != 0) {
        goto block_4;
    }
    if (D_003E01C0.f30 > 0.0f) {
        goto block_4;
    }
    if (!(D_003E01C0.f70 > 0.0f)) {
        goto block_6;
    }
block_4:
    D_0054A8D0.fC = 0;
block_5:
block_6:
    D_003EC338[D_0054A8D0.f4].step();
    temp_v0 = func_0019BB00();
    if (temp_v0 == 1) {
        goto block_8;
    }
    return;
block_8:
    if ((s32) D_003EC338[D_0054A8D0.f4].step == func_001BF678) {
        goto block_11;
    }
    func_001C0940();
    func_001C12F8();
block_11:
    if (D_0054A8D0.f0 != temp_v0) {
        goto block_16;
    }
    if (D_003B2104[0] & 0x8000) {
        goto block_14;
    }
    func_001C4828(D_0054A8D0.f10 >= 2);
block_14:
    func_001C49A0();
    func_001D3080();
    func_00345E80(1);
    func_0027A148(4);
    func_001B9638();
    func_003489A8();
    func_00353398(0);
    func_001983A8();
    func_001B97B8();
    func_001B9908();
    func_00353398(1);
    func_001984E8();
    func_001D30E0();
    func_0027A148(5);
    goto block_17;
block_16:
    func_001C0780();
block_17:
    if ((u32) (D_0054A8D0.f4 - 1) >= 3U) {
        goto block_31;
    }
    D_0054A8D0.fC = (s32) (D_0054A8D0.fC + 1);
    if (func_001C7758() != 0) {
        goto block_28;
    }
    if (D_0054A8D0.fC >= 0x960) {
        goto block_21;
    }
    goto block_24;
block_21:
    D_0054A8D0.f24 = 0;
    D_0054A8D0.fC = 0x960;
    func_001BE2B8(7);
    return;
block_24:
    if ((u32) (D_0054A8D0.f4 - 1) < 2U) {
        goto block_26;
    }
    goto block_31;
block_26:
    func_001BE380(0);
    goto block_31;
block_28:
    if (D_0054A8D0.fC < 0x960) {
        goto block_31;
    }
    D_0054A8D0.f24 = 0;
    D_0054A8D0.fC = 0x960;
    func_001BE2B8(7);
    return;
block_31:
    if (D_003B2104[0] != 0) {
        goto block_33;
    }
    D_0054A8D0.f10 = (s32) (D_0054A8D0.f10 + 1);
block_33:
    return;
}
