#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    u8 pad0[8];
    u32 unk8;
    s32 unkC;
    s32 selection;    /* 0x10: a guess */
    u8 pad14[0xC];
    s128 unk20;
    VecUnion unk30;
    s128 unk40;
    s128 unk50;
    u8 pad60[0xB0];
    s32 unk110;
    f32 unk114;
    s32 unk118;
    s32 unk11C;
    s16 unk120;
    s32 unk124;
    u8 pad128[0xC];
    s32 unk134;
    u8 pad138[0xA8];
    s32 unk1E0;
    s16 unk1E4;
    s32 unk1E8;
    s32 unk1EC;
} Menu;

typedef struct {
    s128 unk0;
    s128 unk10;
} Marker;

extern Menu D_003EE4F0;
extern f32 D_00535250;
extern f32 D_00535254;
extern s128 D_00554CC0;
extern Marker D_00554CD0;
void func_0020C308(Menu *, s32);
void func_0020CAF0(void);
void func_0020CD80(void);
void func_0020D310(s32);
void func_0020D330(f32, f32);
void func_0020D678(void);
void func_0020D6D0(void);
void func_0020D9E8(void);
void *func_00223810(s32);
s32 func_00225948(void);
void func_00229690(s128, s128);

void func_0020C920(u32 state, s128 data) {
    VecUnion value;
    Menu *menu = &D_003EE4F0;

    func_0020D310(0);
    switch (state) {
    case 0x1:
        menu->unk8 = state;
        menu->unk20 = vec_set(294.694f, 9.0f, -151.30201f, 1.0f);
        menu->unk30.v = vec_set(-0.804246f, 13.922889f, 0.0f, 0.0f);
        menu->selection = 0;
        menu->unk110 = 0;
        return;
    case 0x2:
        menu->unk8 = state;
        menu->selection = 0;
        menu->unk110 = 0;
        return;
    case 0x4:
        menu->unk8 = state;
        menu->unk118 = 0;
        menu->unk120 = 0;
        return;
    case 0x8:
        menu->unk8 = state;
        func_0020D678();
        return;
    case 0x20:
        value.v = data;
        menu->unk8 = state;
        menu->unk11C = 0;
        menu->unkC = value.w[0];
        return;
    case 0x80:
        menu->unk8 = state;
        menu->unk1E0 = 0;
        menu->unk1E4 = 0;
        menu->unk1E8 = 0;
        menu->unk1EC = 0;
        menu->unk134 = 0;
        func_0020C308(menu, 0xE2A7F);
        return;
    case 0x10:
    case 0x100:
    case 0x200:
    case 0x40:
        menu->unk8 = state;
        return;
    }
}

void func_0020CDC8(void) {
    Menu *menu;

    func_0020CD80();
    func_00229690(D_003EE4F0.unk50, D_003EE4F0.unk40);
    if (D_003EE4F0.unk110 < 10) {
        D_003EE4F0.unk114 = D_00535254;
        return;
    }
    D_003EE4F0.unk114 = D_00535250;
    func_0020D310(1);
    D_00554CC0 = vec_set(151.0f, 62.0f, 0.0f, 0.0f);
    if (D_003EE4F0.unk124 == 0) {
        func_00225948();
    }
    menu = &D_003EE4F0;
    if (M2C_FIELD(func_00223810(0), s32 *, 8) == 1) {
        menu->selection -= menu->selection > 0;
    } else if (M2C_FIELD(func_00223810(0), s32 *, 0xC) == 1) {
        menu->selection += menu->selection < 1;
    }
    D_00554CD0.unk0 = vec_set(189.0f, 152.0f, 0.0f, 0.0f);
    D_00554CD0.unk10 = vec_set(199.0f, 168.0f, 2.0f, 0.0f);
    switch (menu->selection) {
    case 0:
        func_0020D330(182.0f, 355.0f);
        break;
    case 1:
        func_0020D330(182.0f, 392.0f);
        break;
    }
    D_003EE4F0.unk30.f[1] += 0.00089759782f;
    func_0020CAF0();
    if (M2C_FIELD(func_00223810(0), s32 *, 0x14) == 1) {
        switch (menu->selection) {
        case 0:
            switch (func_00225948()) {
            case 0x205A:
                func_0020C920(0x20, vec_words(2, 0, 0, 0));
                break;
            case 0x205B:
                func_0020C920(0x80, 0);
                break;
            }
            break;
        case 1:
            func_0020D9E8();
            func_0020D6D0();
            break;
        }
    }
}
