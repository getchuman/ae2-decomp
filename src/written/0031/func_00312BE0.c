#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
/* Two 0x110-byte records are allocated together. Only the fields initialized below are known. */
typedef struct {
    s32 w0[32];
    s128 name;
    s128 v90;
    s128 vA0[3];
    s32 wD0;
    f32 fD4, fD8;
    s32 wDC[5];
    s32 wF0[8];
} Item;
void *func_001A39B8(s32, char *, s32);
s128 func_001A41B0(char *);
void func_001AD330(s32, s128, s32, s128 (*)(s32, s32));
void func_00312DD8(s128, s32, s128);
s32 func_003131D0(f32, f32);
void func_00313228(void);
s128 func_00313B20(s32, s32);
s128 func_00313BB8(s32, s32);
void func_00318518(void);
void func_00318C00(void);
void func_0031C7B0(s32);
void func_0031C9D8(void);
s32 func_00394048(char *, char *, ...);
extern s32 D_004D9EC8[];
extern char D_005241C0[], D_005241D0[], D_005241E0[], D_005241F0[];
extern s32 D_00534618;
extern s32 D_00535BF8;
extern Item *D_00535BFC;
extern s32 D_00535C38;

void func_00312BE0(void) {
    s128 name;
    s32 i;
    char text[0x80];

    D_00535BF8 = (s32) func_001A39B8(0x4780, D_005241C0, D_00534618);
    for (i = 0; i < 0xB; i++) {
        func_00394048(text, D_005241D0, i);
        func_00312DD8(func_001A41B0(text), 0, 0);
    }
    func_00313228();
    for (i = 0; i < 0xB; i++) {
        u32 item;
        item = D_00535BF8 + i * 0x680;

        M2C_FIELD(item, s32 *, 0xC4) = i;
        D_004D9EC8[i] = item;
        M2C_FIELD(D_004D9EC8[i], s32 *, 0xDC) = func_003131D0(M2C_FIELD(item, f32 *, 0xB0), M2C_FIELD(item, f32 *, 0xAC));
    }
    func_00318C00();
    for (i = 0; i < 11; i++) {
        func_001AD330(D_004D9EC8[i] + 0x120, M2C_FIELD(D_004D9EC8[i], s128 *, 0x120), D_004D9EC8[i], func_00313B20);
    }
    func_0031C7B0(M2C_FIELD(D_00535C38, s32 *, 0x1C));
    func_0031C9D8();
    func_00318518();
    D_00535BFC = func_001A39B8(0x220, D_005241E0, D_00534618);
    for (i = 0; i < 2; i++) {
        Item *item;

        func_00394048(text, D_005241F0, i);
        name = func_001A41B0(text);
        D_00535BFC[i].name = name;
        func_001AD330((s32) &D_00535BFC[i].name, D_00535BFC[i].name, (s32) &D_00535BFC[i], func_00313BB8);
        item = (Item *) (i * sizeof(Item) + (s32) D_00535BFC);
        item->wD0 = i;
        item->fD4 = 3.1415926f;
        item->fD8 = 3.1415926f;
        item->w0[9] = 0;
        item->w0[2] = 0;
        item->w0[3] = 0;
        item->w0[4] = 0;
        item->w0[6] = 0;
        item->w0[7] = 0;
        item->w0[8] = 0;
        item->w0[5] = 0;
        item->wF0[0] = 0;
        item->wF0[1] = 0;
        item->wF0[2] = 0;
        item->wF0[3] = 0;
        item->wF0[4] = 0;
        item->wF0[5] = 0;
        item->v90 = 0;
    }
}
