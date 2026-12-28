#include "common.h"
#include "m2c_macros.h"

/* Matching device: keep the two trailing fields distinct from signed counters. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

void func_00221A20(s32, s32);

extern s32 D_003B20E4[];

void func_002234E0(s32 arg0)
{
      void *rowE0;
    void *row90;
    void *rowA0;
    void *rowB0;
    void *rowC0;
    void *rowD0;
    f32 zero;

    func_00221A20(arg0, 0x100);
    rowE0 = (void *)((void *)(arg0 + 0xE0));
    M2C_FIELD(arg0, s32 *, 4) = (M2C_FIELD(arg0, s32 *, 8) = (M2C_FIELD(arg0, s32 *, 0xC) = 0));
    row90 = (void *)((void *)(arg0 + 0x90));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    rowA0 = (void *)((void *)(arg0 + 0xA0));
    rowB0 = (void *)((void *)(arg0 + 0xB0));
    rowC0 = (void *)((void *)(arg0 + 0xC0));
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    rowD0 = (void *)((void *)(arg0 + 0xD0));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, E32 *, 0xF4) = D_003B20E4[0];
    M2C_FIELD(row90, s32 *, 4) = 0;
    M2C_FIELD(row90, s32 *, 8) = 0;
    M2C_FIELD(row90, f32 *, 0xC) = 0.0f;
    M2C_FIELD(row90, s32 *, 0) = 0;
    M2C_FIELD(rowA0, s32 *, 0) = 0;
    M2C_FIELD(rowA0, s32 *, 4) = 0;
    M2C_FIELD(rowA0, s32 *, 8) = 0;
    M2C_FIELD(rowA0, s32 *, 0xC) = 0;
    M2C_FIELD(rowB0, s32 *, 0) = 0;
    M2C_FIELD(rowB0, s32 *, 4) = 0;
    M2C_FIELD(rowB0, s32 *, 8) = 0;
    M2C_FIELD(rowB0, s32 *, 0xC) = 0;
    M2C_FIELD(rowC0, s32 *, 0) = 0;
    M2C_FIELD(rowC0, s32 *, 4) = 0;
    M2C_FIELD(rowC0, s32 *, 8) = 0;
    M2C_FIELD(rowC0, s32 *, 0xC) = 0;
    M2C_FIELD(rowD0, s32 *, 0) = 0;
    M2C_FIELD(rowD0, s32 *, 4) = 0;
    M2C_FIELD(rowD0, s32 *, 8) = 0;
    M2C_FIELD(rowD0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, E32 *, 0xF0) = 0;
    /* Matching device: retain the zero store and its floating-point reload. */
    M2C_FIELD(rowE0, volatile s32 *, 0) = 0;
    zero = M2C_FIELD(rowE0, volatile f32 *, 0);
    M2C_FIELD(rowE0, f32 *, 8) = zero;
    M2C_FIELD(rowE0, f32 *, 12) = zero;
    M2C_FIELD(rowE0, f32 *, 4) = zero;
    M2C_FIELD(arg0, f32 *, 0x84) = zero;
    M2C_FIELD(arg0, f32 *, 0x80) = zero;
}
