#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

/* Matching device: union accesses preserve field update order. */
typedef union { s32 w; f32 f; } StateWord;

void func_00137AE0(s32, s32);
void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
s32 func_00137DE8(s32);
s128 func_001383B8(s32);
s128 func_00138B18(s32, s128);
void *func_00138E40(s32, s128);
s32 func_00139518(s32, f32);
void func_001395C0(s32, s128, f32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
void func_0013D688(s32, s128, s128);
void func_0013D6B8(s32, s128, f32);
void func_00156708(s32, s32, s32, s32);
void func_001567B8(s32, s128, s128, s32, s32);
void func_00156A48(s32);
void func_00156D88(s32, s128);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
s32 func_002C3218(void);
s128 func_0017C778(void);
s128 func_0017C3B0(s128, s128);

extern s128 D_004F0A40[];
extern s128 D_004F0A50[];
extern s128 D_004F0A60[];
extern s128 D_004F0A70[];
extern s128 D_004F0A80[];
extern s128 D_004F0A90[];
extern s128 D_004F0AA0[];
extern s128 D_004F0AB0[];
extern s128 D_004F0AC0[];
extern s128 D_004F0AD0[];
extern s128 D_004F0AE0[];
extern s128 D_004F0AF0[];
extern s128 D_004F0B00[];
extern s128 D_004F0B10[];
extern s128 D_004F0B20[];
extern s128 D_004F0B30[];
extern s128 D_004F0B40[];
extern s128 D_004F0B50[];
extern s128 D_004F0B60[];
extern s128 D_004F0B70[];
extern s128 D_004F0B80[];
extern s128 D_004F0B90[];
extern s128 D_004F0BA0[];
extern s128 D_004F0BB0[];
extern s128 D_004F0BC0[];
extern s128 D_004F0BD0[];

void func_00155950(u32 arg0, s32 arg1) {
    /* Matching device: keep the actor in s3 and the case 2 limit in v0. */
    s128 length;
    register s32 who __asm__("$19") = M2C_FIELD(arg1, s32 *, 0);
    s32 boss = func_001DA910(M2C_FIELD(arg1, s32 *, 0x438), 0);

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_00156708(arg1, 0x17, 1, 0xA);
        func_001567B8(arg1, D_004F0A40[0], D_004F0A50[0], 1, 0);
        M2C_FIELD(arg1, s32 *, 8)++;
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x390));
        break;

    case 1:
        func_00156D88(arg1, func_0017C778());
        if (func_00137DE8(who) == 0) {
            func_00156708(arg1, 0x18, -1, 0xA);
            M2C_FIELD(arg1, StateWord *, 0x45C).f = M2C_FIELD(arg1, f32 *, 0x48);
            M2C_FIELD(arg1, StateWord *, 0x460).w = 0;
            M2C_FIELD(arg1, StateWord *, 0x464).w = 1;
            func_0013D420(who, D_004F0A60[0], D_004F0A70[0], D_004F0A80[0]);
            func_0013D420(who, D_004F0A90[0], D_004F0AA0[0], D_004F0AB0[0]);
            func_0013D6B8(who, D_004F0AC0[0], 2.6f);
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3CC));
            func_00137B50(who, M2C_FIELD(arg1, s32 *, 0x410), (s128) 0, 100.0f);
            func_0013B4C0(who, 6);
            func_0013B5E8(who, M2C_FIELD(arg1, f32 *, 0x10));
            func_0013B5F0(who, M2C_FIELD(arg1, f32 *, 0x14));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;

    case 2: {
        s128 at = func_001383B8(who);
        s32 count;
        register s32 limit __asm__("$2");
        s128 way = func_0017C3B0(at, 0);
        if (M2C_FIELD(arg1, s32 *, 0x464) != 0) {
            way = vec_scale(way, -5.0f);
            M2C_FIELD(arg1, s32 *, 0x460) = 0;
            M2C_FIELD(arg1, f32 *, 0x45C) = -M2C_FIELD(arg1, f32 *, 0x48);
            length = vec_length(func_001383B8(who));
            if ((M2C_FIELD(arg1, f32 *, 0x28) - 10.0f) < vec_x(length)) {
                M2C_FIELD(arg1, s32 *, 0x464) = 0;
            }
        } else {
            way = vec_scale(way, 20.0f);
            M2C_FIELD(arg1, f32 *, 0x45C) = M2C_FIELD(arg1, f32 *, 0x48);
        }
        at = vec_add(at, way);
        func_001395C0(who, at, M2C_FIELD(arg1, f32 *, 0x45C));
        count = M2C_FIELD(arg1, s32 *, 0x460) + 1;
        M2C_FIELD(arg1, s32 *, 0x460) = count;
        limit = M2C_FIELD(arg1, s32 *, 0x50);
        if (count >= limit) {
            func_00156708(arg1, 0x19, 1, 0);
            func_0013D548(who, D_004F0AD0[0]);
            func_0013D548(who, D_004F0AE0[0]);
            func_0013D420(who, D_004F0AF0[0], D_004F0B00[0], D_004F0B10[0]);
            func_00137C10(who);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x414));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        if (func_002C3218() != 0x1C) {
            func_0013A7F0(who, func_00138B18(who, D_004F0B20[0]), M2C_FIELD(arg1, f32 *, 0x88));
        }
        way = vec_normalize(mat_apply(func_00138E40(who, D_004F0B30[0]), vec_with_y((s128) 0, 1.0f)));
        func_0013D688(who, D_004F0B40[0], way);
        break;
    }

    case 3:
        func_00139518(who, M2C_FIELD(arg1, f32 *, 0x45C));
        M2C_FIELD(arg1, f32 *, 0x45C) += M2C_FIELD(arg1, f32 *, 0x4C);
        if (M2C_FIELD(arg1, f32 *, 0x45C) <= 0.0f) {
            M2C_FIELD(arg1, StateWord *, 0x45C).f = 0.0f;
            func_0013D548(who, D_004F0B50[0]);
            func_0013B4C0(who, 4);
        }
        if ((M2C_FIELD(arg1, f32 *, 0x45C) <= 0.0f) && (func_00137DE8(who) == 0)) {
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3AC));
            M2C_FIELD(arg1, s32 *, 8)++;
            break;
        }
        break;

    case 4:
        func_00156708(arg1, 0x20, 1, 0);
        func_0013D420(M2C_FIELD(boss, s32 *, 0), D_004F0B60[0], D_004F0B70[0], D_004F0B80[0]);
        func_0013D420(who, D_004F0B90[0], D_004F0BA0[0], D_004F0BB0[0]);
        func_00156A48(arg1);
        func_00137B50(who, M2C_FIELD(arg1, s32 *, 0x434), (s128) 0, 100.0f);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;

    case 5:
        if (func_00137DE8(who) == 0) {
            func_0013D548(M2C_FIELD(boss, s32 *, 0), D_004F0BC0[0]);
            func_0013D548(who, D_004F0BD0[0]);
            func_00137C10(who);
            func_0017CA68(arg1 + 4, 1);
        }
        break;

    }

}
