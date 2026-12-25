#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002812C0(s128, s128, s128, f32);
void func_00137AE0(s32, s32);
void func_00137D28(s32, s128, s32, f32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_00137DC8(s32, s32);
s32 func_00137DE8(s32);
s32 func_00137DF0(s32);
s32 func_00137E30(s32, s32);
s128 func_00138B18(s32, s128);
s32 func_00138F50(s32);
s32 func_0013A940(s32, s128, s128, f32);
void func_00168298(s32);
void func_001690D0(s32);
void func_001690E8(s32);
void func_00169100(s32, s128, f32, f32);
void func_00169628(s32);
void func_001696D8(s32);
void func_0017CA68(s32, s32);
s128 func_0017D058(s128);
s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
extern M2C_UNK D_003B3310[];
extern s32 D_003B3310[];
extern s32 D_003B3310[];
extern s32 D_003B3310[];
void func_00272058(f32, f32, f32, s32);
extern s128 D_004F3D00[];
extern s128 D_004F3D10[];
extern s128 D_004F3D20[];
extern s128 D_004F3D30[];
extern s128 D_004F3D40[];
extern s128 D_004F3D50[];
extern s128 D_004F3D60[];
extern s32 D_003B3310[];
typedef struct {
    u8 body[0xBF0];
    s32 order[5];
} Order;
static inline void swap_two(Order *o) {
    s32 a = random_below(5);
    s32 b = random_below(5);
    s32 old = o->order[a];

    o->order[a] = o->order[b];
    o->order[b] = old;
}
static inline void shuffle(Order *o) {
    s32 i;

    for (i = 0; i < 5; i++) {
        o->order[i] = i;
    }
    for (i = 0; i < 20; i++) {
        Order *p = o;

        swap_two(p);
    }
}
static inline s128 up1(s128 v, f32 y) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    return pcpyld(high, low);
}

void func_00167808(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 level = func_00138F50(who);
    s32 off = 0;
    s32 most = 0;
    s32 i, which;
    s128 at;

    func_00169100(arg1, vec_add(func_0017D058(func_00138B18(who, D_004F3D00[0])), vec_only_y(10.0f)), 0.78539801f, 54.0f);
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_00168298(arg1);
        M2C_FIELD(arg1, s32 *, 0xBA4) = 0;
        M2C_FIELD(arg1, s32 *, 0xC) = 0x3C;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        func_00137D28(who, M2C_FIELD(arg1, s128 *, 0x220), 1, M2C_FIELD(arg1, f32 *, 0x340));
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x378));
        func_001696D8(arg1);
        func_001690D0(arg1);
        shuffle((Order *) (arg1 + 4));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 2:
        if (func_00137DE8(who) == 0) {
            func_00137D28(who, M2C_FIELD(arg1, s128 *, 0x230), -1, M2C_FIELD(arg1, f32 *, 0x344));
            which = M2C_FIELD(arg1, s32 *, 0xBF4);
            func_00137DC8(who, D_003B3310[which]);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3D0));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        if (func_00137DF0(who) != 0) {
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        which = M2C_FIELD(arg1 + M2C_FIELD(arg1, s32 *, 0xC) * 4, s32 *, 0xBF4);
        switch (level) {
        case 0:
            off = M2C_FIELD(arg1, s32 *, 0xBC);
            break;
        case 1:
            off = M2C_FIELD(arg1, s32 *, 0xC0);
            break;
        case 2:
            off = M2C_FIELD(arg1, s32 *, 0xC4);
            break;
        }
        func_00137D50(who, M2C_FIELD(arg1 + which * 0x10, s128 *, 0x240), 1, off, M2C_FIELD(arg1 + which * 4, f32 *, 0x348));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 5:
        if (func_00137E30(who, 0x14) != 0) {
            func_00272058(5.0f, 5.0f, 1.0f, 0x1E);
            func_002812C0(D_004F3D10[0], func_00138B18(who, D_004F3D20[0]), up1((s128) 0, 1.0f), 8.0f);
            func_002812C0(D_004F3D30[0], func_00138B18(who, D_004F3D40[0]), vec_with_y((s128) 0, 1.0f), 5.0f);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3D8));
            at = func_00138B18(who, D_004F3D50[0]);
            if (func_0013A940(who, at, func_00138B18(who, D_004F3D60[0]), M2C_FIELD(arg1, f32 *, 0xD4)) != 0) {
                M2C_FIELD(arg1, s32 *, 0xBA4) = 1;
            }
        }
        if (func_00137DE8(who) == 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
            switch (level) {
            case 0:
                most = M2C_FIELD(arg1, s32 *, 0xC8);
                break;
            case 1:
                most = M2C_FIELD(arg1, s32 *, 0xCC);
                break;
            case 2:
                most = M2C_FIELD(arg1, s32 *, 0xD0);
                break;
            }
            if (++M2C_FIELD(arg1, s32 *, 0xC) < most && M2C_FIELD(arg1, s32 *, 0xBA4) == 0) {
                M2C_FIELD(arg1, s32 *, 8) = 4;
            } else {
                func_00137D50(who, M2C_FIELD(arg1, s128 *, 0x290), 1, 0xF, M2C_FIELD(arg1, f32 *, 0x35C));
                func_00169628(arg1);
                M2C_FIELD(arg1, s32 *, 8)++;
            }
        }
        break;
    case 6:
        if (func_00137DE8(who) == 0) {
            func_001690E8(arg1);
            func_0017CA68(arg1 + 4, 0);
        }
        break;
    }
}
