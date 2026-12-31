#include "common.h"
#include "m2c_macros.h"

/* The names are guesses. */
typedef struct {
    s32 w[3];
} Point;

typedef struct {
    s32 unk0;
    s32 count;
    s32 unk8;
    f32 unkC;
    f32 unk10;
    Point *points;
    s32 capacity;
    f32 unk1C;
    s32 unk20;
    f32 unk24;
    s32 unk28;
    s32 unk2C;
    Point storage[64];
} Curve;

s32 func_001A3868(s32, s32, s32);
void func_001A3BC0(s32, s32);

extern M2C_UNK D_00526600[];
extern s32 D_0053479C;
extern s32 D_00536720;

s32 func_003437E8(s32 arg0) {
    void *owner = M2C_FIELD((u32)(D_00536720 + (arg0 << 6)), void **, 0x14);
    Curve *old = M2C_FIELD(owner, Curve **, 0x1C);
    Curve *copy = (Curve *)func_001A3868(sizeof(Curve), (s32)D_00526600, D_0053479C);
    s32 count;
    s32 i;

    copy->unk0 = old->unk0;
    copy->unkC = old->unkC;
    copy->count = old->count;
    copy->unk10 = old->unk10;
    copy->unk8 = old->unk8;
    copy->capacity = 64;
    copy->unk1C = old->unk10;
    copy->unk20 = 0;
    copy->unk24 = old->unk24;
    copy->points = copy->storage;
    count = old->count;
    copy->unk28 = 0;
    for (i = 0; i < count; i++) {
        copy->points[i] = old->points[i];
    }
    func_001A3BC0((s32)old, D_0053479C);
    M2C_FIELD(owner, void **, 0x1C) = copy;
    return (s32)copy;
}
