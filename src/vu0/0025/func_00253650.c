#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "screen_point.h"

typedef struct {
    s128 unk0;
    s128 points[0x1A0];
    s32 unk1A10;
    s32 unk1A14;
    s32 count;
    s32 unk1A1C;
    s32 unk1A20;
    s32 blink;
    u8 unk1A28[0xD8];
} Trail; /* size 0x1B00 */

typedef struct {
    u8 unk0[0x280];
    Trail trails[32];
} Work;

s32 func_002240D8(s32);
void func_00224138(s32, s32);
void func_00224158(s32, s32, s32);
void func_0024DA80(Trail *);
void func_0024E480(s128, s128, s128);
s32 func_002604C8(void);
s32 func_0034BE40(s128);
extern s128 D_0051B260[];

#include "m2c_macros.h"

s32 func_001B7170(s32);
void func_001B72D8(void *);
s128 func_001B79C0(s32);
void func_00221FD8(s32);
void func_00222038(s32, s32, s32, s32);
void func_002228B8(s32, f32);
void func_00222BC8(s32, s32);
s32 func_00223810(s32);
s32 func_00224510(s32);
void func_00224F48(s32);
s32 func_00249F10(s32);
void func_00251448(s32, s32);
s128 func_002526A8(s32, s32);
void func_002555F0(s32, s32);
s128 func_0026A560(s32, s128);
void func_0026A5B0(s32, s128, s32);
f32 func_0026A8B0(s32, s128);
void func_0026AA20(s32, s128);
void func_0026B3B8(s32, s128);
void func_0026B508(s32);
void func_0026B578(s32, s128);
void func_0026B5F8(s32, s128);
void func_0026B978(s32, s32);
extern s32 D_003E06B0[];
typedef struct { u8 p0[0x36280]; s32 f36280; u8 p1[0x90]; s32 f36314; u8 p2[0x21FC]; s32 f38514; } T0048E300;
extern T0048E300 D_0048E300;
extern s32 D_004CB498[];
extern f32 D_0052F380;
typedef struct { s64 a, b; } Pair64;
Pair64 func_0026B108(s32);

