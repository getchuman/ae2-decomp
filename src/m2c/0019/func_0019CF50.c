#include "common.h"

void func_0018F4E0(void);
void func_00192528(void);
void func_00193DB0(void);
void func_001983A8(void);
void func_001984E8(void);
void func_001985C0(void);
s32 func_0019B6B0(void);
void func_0019B800(void);
void func_0019E678(void);
void func_001AF340(void);
void func_001AF3B0(void);
void func_001B6648(s32, s128);
void func_001B9788(s32);
void func_001B97B8(void);
void func_001B9908(void);
void func_001BD1A0(void);
void func_001BD328(void);
void func_001C4D20(void);
void func_001C4DB8(void);
void func_001C55F0(void);
void func_001D3080(void);
void func_001D30E0(void);
void func_001D8268(void);
void func_001D8298(void);
void func_001D82C0(void);
void func_001D82E0(void);
void func_001DAEA0(s32, s32);
void func_001DAF68(void);
void func_001DAFF8(s32, s32);
void func_001DB098(s32, s32);
void func_001DBB48(s32);
void func_00271280(void);
s128 func_0027A148(s32);
void func_002837B8(s32);
s128 func_0028EB58(s32);
s128 func_00291050(s32);
s128 func_00292230(s32);
s128 func_00299098(s32, s32);
void func_0029A140(void);
void func_002ABCD0(void);
s32 func_002C3A98(void);
s128 func_002C4798(s32);
void func_00345E80(s32);
void func_003489A8(void);
void func_00353398(s32);
typedef struct { u8 p0[0x60]; s32 f60; s32 f64; u8 p1[0x10]; s32 f78; u8 p2[0x3C]; s32 fB8; s32 fBC; s32 fC0; u8 p3[0x8]; s8 fCC; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern s128 D_004FA1A0;
extern s128 D_004FA1B0;
extern s32 D_005346F0;

void func_0019CF50(void) {
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    func_0029A140();
    if (D_005346F0 == 0) {
        goto block_3;
    }
    D_005346F0 = 0;
    goto block_4;
block_3:
    func_0019B6B0();
block_4:
    if (!(D_003B20A0.f60 & 2)) {
        goto block_7;
    }
    func_0019B800();
    return;
block_7:
    func_001D3080();
    func_001C55F0();
    func_001DAF68();
    func_00291050(7);
    func_002C4798(7);
    func_0028EB58(7);
    func_00299098(7, 0);
    func_00292230(7);
    func_002837B8(7);
    func_001DBB48(0);
    func_00192528();
    func_00271280();
    func_001D82E0();
    func_0018F4E0();
    func_00345E80(1);
    if (D_003B20A0.fB8 == 0) {
        goto block_9;
    }
    func_001DB098(1, 0xA);
    goto block_12;
block_9:
    if (!(D_003B20A0.f64 & 4)) {
        goto block_11;
    }
    func_001DB098(0, 2);
    goto block_12;
block_11:
    func_001DB098(0, 0);
    func_00291050(4);
block_12:
    func_002C4798(4);
    func_00299098(4, 0);
    if (func_002C3A98() == 0) {
        goto block_14;
    }
    func_00292230(4);
    func_002837B8(4);
block_14:
    func_0028EB58(4);
    func_001D8298();
    if (D_003B20A0.fCC == 0) {
        goto block_16;
    }
    func_001BD328();
block_16:
    func_001C4DB8();
    func_0027A148(4);
    func_002ABCD0();
    func_001B9788(0);
    func_003489A8();
    func_00353398(0);
    func_001983A8();
    func_00345E80(6);
    func_001B9788(1);
    func_001B97B8();
    func_001B9908();
    func_00353398(1);
    func_001984E8();
    func_001AF3B0();
    func_00193DB0();
    func_001D30E0();
    if (D_003B20A0.f64 & 0x8001) {
        goto block_27;
    }
    var_a0 = 0x10;
    if (D_003B20A0.f64 & 4) {
        goto block_21;
    }
    if (!(D_003B20A0.f64 & 8)) {
        goto block_20;
    }
    func_001DAFF8(0x21, 0);
    func_00291050(6);
    goto block_24;
block_20:
    var_a0 = 0x20;
    if (!(D_003B20A0.f64 & 0x10)) {
        goto block_23;
    }
block_21:
    func_001DAFF8(var_a0, 0);
    goto block_24;
block_23:
    func_001DAFF8(0, 0);
    func_00291050(6);
    func_001D82C0();
block_24:
    if (D_003B20A0.f64 != 0) {
        goto block_26;
    }
    func_002C4798(6);
block_26:
    func_002837B8(6);
    func_0028EB58(6);
    func_00299098(6, 0);
block_27:
    func_001C4D20();
    if (D_003B20A0.f64 & 0x8001) {
        goto block_46;
    }
    func_001B6648(D_003B20A0.fBC, D_004FA1A0);
    func_001B6648(D_003B20A0.fC0, D_004FA1B0);
    if (D_003B20A0.f64 & 0x20) {
        goto block_38;
    }
    var_a0_2 = 0x10;
    if (D_003B20A0.f64 & 4) {
        goto block_34;
    }
    if (!(D_003B20A0.f64 & 8)) {
        goto block_33;
    }
    func_001DAEA0(0x21, 0);
    func_00291050(5);
    goto block_38;
block_33:
    var_a0_2 = 0x20;
    if (!(D_003B20A0.f64 & 0x10)) {
        goto block_36;
    }
block_34:
    func_001DAEA0(var_a0_2, 0);
    goto block_38;
block_36:
    if (D_003B20A0.f64 & 0x40) {
        goto block_39;
    }
    func_001DAEA0(0, 0);
    func_00291050(5);
block_38:
block_39:
    var_v0 = D_003B20A0.f64 & 0x8001;
    if (D_003B20A0.f64 != 0) {
        goto block_41;
    }
    func_002C4798(5);
block_41:
    if ((D_003B20A0.f64 & 0x8001) == 0) {
        goto block_43;
    }
    if (!(D_003B20A0.f64 & 0x24)) {
        goto block_44;
    }
block_43:
    func_00299098(5, 0);
    func_00292230(5);
    func_002837B8(5);
    func_0028EB58(5);
    func_00299098(5, 1);
block_44:
    func_0027A148(5);
    func_001D8268();
    func_001AF340();
    if (D_003B20A0.fCC == 0) {
        goto block_46;
    }
    func_001BD1A0();
block_46:
    func_001985C0();
    if (D_003B20A0.f78 != 0x1E) {
        goto block_48;
    }
    func_0019E678();
block_48:
    return;
}
