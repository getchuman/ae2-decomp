#include "common.h"
#include "vu0.h"

typedef struct {
    s128 pos;
    s32 unk10, unk14, unk18, unk1C, unk20, unk24, unk28;
    s32 pad2C;
    union {
        s32 w;
        f32 f;
    } unk30;
    s32 pad34[2];
    s32 unk3C, pad40, unk44, unk48, unk4C, pad50, unk54, pad58[2];
    s128 unk60;
    s128 pad70;
    VecUnion matrix[4];
    s128 unkC0;
    s128 padD0;
    s128 unkE0;
    s128 padF0[0x20];
    s128 points[32];
    s128 rows[32][4];
    s128 unkCF0[8];
    s128 unkD70[8];
} Part;

typedef struct {
    s128 pad0[0x14];
    s128 unk140;
    s128 pad150[8];
    Part parts[8];
    s32 pad7150[2];
    s32 count;
} Owner;

void func_00359478(void *);

s32 saru_part_add(Owner *self, s128 pos) {
    s32 index = self->count;
    Part *part = &self->parts[index];
    s32 i;

    part->unk30.w = 0;
    part->pos = pos;
    part->unk1C = 1000;
    part->unk14 = 0;
    part->unk10 = 0;
    part->unk18 = 0;
    part->unk20 = 0;
    part->unk44 = 0;
    part->unk48 = 0;
    part->unk24 = 0;
    part->unk28 = 0;
    part->unk3C = 0;
    part->unk54 = 0;
    part->unk60 = vec_set(part->unk30.f, part->unk30.f, 1.0f, part->unk30.f);
    mat_identity(part->matrix);
    part->matrix[3].v = vec_with_w(self->unk140, 1.0f);
    part->unk4C = 0;
    part->unkE0 = 0;
    part->unkC0 = 0;
    self->count = index + 1;
    func_00359478(part->unkCF0);
    func_00359478(part->unkD70);
    for (i = 0; i < 32; i++) {
        part->points[i] = 0;
        mat_identity(part->rows[i]);
    }
    return index;
}