void func_00253650(s32 work) {
    VecInts at;
    s32 trail;
    s32 screen;
    s32 k;
    s32 i;

    screen = func_002240D8(1);
    func_00224138(screen, func_0034BE40(D_0051B260[0]));
    func_00224158(func_002240D8(1), 0x42, 0xA);
    trail = work + 0x280;
    for (k = 0; k < 32; k++, trail += sizeof(Trail)) {
        func_0024DA80((Trail *) trail);
        at.v = screen_point_any(((Trail *) trail)->points[0]);
        if (func_002604C8() != 0x15 && func_002604C8() != 0x5F) {
            if (at.w[0] > 0x32C) {
                continue;
            }
            if (at.w[0] < -300) {
                continue;
            }
        }
        if (((Trail *) trail)->count < 5) {
            continue;
        }
        for (i = 0; i < ((Trail *) trail)->count - 1; i++) {
            s128 *points = ((Trail *) trail)->points;
            s128 *from = points;

            from += i;
            at.v = screen_point_any(*from);
            if (at.w[0] < -50 || at.w[0] > 562) {
                continue;
            }
            if (at.w[1] < -50) {
                continue;
            }
            if (at.w[1] > 270) {
                continue;
            }
            if (((Trail *) trail)->blink != 0 && !((D_003B20A0.unk44 >> 2) & 3)) {
                continue;
            }
            func_0024E480(points[i], points[i + 1], vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        }
    }
}

void func_00255610(void *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 var_a0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s1_3;
    void *var_s0;
    void *var_s0_2;
    void *var_s0_3;
    void *var_s0_4;
    void *var_s1_2;
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x3D204);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x3D208) + 1;
    M2C_FIELD(arg0, s32 *, 0x3D208) = temp_a2;
    switch (temp_a1) {
    case 0x99:
        if (D_004CB498[0] == 0) {
            if (temp_a2 >= 0x1F) {
                if ((M2C_FIELD(func_00223810(0), s32 *, 0x60) == 1) || (M2C_FIELD(func_00223810(1), s32 *, 0x60) == 1)) {
                    func_001B79C0(4);
                    func_00221FD8(1);
                    func_001B72D8(0);
                    for (var_s1 = 0; var_s1 < 5; var_s1++) {
                        var_a0 = ((struct { u8 h[0x3ac54]; struct { s32 b; } e[1]; } *) (arg0))->e[var_s1].b;
                        func_00222BC8(var_a0, 0);
                    }
                    M2C_FIELD(arg0, Pair64 *, 0x3D330) = func_0026B108(func_00224510(0x85));
                    func_0026B3B8((s32) (arg0 + 0x3D330), vec_set(0.5f, D_0052F380, 0.0f, 0.0f));
                    func_0026B578((s32) (arg0 + 0x3D330), vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                    func_0026B5F8((s32) (arg0 + 0x3D330), vec_set(1.0f, 1.0f, 0.0f, 0.0f));
                    func_0026A560((s32) (arg0 + 0x3D330), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                    func_0026AA20((s32) (arg0 + 0x3D330), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                    func_0026B508((s32) (arg0 + 0x3D330));
                    func_0026A8B0((s32) (arg0 + 0x3D330), vec_set(0.015f, 0.015f, 0.0f, 0.0f));
                    func_002555F0((s32) arg0, 0x9A);
                }
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x3D310) == 1) {
            func_002228B8(M2C_FIELD(arg0, s32 *, 0x36314), 0.0f);
            func_002555F0((s32) arg0, 0x9B);
            func_00253650((s32) arg0);
        }
        break;
    case 0x9B:
        if ((temp_a2 >= 0x1F) && (M2C_FIELD(arg0, s32 *, 0x3D310) == 0)) {
            func_00222038(M2C_FIELD(arg0, s32 *, 0x36314), (s32) func_00251448, (s32) func_002526A8, (s32) arg0);
            func_002228B8(M2C_FIELD(arg0, s32 *, 0x36314), 1.0f);
            func_002555F0((s32) arg0, 0x99);
        } else {
            func_00253650((s32) arg0);
            break;
        }
        break;
    case 0x9A:
        func_00222BC8(D_0048E300.f36314, 0);
        func_00222BC8(D_0048E300.f38514, 0);
        func_00224F48(1);
        func_0026A5B0((s32) (arg0 + 0x3A810), vec_set(0.0f, 0.0f, 0.0f, 0.0f), 2);
        for (var_s2 = 0; var_s2 < 5; var_s2++) {
            temp_a0 = ((s32) (arg0) + 0x3a840 + var_s2 * 0x40);
            func_0026A5B0((s32) temp_a0, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 2);
        }
        if (M2C_FIELD(arg0, s32 *, 0x3D208) >= 0x1F) {
            if ((M2C_FIELD(func_00223810(0), s32 *, 0x60) == 1) || (M2C_FIELD(func_00223810(1), s32 *, 0x60) == 1)) {
                temp_s1_3 = arg0 + 0x3D330;
                func_001B79C0(5);
                if (func_00249F10((s32) temp_s1_3) != 0) {
                    func_0026B5F8((s32) temp_s1_3, vec_set(2.0f, 0.0f, 0.0f, 0.0f));
                    func_0026AA20((s32) temp_s1_3, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                    func_0026B978((s32) temp_s1_3, 0x3C);
                }
                func_0026A5B0((s32) (arg0 + 0x3A810), vec_set(1.0f, 1.0f, 1.0f, 1.0f), 2);
                for (var_s2_2 = 0; var_s2_2 < 5; var_s2_2++) {
                    temp_a0_2 = ((s32) (arg0) + 0x3a840 + var_s2_2 * 0x40);
                    func_0026A5B0((s32) temp_a0_2, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 2);
                }
                func_00221FD8(0);
                func_00222BC8(D_0048E300.f36314, 1);
                if (D_0048E300.f36280 == 2) {
                    func_00222BC8(D_0048E300.f38514, 1);
                }
                func_001B72D8(func_001B7170((s128) D_003E06B0[0]));
                for (var_s2_3 = 0; var_s2_3 < 5; var_s2_3++) {
                    if (((struct { u8 h[0x3acc0]; struct { u16 b; } e[1]; } *) (arg0))->e[var_s2_3].b == 1) {
                        func_00222BC8(((struct { u8 h[0x3ac54]; struct { s32 b; } e[1]; } *) (arg0))->e[var_s2_3].b, 1);
                    }
                }
                func_002555F0((s32) arg0, 0x9C);
            }
        }
        break;
    case 0x9C:
        if (temp_a2 >= 0x1F) {
            func_002555F0((s32) arg0, 0x99);
        }
        break;
    }
}
