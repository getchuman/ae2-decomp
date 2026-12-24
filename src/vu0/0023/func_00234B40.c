#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001B7170(s32);
void func_001B72D8(void *);
s128 func_001B79C0(s32);
s32 func_001B83F8(s32);
void func_001B8538(s32);
s32 func_001B8670(s32);
void func_00221FD8(s32);
s32 func_00224510(s32);
s32 func_00224DB0(s128);
void func_002349F0(s32, s32);
void func_00234A20(s32);
s32 func_002351F8(void);
s32 func_002491A0(s32);
s32 func_00249F10(s32);
s128 func_0026A560(s32, s128);
f32 func_0026A8B0(s32, s128);
void func_0026AA20(s32, s128);
void func_0026B3B8(s32, s128);
void func_0026B508(s32);
void func_0026B578(s32, s128);
void func_0026B5F8(s32, s128);
void func_0026B978(s32, s32);
extern s32 D_003E06B0[];
extern s32 D_005354D0;
typedef struct { s64 a, b; } Pair64;
Pair64 func_0026B108(s32);

void func_00234B40(void *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    void *temp_v0_2;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x26D4);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x26D8) + 1;
    M2C_FIELD(arg0, s32 *, 0x26D8) = temp_a2;
    switch (temp_a1) {
    case 0x99:
        if (func_001B8670(1) == 2) {
            M2C_FIELD(arg0, s32 *, 0x26DC) = (s32) (M2C_FIELD(arg0, s32 *, 0x26DC) + 1);
        } else {
            M2C_FIELD(arg0, s32 *, 0x26DC) = 0;
        }
        if (M2C_FIELD(arg0, u16 *, 0x2288) != 1) {
            if (M2C_FIELD(arg0, s32 *, 0x26D8) >= 0x3D) {
                if ((func_002351F8() != 0) && (M2C_FIELD(arg0, u16 *, 0x22A8) == 0) && (M2C_FIELD(arg0, u16 *, 0x22AA) == 0) && (M2C_FIELD(arg0, s32 *, 0x26DC) >= 0x1E)) {
                    func_001B79C0(4);
                    func_00221FD8(1);
                    func_001B8538(1);
                    func_00234A20((s32) arg0);
                    M2C_FIELD(arg0, Pair64 *, 0x2780) = func_0026B108(func_00224510(0x85));
                    func_0026B3B8((s32) (arg0 + 0x2780), vec_set(0.5f, 0.2f, 0.0f, 0.0f));
                    func_0026B578((s32) (arg0 + 0x2780), vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                    func_0026B5F8((s32) (arg0 + 0x2780), vec_set(1.0f, 1.0f, 0.0f, 0.0f));
                    func_0026A560((s32) (arg0 + 0x2780), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                    func_0026AA20((s32) (arg0 + 0x2780), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                    func_0026B508((s32) (arg0 + 0x2780));
                    func_0026A8B0((s32) (arg0 + 0x2780), vec_set(0.015f, 0.015f, 0.0f, 0.0f));
                    func_002349F0((s32) arg0, 0x9A);
                }
            }
        }
        break;
    case 0x9A:
        M2C_FIELD(arg0, s32 *, 0x26E0) = 2;
        if ((temp_a2 >= 0x1F) && (func_00249F10((s32) (arg0 + 0x26F0)), temp_v0 = func_002491A0((s32) (arg0 + 0x26F0)), (temp_v0 != 0))) {
            if (func_00249F10((s32) (arg0 + 0x2780)) != 0) {
                func_0026B5F8((s32) (arg0 + 0x2780), vec_set(2.0f, 0.0f, 0.0f, 0.0f));
                func_0026AA20((s32) (arg0 + 0x2780), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                func_0026B978((s32) (arg0 + 0x2780), 0x3C);
            }
            switch (temp_v0) {
            case 1:
                D_005354D0 = temp_v0;
                M2C_FIELD(arg0, s16 *, 0x22A0) = (s16) temp_v0;
                temp_v0_2 = func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f));
                M2C_FIELD(temp_v0_2, s32 *, 8) = 0xFFFF;
                M2C_FIELD(temp_v0_2, s32 *, 4) = 0x21;
                func_002349F0((s32) arg0, 0x9D);
                break;
            case 2:
                func_001B83F8(1);
                func_001B79C0(5);
                func_00221FD8(0);
                func_001B72D8(func_001B7170(D_003E06B0[0]));
                func_002349F0((s32) arg0, 0x9C);
                break;
            }
        }
        break;
    case 0x9C:
        if (temp_a2 >= 0x1F) {
            func_002349F0((s32) arg0, 0x99);
        }
        break;
    }
}
