#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00276628(s32);
s32 func_00276670(s32);
void func_00276E30(s32);
void func_00277440(s32);
void vehicle_push_out(s32);

extern M2C_UNK D_004D5A10[];

typedef struct {
    s32 to;
    s32 at;
    s32 speed;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s128 unk20;
    s128 unk30;
    f32 angle[6];
    s32 unk58[2];
    f32 range[6];
    s32 unk78[2];
    f32 unk80;
    f32 unk84;
    f32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    u64 unkA0;
    f32 unkA8;
    f32 unkAC;
    f32 unkB0;
    f32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s8 unkC0;
    u8 unkC1[0x2F];
    s128 unkF0;
    s128 unk100;
} Mover;

typedef struct {
    u8 unk0[0x1C];
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    u8 unk34[0x4C];
} Kind;

void vehicle_move(void *arg0) {
    Mover m;
    Kind *kind;
    f32 len;

    kind = &((Kind *) D_004D5A10)[M2C_FIELD(arg0, s32 *, 0x50)];
    func_00276628((s32) &m);
    m.unkC0 = 0;
    m.to = (s32) arg0 + 0x230;
    m.speed = (s32) arg0 + 0x250;
    m.unkC = (s32) arg0 + 0x260;
    m.unk10 = (s32) arg0 + 0x270;
    m.unk14 = (s32) &m.unkF0;
    m.unk18 = (s32) &m.unk100;
    m.unkB8 = 0x27;
    m.at = (s32) arg0 + 0x280;
    m.unkA8 = M2C_FIELD(arg0, VecUnion *, 0x40).f[2]; /* matching device: read as part of a vector, which decides its place among the loads */
    m.unkB4 = kind->unk24;
    m.unk98 = 7;
    m.unkA0 = (u32) arg0;
    m.unkBC = 0;
    m.unkAC = M2C_FIELD(arg0, f32 *, 0x4C);
    m.unk30 = M2C_FIELD(arg0, VecUnion *, 0x280).v;
    m.unk94 = 2;
    m.unk80 = M2C_FIELD(arg0, f32 *, 0x4C) * 0.5f;
    m.unk20 = 0;
    m.unk84 = kind->unk20;
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0 || M2C_FIELD(arg0, s32 *, 0x50) == 2) {
        m.unk94 = 3;
        m.unk88 = M2C_FIELD(arg0, f32 *, 0x4C) * 0.1f;
    }
    m.unkB0 = -4.9999996f;
    m.unk90 = 6;
    m.angle[1] = 2.3561941f;
    m.angle[2] = 3.9269901f;
    m.range[1] = m.unkA8 * kind->unk2C;
    m.range[2] = m.unkA8 * kind->unk2C;
    m.angle[0] = 0.0f;
    m.angle[3] = -0.78539801f;
    m.angle[4] = 0.78539801f;
    m.range[3] = m.unkA8 * kind->unk28;
    m.range[4] = m.unkA8 * kind->unk28;
    m.angle[5] = 3.1415921f;
    m.range[5] = m.unkA8 * kind->unk30;
    m.range[0] = m.unkA8;
    len = vec_x(vec_length(vec_with_y(M2C_FIELD(arg0, VecUnion *, 0x250).v, m.angle[0])));
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0 || len > 0.004999999f) {
        if (M2C_FIELD(arg0, s32 *, 0x50) == 3 || M2C_FIELD(arg0, s32 *, 0x50) == 4) {
            vehicle_push_out((s32) arg0);
        }
        func_00276670((s32) &m);
    } else if (len <= 0.004999999f) {
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, s32 *, 0x258) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0 && M2C_FIELD(arg0, s32 *, 0x50) != 4) {
        m.unk80 = M2C_FIELD(arg0, f32 *, 0x4C);
        m.unk84 = kind->unk1C;
        func_00276E30((s32) &m);
        func_00277440((s32) &m);
    }
}
