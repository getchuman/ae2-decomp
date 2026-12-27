#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s32 w[3]; } Point;
s32 func_001A3868(s32, s32, s32);
void func_001A3BC0(s32, s32);

extern M2C_UNK D_00526600[];
extern s32 D_0053479C;
extern s32 D_00536720;

static inline s32 func_001A3868_inline(s32 a0, s32 a1, s32 a2) {
    return func_001A3868(a0, a1, a2);
}

static inline void copy_points(s32 dst, s32 source, s32 left) {
    s32 offset = 0;
    /* Matching device: retain a separate destination pointer for the copy loop. */
    __asm__("" : "+r"(dst));
    do {
        *(Point *)(offset + dst) = *(Point *)(offset + source);
        offset += 12;
    } while (--left);
}

s32 func_003437E8(s32 arg0)
{
    void *owner = M2C_FIELD((u32)(D_00536720 + (arg0 << 6)), void **, 0x14);
    void *old = M2C_FIELD(owner, void **, 0x1C);
    void *copy = (void *)func_001A3868_inline(0x330, (s32)D_00526600, D_0053479C);
    s32 count;
    void *points;

    M2C_FIELD(copy, s32 *, 0) = M2C_FIELD(old, s32 *, 0);
    M2C_FIELD(copy, f32 *, 12) = M2C_FIELD(old, f32 *, 12);
    M2C_FIELD(copy, s32 *, 4) = M2C_FIELD(old, s32 *, 4);
    M2C_FIELD(copy, f32 *, 16) = M2C_FIELD(old, f32 *, 16);
    M2C_FIELD(copy, s32 *, 8) = M2C_FIELD(old, s32 *, 8);
    M2C_FIELD(copy, s32 *, 24) = 64;
    M2C_FIELD(copy, f32 *, 28) = M2C_FIELD(old, f32 *, 16);
    M2C_FIELD(copy, s32 *, 32) = 0;
    M2C_FIELD(copy, f32 *, 36) = M2C_FIELD(old, f32 *, 36);
    points = copy + 0x30;
    count = M2C_FIELD(old, s32 *, 4);
    M2C_FIELD(copy, void **, 0x14) = points;
    M2C_FIELD(copy, s32 *, 0x28) = 0;
    if (count > 0) {
        copy_points((s32)points, M2C_FIELD(old, s32 *, 0x14), count);
    }
    func_001A3BC0((s32)old, D_0053479C);
    M2C_FIELD(owner, void **, 0x1C) = copy;
    return (s32)copy;
}
