#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
extern u8 *D_004D9EC8[];
typedef struct {
    u8 pad[0x3C];
    int previous, current;
} Game;
extern Game *D_00535C38;
void func_00336930(void *, const void *, int);
void func_00359570(void *, int);

#define OBJ D_004D9EC8[0]
#define DATA M2C_FIELD(OBJ, u8 **, 0x84)
typedef struct { u8 pad[0x100]; struct { u8 pad[4]; u8 *src[32]; } table; } Object;
#define SRC ((Object *)OBJ)->table.src[index]
#define VEC(p, o) ((VecUnion *)((u8 *)(p) + o))->v

void func_00318A08(int index) {
    u8 *data;
    s128 savedB0, savedC0, savedD0;
    float saved58, saved5C, saved60, saved64, saved68, saved6C;
    int saved88, saved54, saved70, saved74, saved7C, saved84;

    data = DATA;
    saved88 = M2C_FIELD(data, int *, 0x88);
    saved54 = M2C_FIELD(data, int *, 0x54);
    saved70 = M2C_FIELD(data, int *, 0x70);
    saved74 = M2C_FIELD(data, int *, 0x74);
    saved7C = M2C_FIELD(data, int *, 0x7C);
    saved84 = M2C_FIELD(data, int *, 0x84);
    savedB0 = VEC(data, 0xB0);
    savedC0 = VEC(data, 0xC0);
    saved58 = M2C_FIELD(DATA, float *, 0x58);
    saved5C = M2C_FIELD(DATA, float *, 0x5C);
    saved60 = M2C_FIELD(DATA, float *, 0x60);
    saved64 = M2C_FIELD(DATA, float *, 0x64);
    saved68 = M2C_FIELD(DATA, float *, 0x68);
    saved6C = M2C_FIELD(DATA, float *, 0x6C);

    D_00535C38->previous = D_00535C38->current;
    savedD0 = M2C_FIELD(data, s128 *, 0xD0);
    D_00535C38->current = index;
    func_00336930(data, SRC, 0xF0);
    VEC(OBJ, 0x170) = VEC(SRC, 0xF0);
    M2C_FIELD(OBJ, float *, 0x98) = M2C_FIELD(SRC, float *, 0x100);
    M2C_FIELD(OBJ, float *, 0xA0) = M2C_FIELD(SRC, float *, 0x104);
    M2C_FIELD(OBJ, float *, 0xA8) = M2C_FIELD(SRC, float *, 0x108);
    M2C_FIELD(OBJ, float *, 0xAC) = M2C_FIELD(SRC, float *, 0x10C);
    M2C_FIELD(DATA, int *, 0x88) = saved88;
    M2C_FIELD(DATA, int *, 0x54) = saved54;
    M2C_FIELD(DATA, int *, 0x70) = saved70;
    M2C_FIELD(DATA, int *, 0x74) = saved74;
    M2C_FIELD(DATA, int *, 0x7C) = saved7C;
    M2C_FIELD(DATA, int *, 0x84) = saved84;
    M2C_FIELD(DATA, int *, 0xE8) = 0;
    M2C_FIELD(DATA, float *, 0x58) = saved58;
    M2C_FIELD(DATA, float *, 0x5C) = saved5C;
    M2C_FIELD(DATA, float *, 0x60) = saved60;
    M2C_FIELD(DATA, float *, 0x64) = saved64;
    M2C_FIELD(DATA, float *, 0x68) = saved68;
    M2C_FIELD(DATA, float *, 0x6C) = saved6C;
    VEC(DATA, 0xB0) = savedB0;
    VEC(DATA, 0xC0) = savedC0;
    M2C_FIELD(DATA, s128 *, 0xD0) = savedD0;
    M2C_FIELD(DATA, int *, 0x80) = 0;
    M2C_FIELD(DATA, int *, 0xE0) = 0;
    M2C_FIELD(DATA, int *, 0x98) = 0;
    func_00359570(OBJ + 0x3C0, 0);
    M2C_FIELD(OBJ, int *, 0x24) = 0;
    mat_identity(DATA);
}
