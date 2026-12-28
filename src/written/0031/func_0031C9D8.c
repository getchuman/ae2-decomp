#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
extern void *D_004D9EC8[];
void func_00318A08(int);

#define OBJ D_004D9EC8[0]
#define DATA M2C_FIELD(OBJ, void **, 0x84)
#define POS(o) ((VecUnion *)((u8 *)OBJ + o))->v
void func_0031C9D8(void) {
    u8 *data = DATA;
    M2C_FIELD(OBJ, float *, 0x98) = 5.0f;
    M2C_FIELD(data, float *, 0x44) = 0.0f;
    M2C_FIELD(data, int *, 0x54) = -1;
    M2C_FIELD(data, int *, 0x88) = 0;
    M2C_FIELD(data, int *, 0xE0) = 0;
    M2C_FIELD(data, float *, 0x5C) = 1.0f;
    M2C_FIELD(data, float *, 0x60) = 0.0f;
    M2C_FIELD(data, float *, 0x48) = 0.0f;
    M2C_FIELD(data, float *, 0x4C) = 0.0f;
    POS(0x180) = vec_set(0.0f, -1.0f, 0.0f, 1.0f);
    M2C_FIELD(OBJ, float *, 0x1E4) = 0.0f;
    POS(0x190) = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
    POS(0x1A0) = vec_set(0.0f, M2C_FIELD(OBJ, float *, 0xAC) + 2.0f, 0.0f, 1.0f);
    POS(0x1B0) = vec_set(0.0f, M2C_FIELD(OBJ, float *, 0xAC) + 2.0f, 0.0f, 1.0f);
    { s128 v = vec_unit_w(); M2C_FIELD(DATA, s128 *, 0xB0) = v; }
    func_00318A08(0);
}
