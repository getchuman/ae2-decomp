#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
extern void *D_004D9EC8[];
extern s128 *D_004DA1D0[];
extern void *D_00535C38;
void func_00318388(int);

#define OBJ D_004D9EC8[i]
#define POS(o) ((VecUnion *)((u8 *)OBJ + o))->v
#define FIELD(o) M2C_FIELD(OBJ, int *, o)

void func_0031C7B0(int index) {
    int i;
    s128 *positions;
    void *data;
    int mode = M2C_FIELD(D_00535C38, int *, 0x2C);
    if (mode != 0) {
        if (mode == 1 || mode == 3 || mode == 6)
            index = 1;
        else
            index = 0;
    }
    if (index > 2)
        index = 2;
    positions = D_004DA1D0[index];
    for (i = 0; i < 11; i++, positions++) {
        if (i < 6) {
            M2C_FIELD(OBJ, float *, 0x8C) = 1.5707963f;
            M2C_FIELD(OBJ, float *, 0x94) = 1.5707963f;
        } else {
            M2C_FIELD(OBJ, float *, 0x8C) = 4.7123886f;
            M2C_FIELD(OBJ, float *, 0x94) = 4.7123886f;
        }
        { s128 v = *positions; POS(0x170) = v; }
        POS(0x1A0) = *positions;
        POS(0x1B0) = *positions;
        { s128 v = vec_unit_w(); POS(0x190) = v; }
        M2C_FIELD(OBJ, float *, 0x1E0) = 0.0f;
        M2C_FIELD(OBJ, float *, 0x1E4) = 0.0f;
        FIELD(0xB4) = 0;
        FIELD(0xB8) = 0;
        FIELD(0x1F8) = 0;
        FIELD(8) = 0;
        FIELD(0x10) = 0;
        FIELD(0x4A4) = 0;
        FIELD(0x264) = 0;
    }
    i = 0;
    POS(0x1A0) = vec_set(0.0f, M2C_FIELD(OBJ, float *, 0xAC) + 1.0f, 0.0f, 1.0f);
    POS(0x1B0) = vec_set(0.0f, M2C_FIELD(OBJ, float *, 0xAC) + 1.0f, 0.0f, 1.0f);
    data = M2C_FIELD(OBJ, void **, 0x84);
    M2C_FIELD(data, int *, 0x88) = 0;
    M2C_FIELD(data, int *, 0xE0) = 0;
    M2C_FIELD(data, int *, 0x84) = 0;
    func_00318388(30);
}
