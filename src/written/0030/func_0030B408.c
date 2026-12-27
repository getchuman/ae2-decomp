#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

int func_001B7A08(int, int, int);
void func_001B7AF0(int);
s128 func_0020BE98(s128, s128, s128);
int func_002812C0(s128, s128, s128, float);
void *func_002816E0(int, void *, int, int, s128);
int func_0032EE78(void *, int, int);
s128 func_0032EDB8(int);
s128 func_0032EDD0(int);
int func_00342F38(s128);
int func_00342F70(int);
int func_00345888(s128);

extern int D_004D81A0[];
extern s128 D_00523A80[], D_00523A90[], D_00523AA0[], D_00523AB0[];
extern s128 D_00523AC0[], D_00523AD0[], D_00523AE0[], D_00523AF0[];
extern s128 D_00523B00[], D_00523B10[], D_00523B20[], D_00523B30[];
extern s128 D_00523B40[], D_00523B50[], D_00523B60[], D_00523B70[], D_00523B80[];

#define I(o) M2C_FIELD(obj, int *, o)
#define F(o) M2C_FIELD(obj, float *, o)
#define V(o) M2C_FIELD(obj, s128 *, o)
#define TYPE I(0x64)
#define KIND (*(int *)((u8 *)D_004D81A0 + TYPE * 0x30))
#define STATE I(0x88)
#define PARENT M2C_FIELD(obj, u8 **, 0x8C)
#define ID (M2C_FIELD(PARENT, int *, 0xA68) + 1)
#define GET(a, b) func_0020BE98((a)[0], (b)[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f))

s128 func_0030B408(int id, void *obj, s128 arg) {
    s128 start = 0, pos, rot;
    int size;
    if (TYPE == 10) {
        V(0x30) = GET(D_00523A80, D_00523A90);
        pos = GET(D_00523AA0, D_00523AB0);
        rot = GET(D_00523AC0, D_00523AD0);
        size = low_word(GET(D_00523AE0, D_00523AF0));
        start = pos;
        V(0x40) = start;
    } else {
        pos = GET(D_00523B00, D_00523B10);
        rot = GET(D_00523B20, D_00523B30);
        size = low_word(GET(D_00523B40, D_00523B50));
        V(0x30) = pos;
    }
    I(0x70) = size;
    V(0x50) = rot;
    switch (STATE) {
    case 0:
        if (TYPE == 10) {
            if (!func_0032EE78(PARENT + 0xEB0, ID, 1)) break;
            V(0) = func_0032EDB8(ID);
            V(0x10) = func_0032EDD0(ID);
            STATE = 1;
        } else STATE = 1;
        break;
    case 1:
        switch (KIND) {
        case 0:
            F(0x68) = 0.0f;
            F(0x6C) = func_00342F70(func_00342F38(V(0x10))) - 1;
            I(0x7C) = 0;
            break;
        case 1:
            I(0x20) = func_00345888(V(0));
            break;
        }
        switch (TYPE) {
        case 5:
        case 6:
        case 7:
            func_001B7A08(0x24, 0x1000, 0x1000);
            func_001B7A08(0x25, 0x1000, 0x1000);
            func_002812C0(D_00523B60[0], V(0x40), 0, 2.0f);
            break;
        case 8:
        case 9:
            func_002812C0(D_00523B70[0], V(0x40), 0, 2.0f);
            break;
        case 10:
            F(0x74) = F(0x78) = 1.0f;
            func_002816E0(func_002812C0(D_00523B80[0], V(0x40), 0, 2.0f), &V(0x40), 0, 0, 0);
            {
                /* Matching device: check the existing sound handle in v1. */
                register int sound __asm__("$3") = I(0x24);
                if (sound >= 0)
                    I(0x24) = func_001B7A08(0x870, 0x1000, 0x1000);
            }
            break;
        default:
            F(0x74) = 0.0f;
            F(0x68) = F(0x6C);
            break;
        }
        STATE = 2;
        break;
    case 2:
        if (TYPE >= 5) {
            if (TYPE >= 10) {
                if (TYPE == 10) {
                    F(0x78) *= 0.85f;
                    V(0x40) = vec_lerp(V(0x30), start, F(0x78));
                    if (F(0x78) <= 0.005f && !I(0x84)) {
                        if (I(0x24) >= 0) func_001B7AF0(I(0x24));
                        func_001B7A08(0x871, 0x1000, 0x1000);
                        I(0x84) = 1;
                    }
                }
            } else {
                V(0x50) = vec_add_xyz(rot, vec_with_y((s128)0, F(0x60)));
            }
        }
        if (KIND == 0) {
            if (TYPE == 10)
                F(0x68) = float_mod(F(0x68) + 1.0f, F(0x6C));
            else
                F(0x68) = float_min(F(0x68) + 1.0f, F(0x6C));
            F(0x74) += (1.0f - F(0x74)) * 0.15000004f;
        }
        break;
    }
    return 0;
}
