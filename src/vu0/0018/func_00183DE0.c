#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
s32 func_00183200(void);
void func_00183558(void);
void func_001835A8(void);
Sprite *func_0018A3F8(s32);
void func_0018F4A0(void);
void func_0018F4E0(void);
void func_00193DB0(void);
void func_0019B9B0(s32);
void func_0019BB68(s32);
void func_0019E370(s32, s32);
s32 func_0019E3E8(void);
s32 func_0019E3F8(void);
void func_0019E408(s32);
s128 func_001B79C0(s32);
void func_001C9D38(s32, s32, s128);
void func_00271280(void);
s128 func_0027A148(s32);
void func_00345E80(s32);
void func_003489A8(void);
void func_00353398(s32);
void func_00366710(s32);
void func_00366790(s32);
void func_00366810(s32);

typedef struct { u8 p0[0x64]; s32 f64; u8 p1[0x1C]; s32 f84; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern M2C_UNK D_003E06B8[];
typedef struct { u8 p0[0x64]; s32 f64; s32 f68; u8 p1[0x18]; s32 f84; s32 f88; u8 p2[0x4]; s32 f90; s32 f94; s32 f98; } T005368D0;
extern T005368D0 D_005368D0;

void func_00183DE0(void) {
    s32 temp_v0;
    s32 temp_v0_2;
    Sprite *temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v1;
    void *temp_v0_4;

    if (!(D_003B20A0.f64 & 0x8000)) {
        if (D_005368D0.f64 == 0 || --D_005368D0.f64 == 0) {
            if (--D_005368D0.f68 < 0) {
                D_005368D0.f68 = 0x10;
            }
        }
    }
    temp_v0_3 = func_0018A3F8(2);
    set_colors(temp_v0_3, color_set(69.0f, 164.0f, 0.0f, 53.0f));
    temp_v0_3->unk8 = 1;
    temp_v0_3->unk4 = 1;
    if (D_003B20A0.f64 & 0x8000) {
        goto block_11;
    }
    func_00271280();
    func_00366710(D_005368D0.f98);
    func_00366790(D_005368D0.f98);
    D_005368D0.f98 = (s32) (D_005368D0.f98 + 1);
    if (D_005368D0.f88 >= D_005368D0.f84) {
        goto block_9;
    }
    temp_v0_4 = (void *)&D_005368D0 + 0x88;
    temp_v1 = M2C_FIELD(temp_v0_4, s32 *, 0)++;
    func_00366810(temp_v1);
    goto block_10;
block_9:
    D_005368D0.f88 = 0;
    D_005368D0.f84 = 0;
    func_00366810(0);
block_10:
    func_0027A148(5);
    func_0018F4A0();
    func_00183558();
block_11:
    func_00345E80(1);
    func_0018F4E0();
    func_0027A148(4);
    func_003489A8();
    func_00353398(0);
    func_00345E80(6);
    func_001835A8();
    func_00353398(1);
    func_00193DB0();
    if (D_003B20A0.f64 & 0x8000) {
        goto block_32;
    }
    if (D_005368D0.f90 != 0) {
        goto block_15;
    }
    temp_v0_5 = func_00183200();
    if (temp_v0_5 >= 0) {
        goto block_15;
    }
    D_005368D0.f94 = temp_v0_5;
    D_005368D0.f90 = (s32) (D_005368D0.f90 + 1);
block_15:
    if (D_005368D0.f90 <= 0) {
        goto block_31;
    }
    if (D_005368D0.f90 != 0x1E) {
        goto block_18;
    }
    func_001C9D38(0xB, 0x19, vec_words(1, 0, 0, 0));
    func_001B79C0(2);
block_18:
    if (D_005368D0.f90 != 0x37) {
        goto block_30;
    }
    if (D_005368D0.f94 != -2) {
        goto block_22;
    }
    func_0019E370(1, D_003B20A0.f84);
    *(u8 *)((void *)D_003E06B8 + func_0019E3F8()) = 1;
    func_0019BB68(func_0019E3E8());
    func_0019B9B0(3);
    return;
block_22:
    if (D_005368D0.f94 == -3) {
        goto block_24;
    }
    goto block_27;
block_24:
    func_0019E408(func_0019E3F8());
    func_0019B9B0(2);
    return;
block_27:
    if (D_005368D0.f94 != -1) {
        goto block_29;
    }
    func_0019E408(func_0019E3F8());
    func_0019B9B0(2);
block_29:
block_30:
    D_005368D0.f90 = (s32) (D_005368D0.f90 + 1);
block_31:
block_32:
    return;
}
